// FUN_0c9a6a76 @ 0xc9a6a76  (thumb)

void FUN_0c9a6a76(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 != 0) {
    iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    uStack_b4 = *(undefined2 *)(iVar1 + 2);
    auStack_bc[0] = param_4;
    FUN_0c99e1dc(9,auStack_bc);
    FUN_0c99cc54(iVar1);
  }
  return;
}


