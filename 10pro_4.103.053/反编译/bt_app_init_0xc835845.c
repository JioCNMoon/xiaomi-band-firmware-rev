// bt_app_init @ 0xc835845  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 bt_app_init(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = _DAT_0c835884;
  }
  else if (param_3 == 0) {
    uVar2 = _DAT_0c835894;
  }
  else {
    iVar1 = *(int *)(param_3 + 4) + param_2 * 0x14;
    if (iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 1);
    }
    uVar2 = _DAT_0c835898;
  }
  func_0x0ca4ef40(3,0,_DAT_0c835890,_DAT_0c83588c,_DAT_0c835888,uVar2);
  return 0;
}


