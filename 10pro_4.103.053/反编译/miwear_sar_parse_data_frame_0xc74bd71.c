// miwear_sar_parse_data_frame @ 0xc74bd71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *_DAT_0c74be04;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74be20,_DAT_0c74be1c,_DAT_0c74be18,_DAT_0c74be14,_DAT_0c74be10);
  }
  else if (param_2 < 7) {
    uVar1 = func_0x0c5f6ed4();
    iVar3 = iVar2 + param_2 * 0x14;
    func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 8),0,0,*(undefined1 *)(iVar3 + 0x10),
                    *(undefined1 *)(iVar3 + 0x14));
    func_0x0c74bd04(uVar1,param_2,param_2 * 0x14 + 8 + iVar2);
    iVar2 = func_0x0c5f77ac(uVar1);
    if (iVar2 != 0) {
      func_0x0c909364(iVar2,_DAT_0c74be08,0xff,0);
    }
    iVar2 = func_0x0c5f78a4(uVar1);
    if (iVar2 == 0) {
      return uVar1;
    }
    func_0x0c909364(iVar2,_DAT_0c74be0c,0x66,0);
    return uVar1;
  }
  return 0;
}


