//  @ 0xc3cc420  (thumb)

void FUN_0c3cc420(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  
  uVar4 = uRam200b5c94;
  uVar5 = uRam200b5cb4;
  cVar1 = cRam200b5c90;
  cVar2 = cRam200b5c91;
  if (param_1 != 0) {
    for (; cRam200b5d75 = cVar2, cRam200b5d74 = cVar1, bVar8 = 0x200b5caf < uVar5,
        uVar5 != 0x200b5cb0; uVar5 = *(uint *)(uVar5 + 4)) {
      if (*(char *)(uVar5 + 0x14) != '\0') {
        bVar8 = *(char *)(uVar5 + 0x14) == '\x01';
        cRam200b5d75 = bVar8;
      }
      uVar4 = uVar4 & (int)*(uint *)(uVar5 + 0x18) >> 0x20;
      if (!bVar8) {
        uVar4 = *(uint *)(uVar5 + 0x18);
      }
      if (*(char *)(uVar5 + 0x13) != '\0') {
        if (cRam200b5c90 == '\0') {
          cRam200b5d74 = *(char *)(uVar5 + 0x13) == '\x01';
        }
        else {
          cRam200b5d74 = '\x01';
        }
      }
      cVar1 = cRam200b5d74;
      cVar2 = cRam200b5d75;
    }
    uVar6 = 0x2c68ec59;
    if (cRam200b5d74 == '\0') {
      uVar7 = 0x2c6af372;
    }
    else {
      uVar7 = 0x2c68ec59;
    }
    if (cRam200b5d75 == '\0') {
      uVar6 = 0x2c6af372;
    }
    uRam200b5d78 = uVar4;
    func_0x0c06b0e8(6,0x2c74f955,0x2c6eee02,0x2c750fde,uVar7,uVar6,uVar4);
  }
  if (cRam200ca378 != cRam200b5d74) {
    cRam200ca378 = cRam200b5d74;
    if (((cRam200b5d74 != '\0') && (cRam200ca364 != '\0')) && (iRam200ca404 == 0)) {
      iRam200ca404 = 600;
    }
    if (cRam200ca4d8 != '\0') {
      func_0x0c06b0e8(6,0x2c74f9a6,0x2c6be365,0x2c750e27,cRam200b5d74);
    }
    if (cRam200ca379 == '\x02') {
      if (cRam200ca378 == '\0') {
        iVar3 = iRam200ca36c;
        if (cRam200ca364 != '\0') {
          iVar3 = iRam200ca404;
        }
      }
      else {
        FUN_0c3cc3e4();
        iVar3 = 600;
      }
      FUN_0c3cc1cc(iVar3);
    }
  }
  if (cRam200ca364 != cRam200b5d75) {
    cRam200ca364 = cRam200b5d75;
    if (((cRam200b5d75 != '\0') && (iRam200ca404 = iRam200ca374, cRam200ca378 != '\0')) &&
       (iRam200ca374 == 0)) {
      iRam200ca404 = 600;
    }
    if (cRam200ca4d8 != '\0') {
      func_0x0c06b0e8(6,0x2c74f9c6,0x2c6be365,0x2c750fbf,cRam200b5d75);
    }
    if ((cRam200ca379 == '\x02') && (cRam200ca378 == '\0')) {
      if (cRam200ca364 == '\0') {
        FUN_0c3cc3e4();
        FUN_0c3cc1cc(iRam200ca36c);
      }
      else {
        FUN_0c3cc240();
      }
    }
  }
  if (cRam200b5d75 == '\0') {
    iRam200ca36c = func_0x0c2e6a50(uRam200b5d78);
    if (cRam200ca4d8 != '\0') {
      func_0x0c06b0e8(6,0x2c74f9de,0x2c6be365,0x2c751129,iRam200ca36c);
    }
    if ((cRam200ca379 == '\x02') && (cRam200ca378 == '\0')) {
      FUN_0c3cc1cc(iRam200ca36c);
    }
  }
  return;
}


