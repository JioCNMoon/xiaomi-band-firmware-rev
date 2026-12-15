// alipay_get_dev_mac @ 0xc8aa21c  (thumb)

undefined4 alipay_get_dev_mac(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c596478();
  if (iVar2 != 0) {
    iVar5 = 0;
    do {
      uVar3 = func_0x0c597210(param_1,iVar5);
      iVar4 = func_0x0c596168(uVar3,0x2cdfbbc8);
      if (iVar4 != 0) {
        bVar1 = func_0x0c596100(uVar3,0,0x1d);
        if (0xfc < bVar1) {
          bVar1 = func_0x0c596100(uVar3,0,0x5f);
          if (0xfc < bVar1) {
            return 0;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
  }
  return 1;
}


