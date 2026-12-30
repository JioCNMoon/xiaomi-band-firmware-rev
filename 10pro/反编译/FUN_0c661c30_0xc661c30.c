// FUN_0c661c30 @ 0xc661c30  (thumb)

void FUN_0c661c30(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 == param_4) {
    iVar1 = *(int *)(param_3 + 4);
    if (iVar1 != 0) {
      auStack_bc[0] = *param_3;
      iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      uStack_b4 = *(undefined2 *)(iVar1 + 2);
      (*pcRam20127c30)(9,auStack_bc);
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


