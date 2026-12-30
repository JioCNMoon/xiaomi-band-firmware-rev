// FUN_0c990990 @ 0xc990990  (thumb)

undefined4 FUN_0c990990(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
    FUN_0c130d20(4,0x2ccaafa0,0x2ccaaf70,0x2cdb9fd0,param_4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x68);
    if ((iVar1 != 0) && (*(ushort *)(param_1 + 100) != 0)) {
      if (*(ushort *)(param_1 + 100) <= param_2) {
        FUN_0c130d20(4,0x2ccab090,0x2ccaaf70,0x2cdb9fd0,param_4);
        iVar1 = *(int *)(param_1 + 0x68);
      }
      iVar1 = param_2 * 0x2c + iVar1;
      if (*(code **)(iVar1 + 0x20) == (code *)0x0) {
        FUN_0c9901f4(param_1,iVar1,param_3);
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x20))(param_3,*(undefined4 *)(iVar1 + 0x24));
        if (iVar1 != 0) {
          func_0x0ca00230(param_1,iVar1);
        }
      }
      return 1;
    }
    FUN_0c130d20(6,0x2ccab038,0x2ccaaf70,0x2cdb9fd0,param_4);
  }
  return 0;
}


