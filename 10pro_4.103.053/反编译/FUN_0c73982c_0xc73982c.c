// FUN_0c73982c @ 0xc73982c  (thumb)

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

void FUN_0c73982c(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c8 [400];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_2 != 0) {
    bVar1 = *(byte *)(param_1 + 0x1b8);
    FUN_0c8a991c(0x2200ff);
    iVar3 = FUN_0c902898(bVar1);
    if (iVar3 == 0) {
      iVar4 = FUN_0c9029f4(bVar1);
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd7988,0x2cc843f0);
        return;
      }
    }
    else {
      iVar4 = 0;
    }
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x2200ff);
    FUN_0c8a92e4(auStack_1c8,1);
    FUN_0c8a993c(auStack_1c8,4);
    FUN_0c8a9264(auStack_1c8,0xf);
    FUN_0c8a9284(auStack_1c8,1);
    FUN_0c8a929c(auStack_1c8,1);
    FUN_0c8a92b4(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    if (iVar3 == 0) {
      FUN_0c8a9968(auStack_1c8,iVar4,(bVar1 & 0xfd) == 1);
      FUN_0c8a9314(auStack_1c8);
      return;
    }
    FUN_0c8a9988(auStack_1c8,iVar3);
    FUN_0c8a9314(auStack_1c8);
    return;
  }
  iStack_34 = 0x2200ff;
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
    if (*piVar2 == 0x2200ff) {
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
    if (*piVar2 == 0x2200ff) {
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


