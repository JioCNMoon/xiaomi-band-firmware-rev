// nfceeActionEventCb @ 0xc062b50  (thumb)

void nfceeActionEventCb(undefined2 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar6 = func_0x0c06b470(0);
  iVar7 = func_0x0c069dfc(0x20097c10);
  iVar5 = iRam200b5bac;
  iVar4 = iRam200b5ba8;
  uVar3 = uRam200b59bc;
  uVar2 = uRam200b59b8;
  uRam200b5b99 = 0;
  if (-1 < iVar7) {
    uVar8 = (int)uVar6 >> 0x1f;
    uRam20097ca8 = param_1;
    if (((uRam200b59bc < uVar8 || uVar8 - uRam200b59bc < (uint)(uRam200b59b8 <= uVar6)) &&
        (uRam200b59b8 != 0 || uRam200b59bc != 0)) && (iRam200b5ba8 != 0 || iRam200b5bac != 0)) {
      lVar1 = (ulonglong)(uVar6 - uRam200b59b8) * 10000;
      iVar7 = func_0x0c486a24((int)lVar1,
                              ((uVar8 - uRam200b59bc) - (uint)(uVar6 < uRam200b59b8)) * 10000 +
                              (int)((ulonglong)lVar1 >> 0x20),iRam200b5ba8,iRam200b5bac);
      iRam200b59a0 = iRam200b59a0 + iVar7;
      if (10 < iRam200b59a0) {
        uRam200b5b99 = 1;
        iRam200b59a0 = iRam200b59a0 + -10;
      }
      func_0x0c06b0e8(1,0x2c5e282b,uVar6,iRam200b59a0,uVar2,uVar3,iVar4,iVar5,iRam200b59a0,iVar7);
    }
    else {
      func_0x0c06b0e8(1,0x2c6a2206);
    }
    func_0x0c0426ac(1,0x200b5a80,&UNK_0c0e3799,0x200b5b99,200,0);
    func_0x0c069e8c(0x20097c10);
  }
  return;
}


