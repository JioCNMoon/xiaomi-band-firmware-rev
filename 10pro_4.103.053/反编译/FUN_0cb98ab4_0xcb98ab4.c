// FUN_0cb98ab4 @ 0xcb98ab4  (thumb)

void FUN_0cb98ab4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cb94a98(param_1,0x55);
  *(undefined4 *)(iVar1 + 0xc) = 0xffff0001;
  uVar2 = FUN_0cb94850(param_2);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0cb609e4(uRam2014fa64,0xcb94d69,0xcb94d69,iVar1,1);
  return;
}


