// sc6651_voltage @ 0xc967b4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_voltage(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cStack_11;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0ca3dfe4(_DAT_0c967be0,0xbde,0);
  }
  else {
    func_0x0c983d1c(_DAT_0c967bd8,_DAT_0c967bd4,*param_1,*(undefined1 *)(param_1 + 0x1b),param_3);
    if ((*(byte *)(param_1 + 0x1b) < 2) && (param_3 == 0xa69)) {
      iVar1 = func_0x0c9696f8(param_1 + (uint)*(byte *)(param_1 + 0x1b) * -0x1c + 0x39,&cStack_11);
      if (iVar1 < 0) {
        func_0x0c983d6c(_DAT_0c967bd8,_DAT_0c967bdc,iVar1);
        return iVar1;
      }
      if (cStack_11 == '`') {
        return 0;
      }
      func_0x0c983d6c(_DAT_0c967bd8,_DAT_0c967be4,cStack_11,0x60);
      return -0x13;
    }
  }
  return -0x19;
}


