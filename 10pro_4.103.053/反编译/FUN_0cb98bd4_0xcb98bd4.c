// FUN_0cb98bd4 @ 0xcb98bd4  (thumb)

void FUN_0cb98bd4(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cb94a98(param_1,0x5a);
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  uVar2 = FUN_0cb94850(param_4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0cb609e4(uRam2014fa64,0xcb94d69,0xcb94d69,iVar1,1);
  return;
}


