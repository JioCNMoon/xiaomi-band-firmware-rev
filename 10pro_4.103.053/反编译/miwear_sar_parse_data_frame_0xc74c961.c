// miwear_sar_parse_data_frame @ 0xc74c961  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *_DAT_0c74c9f8;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74ca14,_DAT_0c74ca10,_DAT_0c74ca0c,_DAT_0c74ca08,_DAT_0c74ca04);
  }
  else if (param_2 < *(int *)(iVar2 + 8)) {
    uVar1 = func_0x0c5f6ed4();
    iVar3 = iVar2 + param_2 * 0x14;
    func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 0xc),0,0,*(undefined1 *)(iVar3 + 0x18),
                    *(undefined1 *)(iVar3 + 0x14));
    func_0x0c74c8f0(uVar1,param_2 * 0x14 + 0xc + iVar2,param_3);
    iVar2 = func_0x0c5f77ac(uVar1);
    if (iVar2 != 0) {
      func_0x0c909364(iVar2,_DAT_0c74c9fc,0xff,0);
    }
    iVar2 = func_0x0c5f78a4(uVar1);
    if (iVar2 == 0) {
      return uVar1;
    }
    func_0x0c909364(iVar2,_DAT_0c74ca00,0x66,0);
    return uVar1;
  }
  return 0;
}


