// FUN_0c4be704 @ 0xc4be704  (thumb)

undefined4 FUN_0c4be704(int param_1)

{
  int iVar1;
  int iStack_78;
  byte bStack_74;
  int iStack_6c;
  
  iVar1 = FUN_0c4bdd68();
  if (iVar1 != -1) {
    iVar1 = *(int *)(iVar1 * 0x10 + 0x2c7aeca8);
    if (iVar1 == 0) {
      func_0x0c4349f0(&iStack_78,0x200ed954,0x70);
    }
    else {
      FUN_0c4be484(&iStack_78,iVar1,0x70,1);
    }
    if ((iStack_78 == -0x789e54aa) && (iStack_6c == param_1)) {
      uRam200aedd0 = (uint)bStack_74;
      return 1;
    }
  }
  return 0;
}


