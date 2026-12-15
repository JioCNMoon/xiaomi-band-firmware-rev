// FUN_0cb970c8 @ 0xcb970c8  (thumb)

void FUN_0cb970c8(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb5ffa4(2,0xc,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 0x18;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1 + 1) = param_1;
  return;
}


