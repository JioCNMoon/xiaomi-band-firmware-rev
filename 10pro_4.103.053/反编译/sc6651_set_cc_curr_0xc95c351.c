// sc6651_set_cc_curr @ 0xc95c351  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_set_cc_curr(int param_1,byte param_2)

{
  int iVar1;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95c3f0);
    return -0x16;
  }
  abStack_25[0] = 0;
  iVar1 = func_0x0c95bf5c(param_1,0,abStack_25);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x20);
    uStack_1c = *(undefined2 *)(iVar1 + 8);
    abStack_25[0] = abStack_25[0] & 0xf8 | param_2;
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1a = 7;
    abStack_25[1] = 0;
    abStack_25[2] = abStack_25[0];
    iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c95c3e8,iVar1);
  func_0x0ca4ef40(3,0,_DAT_0c95c3ec,iVar1);
  return iVar1;
}


