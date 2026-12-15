// FUN_0c6d5b1c @ 0xc6d5b1c  (thumb)

void FUN_0c6d5b1c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_14;
  
  piVar1 = (int *)func_0x0c597408();
  if (piVar1 != (int *)0x0) {
    if (piVar1[3] != 0) {
      uVar4 = *(byte *)(piVar1 + 0x2b) + 1 & 3;
      iVar2 = uVar4 * 3;
      *(char *)(piVar1 + 0x2b) = (char)uVar4;
      uStack_14 = CONCAT22(CONCAT11(uStack_14._3_1_,*(undefined1 *)(iVar2 + 0x2cdd289a)),
                           *(undefined2 *)(iVar2 + 0x2cdd2898));
      func_0x0c5964d0(piVar1[3],uStack_14,0);
    }
    if (piVar1[0x2a] - 2U < 3) {
                    /* WARNING: Could not recover jumptable at 0x0c6d5b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x14))();
      return;
    }
    iVar2 = func_0x0c597408(param_1);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) {
      if (iVar2 == 0) {
        return;
      }
      if (param_1 != 0) {
        iVar3 = func_0x0c596998(param_1,param_1,0);
        func_0x0c5971f8(param_1);
        if (iVar3 == 4) {
          FUN_0c8abce4();
          func_0x0c596e18(auStack_3c,0,0x2c);
          uStack_36 = *(undefined2 *)(iVar2 + 2);
          uStack_34 = 2;
          (*pcRam200eae98)(auStack_3c);
          return;
        }
      }
      return;
    }
  }
  return;
}


