// FUN_0c4b4274 @ 0xc4b4274  (thumb)

undefined4 FUN_0c4b4274(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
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


