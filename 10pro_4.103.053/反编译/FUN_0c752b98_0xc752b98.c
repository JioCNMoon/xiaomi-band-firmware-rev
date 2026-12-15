// FUN_0c752b98 @ 0xc752b98  (thumb)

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

void FUN_0c752b98(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  cVar1 = func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  if (cVar1 == '\x01') {
    func_0x0c596e18(&iStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0xf,(undefined2)uStack_38);
    (*pcRam200eae90)(&iStack_3c);
    (**(code **)(iRam200eb21c + 0xb4))(0x2cc88578,0x2cc88564,0);
    FUN_0c1feff0();
    FUN_0c752538(0);
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    if ((iVar2 != 0) && (iVar3 = func_0x0c597068(), iVar3 != 0)) {
      iVar3 = func_0x0c596de8(iVar2);
      iVar4 = func_0x0c596fa0(iVar2);
      iStack_3c = *(int *)(iVar2 + 0x1c) + (iVar3 >> 1);
      uStack_38 = *(int *)(iVar2 + 0x20) + (iVar4 >> 1);
      FUN_0c752814(iStack_3c,uStack_38,0x16,0);
    }
  }
  iStack_34 = 0x160055;
  iStack_30 = 1;
  uStack_38 = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
  if (cRam20116ec0 != '\0') {
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
    return;
  }
  cRam20116ec0 = 1;
  piVar5 = (int *)func_0x0c597308(0x200eb280);
  while (piVar5 != (int *)0x0) {
    if (*piVar5 == 0x160055) {
      iStack_30 = piVar5[0x69];
      iStack_34 = *piVar5;
      uStack_38 = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar5[0x69] < 0) {
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
      }
      else {
        FUN_0c8fb608();
        piVar5[0x69] = -1;
        *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar5);
      *(undefined2 *)(piVar5 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar5 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar5);
      }
      else {
        FUN_0c8a8174(piVar5,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar5 = (int *)func_0x0c597628(0x200eb280);
  }
  uStack_38 = 0x2cdfb8c4;
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
  piVar5 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar5 == (int *)0x0) {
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
    if (*piVar5 == 0x160055) {
      iStack_30 = piVar5[0x69];
      iStack_34 = *piVar5;
      uStack_38 = 0x2cdfb948;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
      if (piVar5[0x69] < 0) {
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
      }
      else {
        FUN_0c8fb608();
        piVar5[0x69] = -1;
        *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar5);
      *(undefined2 *)(piVar5 + 0x68) = 1;
      FUN_0c8a7f20(piVar5);
      goto LAB_0c8a8646;
    }
    piVar5 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


