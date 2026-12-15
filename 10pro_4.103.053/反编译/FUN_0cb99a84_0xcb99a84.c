// FUN_0cb99a84 @ 0xcb99a84  (thumb)

void FUN_0cb99a84(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0cb94a98(param_1,0x12);
  uVar3 = param_2[1];
  *(undefined4 *)(iVar2 + 0xc) = *param_2;
  uVar1 = uRam2014fa64;
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  FUN_0cb609e4(uVar1,0xcb94d69,0xcb94d69,iVar2,1);
  return;
}


