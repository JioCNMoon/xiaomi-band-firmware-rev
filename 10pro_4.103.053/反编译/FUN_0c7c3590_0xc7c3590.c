// FUN_0c7c3590 @ 0xc7c3590  (thumb)

void FUN_0c7c3590(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 == (int *)0x0) || (piVar1[3] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc9d770,0x2cca1904,0x2cde5e68);
  }
  else {
    iVar2 = func_0x0c5971f8(param_1);
    iVar2 = *(int *)(iVar2 + 0x18);
    uStack_30 = *(undefined4 *)piVar1[3];
    *(undefined1 *)(piVar1 + 0xb) = 1;
    if (iVar2 == 1) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0xf0004;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0x20) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7c35cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x20))(iVar2,uStack_30);
      return;
    }
  }
  return;
}


