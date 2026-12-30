// FUN_0c66a414 @ 0xc66a414  (thumb)

void FUN_0c66a414(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  char acStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 == param_4) {
    acStack_bc[0] = *param_3;
    if ((acStack_bc[0] != '\0') && (acStack_bc[0] != -0x1b)) {
      return;
    }
    iVar1 = *(int *)(param_3 + 4);
    if (iVar1 != 0) {
      iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      uStack_b4 = *(undefined2 *)(iVar1 + 2);
      FUN_0c661dc4(9,acStack_bc);
      FUN_0c6608d8(iVar1);
      return;
    }
  }
  else if (param_2 == 0x6002) {
    FUN_0c66ce8c(0);
    return;
  }
  return;
}


