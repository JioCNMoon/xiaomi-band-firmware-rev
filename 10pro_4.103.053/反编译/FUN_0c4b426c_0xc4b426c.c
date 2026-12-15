// FUN_0c4b426c @ 0xc4b426c  (thumb)

undefined4 FUN_0c4b426c(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 < 0) {
    return 1;
  }
  *param_3 = param_1;
  uVar3 = *param_2;
  iVar1 = func_0x0c5975d8(uVar3);
  iVar2 = FUN_0c3a05f8(iVar1 + 1,0x36);
  FUN_0ca4ee20(iVar2,uVar3,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  param_3[1] = iVar2;
  uVar3 = param_2[1];
  iVar1 = func_0x0c5975d8(uVar3);
  iVar2 = FUN_0c3a05f8(iVar1 + 1,0x36);
  FUN_0ca4ee20(iVar2,uVar3,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  param_3[2] = iVar2;
  return 0;
}


