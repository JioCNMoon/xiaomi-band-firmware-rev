// FUN_0c6f0144 @ 0xc6f0144  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */

void FUN_0c6f0144(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_6 == '\0') {
LAB_0c6f0170:
    FUN_0c8a32e4(param_3,param_4,param_5);
    iStack_34 = 0x140000;
    iStack_30 = 1;
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
    if (cRam20116ec0 != '\0') {
      uStack_38 = 0x2cdfb8c4;
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
      return;
    }
    cRam20116ec0 = 1;
    piVar2 = (int *)func_0x0c597308(0x200eb280);
    while (piVar2 != (int *)0x0) {
      if (*piVar2 == 0x140000) {
        iStack_30 = piVar2[0x69];
        iStack_34 = *piVar2;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if (piVar2[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          piVar2[0x69] = -1;
          *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar2);
        *(undefined2 *)(piVar2 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar2 + 0x3a) << 0x1e) < 0) {
          FUN_0c8a8044(piVar2);
        }
        else {
          FUN_0c8a8174(piVar2,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar2 = (int *)func_0x0c597628(0x200eb280);
    }
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
    piVar2 = (int *)func_0x0c597308(0x200eb268);
    do {
      if (piVar2 == (int *)0x0) {
        uStack_38 = 0x2cdfb8c4;
        FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
        if (pcRam20116ed0 != (code *)0x0) {
          (*pcRam20116ed0)(2);
          uRam20116f08 = 0;
        }
        cRam20116ec0 = 0;
        return;
      }
      if (*piVar2 == 0x140000) {
        iStack_30 = piVar2[0x69];
        iStack_34 = *piVar2;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if (piVar2[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          piVar2[0x69] = -1;
          *(byte *)(piVar2 + 0x6a) = *(byte *)(piVar2 + 0x6a) & 0xfd;
        }
        FUN_0c8a6c44(piVar2);
        *(undefined2 *)(piVar2 + 0x68) = 1;
        FUN_0c8a7f20(piVar2);
        goto LAB_0c8a8646;
      }
      piVar2 = (int *)func_0x0c597628(0x200eb268);
    } while( true );
  }
  iVar1 = FUN_0c54c764(0x2cbcd724,1);
  if (iVar1 == 0) {
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_48 = CONCAT31(uStack_48._1_3_,10);
    *(undefined4 *)(param_1 + 0xc4) = uStack_48;
    *(undefined4 *)(param_1 + 200) = uStack_44;
    *(undefined4 *)(param_1 + 0xcc) = uStack_40;
    *(undefined4 *)(param_1 + 0xd0) = uStack_3c;
    *(undefined4 *)(param_1 + 0xd4) = uStack_38;
    *(int *)(param_1 + 0xd8) = iStack_34;
    *(int *)(param_1 + 0xdc) = iStack_30;
    *(undefined4 *)(param_1 + 0xe0) = uStack_2c;
    *(undefined4 *)(param_1 + 0xe4) = uStack_28;
    *(undefined4 *)(param_1 + 0xe8) = uStack_24;
  }
  else {
    iVar1 = FUN_0c54c764(0x2cbcd710,1);
    if (iVar1 != 0) goto LAB_0c6f0170;
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_48 = CONCAT31(uStack_48._1_3_,0xb);
    *(undefined4 *)(param_1 + 0xc4) = uStack_48;
    *(undefined4 *)(param_1 + 200) = uStack_44;
    *(undefined4 *)(param_1 + 0xcc) = uStack_40;
    *(undefined4 *)(param_1 + 0xd0) = uStack_3c;
    *(undefined4 *)(param_1 + 0xd4) = uStack_38;
    *(int *)(param_1 + 0xd8) = iStack_34;
    *(int *)(param_1 + 0xdc) = iStack_30;
    *(undefined4 *)(param_1 + 0xe0) = uStack_2c;
    *(undefined4 *)(param_1 + 0xe4) = uStack_28;
    *(undefined4 *)(param_1 + 0xe8) = uStack_24;
  }
  (*(code *)0x1c0658c5)(param_1 + 0xa4,param_1 + 0xc4);
  return;
}


