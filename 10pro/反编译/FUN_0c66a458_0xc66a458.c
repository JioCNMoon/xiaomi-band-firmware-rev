// FUN_0c66a458 @ 0xc66a458  (thumb)

void FUN_0c66a458(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r7;
  
  if (param_4 != 0xe5) {
    return;
  }
  iVar2 = *(int *)(param_3 + 4);
  if (iVar2 != 0) {
    *(uint *)(unaff_r7 + 8) = *(ushort *)(iVar2 + 4) + 8 + iVar2;
    uVar1 = *(undefined2 *)(iVar2 + 2);
    *(undefined1 *)(unaff_r7 + 4) = 0xe5;
    *(undefined2 *)(unaff_r7 + 0xc) = uVar1;
    FUN_0c661dc4(9,unaff_r7 + 4);
    FUN_0c6608d8(iVar2);
    return;
  }
  return;
}


