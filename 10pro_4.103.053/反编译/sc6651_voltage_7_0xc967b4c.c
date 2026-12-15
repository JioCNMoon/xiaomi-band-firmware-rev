// sc6651_voltage_7 @ 0xc967b4c  (thumb)

int sc6651_voltage_7(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cStack_11;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cceda24,0xbde,0);
  }
  else {
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb04,*param_1,*(undefined1 *)(param_1 + 0x1b),param_3);
    if ((*(byte *)(param_1 + 0x1b) < 2) && (param_3 == 0xa69)) {
      iVar1 = FUN_0c9696f8(param_1 + (uint)*(byte *)(param_1 + 0x1b) * -0x1c + 0x39,&cStack_11);
      if (iVar1 < 0) {
        FUN_0c983d6c(0x2ce0e6a4,0x2ccedb28,iVar1);
        return iVar1;
      }
      if (cStack_11 != '`') {
        FUN_0c983d6c(0x2ce0e6a4,0x2ccedb40,cStack_11,0x60);
        return -0x13;
      }
      return 0;
    }
  }
  return -0x19;
}


