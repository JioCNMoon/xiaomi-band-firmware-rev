// alipay_get_dev_mac @ 0xc8aa21d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_get_dev_mac(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = func_0x0c596478();
  uVar1 = _DAT_0c8aa288;
  if (iVar3 != 0) {
    iVar6 = 0;
    do {
      uVar4 = func_0x0c597210(param_1,iVar6);
      iVar5 = func_0x0c596168(uVar4,uVar1);
      if (iVar5 != 0) {
        bVar2 = func_0x0c596100(uVar4,0,0x1d);
        if (0xfc < bVar2) {
          bVar2 = func_0x0c596100(uVar4,0,0x5f);
          if (0xfc < bVar2) {
            return 0;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
  }
  return 1;
}


