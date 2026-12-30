// FUN_0c3e7d8c @ 0xc3e7d8c  (thumb)

undefined4 FUN_0c3e7d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  if ((int)((uint)*(byte *)(iVar1 + 0x60) << 0x1d) < 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x24);
  }
  update_bar_color(param_1,uVar2);
  return 1;
}


