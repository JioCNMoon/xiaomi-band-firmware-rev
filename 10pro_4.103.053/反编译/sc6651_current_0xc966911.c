// sc6651_current @ 0xc966911  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_current(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0ca3dfe4(_DAT_0c966984,0xc3d,0);
    return 0xffffffe7;
  }
  func_0x0c983d1c(_DAT_0c966978,_DAT_0c966974,*param_1,*(undefined1 *)(param_1 + 0x1b));
  if (*(char *)(param_1 + 0x1b) == '\0') {
    uVar1 = _DAT_0c966980;
  }
  else {
    if (*(char *)(param_1 + 0x1b) != '\x01') {
      return 0xffffffe7;
    }
    uVar1 = _DAT_0c96697c;
  }
  func_0x0c595e30(param_3,uVar1,0x60);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x1a] + 0x24);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x1a] + 0x1c);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1[0x1a] + 0xc);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1[0x1a] + 0xc);
  return 0;
}


