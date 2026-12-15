// FUN_0c87ee78 @ 0xc87ee78  (thumb)

undefined4 FUN_0c87ee78(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
    FUN_0ca4ef40(4,0,0x2ccc177c,0x2ccc173c,0x2cdfa350);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x68);
    if ((iVar1 != 0) && (*(ushort *)(param_1 + 100) != 0)) {
      if (*(ushort *)(param_1 + 100) <= param_2) {
        FUN_0ca4ef40(4,0,0x2ccc186c,0x2ccc173c,0x2cdfa350);
        iVar1 = *(int *)(param_1 + 0x68);
      }
      iVar1 = param_2 * 0x2c + iVar1;
      if (*(code **)(iVar1 + 0x20) == (code *)0x0) {
        FUN_0c87e66c(param_1,iVar1,param_3);
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x20))(param_3,*(undefined4 *)(iVar1 + 0x24));
        if (iVar1 != 0) {
          func_0x0c5963e8(param_1,iVar1);
        }
      }
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2ccc1814,0x2ccc173c,0x2cdfa350);
  }
  return 0;
}


