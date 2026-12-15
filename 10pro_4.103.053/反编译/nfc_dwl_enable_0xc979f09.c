// nfc_dwl_enable @ 0xc979f09  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_dwl_enable(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = _DAT_0c979f40;
  uVar1 = _DAT_0c979f3c;
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c979f44,0xbfb,0);
  }
  else if (*param_1 == 0x36) {
    *(undefined1 *)((int)param_1 + 0x451) = *param_3;
    func_0x0c983d1c(uVar2,uVar1);
    return 0;
  }
  return 0xffffffea;
}


