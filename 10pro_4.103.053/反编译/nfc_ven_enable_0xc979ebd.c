// nfc_ven_enable @ 0xc979ebd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_ven_enable(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_LAB_0c979f04,0xc27,0);
  }
  else {
    func_0x0c983d1c(_LAB_0c979efc,_LAB_0c979ef8,*param_1);
    if (*param_1 == 0x36) {
      func_0x0c595e30(param_3,_LAB_0c979f00,0x60);
      return 0;
    }
  }
  return 0xffffffea;
}


