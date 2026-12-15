// FUN_0c622584 @ 0xc622584  (thumb)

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

void FUN_0c622584(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if ((piVar3 == (int *)0x0) || (iVar4 = piVar3[6], iVar4 == 0)) {
    return;
  }
  if (1 < *(byte *)(piVar3 + 8)) {
    *(byte *)(piVar3 + 8) = *(byte *)(piVar3 + 8) - 1;
    iVar1 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
    if (*(int *)(iVar4 + 0x34) == 0) {
      uVar2 = func_0x0c595fc8(0x2cdfa090,iVar4);
      func_0x0c596460();
      func_0x0c596248(uVar2,0x2000005a,0x200007d1);
      func_0x0c595b38(uVar2,2,0);
      *(undefined4 *)(iVar4 + 0x34) = uVar2;
      FUN_0c874e48(iVar4);
    }
    if (iVar1 != 0) {
      uVar2 = func_0x0c596af0(iVar1);
      func_0x0c595c20(*(undefined4 *)(iVar4 + 0x34));
      func_0x0c596b38(uVar2);
    }
    return;
  }
  if (piVar3[7] != 0) {
    func_0x0c596ec8();
    piVar3[7] = 0;
  }
  if (*piVar3 != 0) {
    (**(code **)(*piVar3 + 0x60))();
  }
  uVar2 = 0x1e0000;
  uVar5 = 1;
  FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00,0x2cdfb8c4,0x1e0000,1);
  if (cRam20116ec0 != '\0') {
    FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar5);
    return;
  }
  cRam20116ec0 = 1;
  piVar3 = (int *)func_0x0c597308(0x200eb280);
  while (piVar3 != (int *)0x0) {
    if (*piVar3 == 0x1e0000) {
      iVar4 = piVar3[0x69];
      iVar1 = *piVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar1,iVar4);
      if (piVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar1,iVar4);
      }
      else {
        FUN_0c8fb608();
        piVar3[0x69] = -1;
        *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar3);
      *(undefined2 *)(piVar3 + 0x68) = 1;
      if ((int)((uint)*(byte *)((int)piVar3 + 0x3a) << 0x1e) < 0) {
        FUN_0c8a8044(piVar3);
      }
      else {
        FUN_0c8a8174(piVar3,1);
      }
      goto LAB_0c8a85d2;
    }
    piVar3 = (int *)func_0x0c597628(0x200eb280);
  }
  FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00,0x2cdfb8c4,uVar2,uVar5);
LAB_0c8a85d2:
  piVar3 = (int *)func_0x0c597308(0x200eb268);
  do {
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00,0x2cdfb8c4);
LAB_0c8a8646:
      if (pcRam20116ed0 != (code *)0x0) {
        (*pcRam20116ed0)(2);
        uRam20116f08 = 0;
      }
      cRam20116ec0 = 0;
      return;
    }
    if (*piVar3 == 0x1e0000) {
      iVar1 = piVar3[0x69];
      iVar4 = *piVar3;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,iVar4,iVar1);
      if (piVar3[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,iVar4,iVar1);
      }
      else {
        FUN_0c8fb608();
        piVar3[0x69] = -1;
        *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(piVar3);
      *(undefined2 *)(piVar3 + 0x68) = 1;
      FUN_0c8a7f20(piVar3);
      goto LAB_0c8a8646;
    }
    piVar3 = (int *)func_0x0c597628(0x200eb268);
  } while( true );
}


