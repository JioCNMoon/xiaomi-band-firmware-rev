// FUN_0c6366f8 @ 0xc6366f8  (thumb)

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

void FUN_0c6366f8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_28;
  
  uStack_28 = 0x2cdc8978;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar1 = func_0x0c597408(param_1);
  if (iVar1 == 0) {
    uStack_28 = 1;
    FUN_0c63836c();
    FUN_0c8a991c(0x53000d);
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8c0c);
    func_0x0c596e18(auStack_70,0,0x2c);
    uStack_5c = 0xc871e21;
    uStack_64 = 0x200eaec8;
    uStack_60 = 0x2cc50ec0;
    uStack_50 = 0xc871e51;
    (*pcRam200eae94)(auStack_70);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x53;
    (*pcRam200eae90)(auStack_44);
    return;
  }
  if (iVar1 != 1) {
    return;
  }
  FUN_0c637968();
  iStack_34 = 0x53000d;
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
    if (*piVar2 == 0x53000d) {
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
    if (*piVar2 == 0x53000d) {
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


