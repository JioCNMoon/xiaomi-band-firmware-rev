// FUN_0c4b158c @ 0xc4b158c  (thumb)

void FUN_0c4b158c(void)

{
  bool bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  cRam200eafa0 = '\0';
  iVar4 = func_0x0c434bf8();
  if ((_uRam200eaf94 & 0xffffff) != 0) {
    iVar5 = func_0x0c4346b0();
    bVar1 = (char)uRam200eaf94 == '\0';
    uVar2 = uRam200eaf94;
    if (bVar1) {
      if (uRam200eaf94._1_1_ == '\0') {
        if (((char)uRam200eaf96 != '\0') && (iVar5 == 0)) {
          _uRam200eaf94 = CONCAT12((char)iVar5,uVar2);
        }
      }
      else if (0x27f < (uint)(iVar4 - iRam200eaf98)) {
        _uRam200eaf94 = (uint)uRam200eaf96._1_1_ << 0x18;
      }
    }
    else {
      _uRam200eaf94 = CONCAT12((char)iVar5,uRam200eaf94);
      uVar3 = uRam200eaf96;
      if (iVar5 == 0) {
        _uRam200eaf94 = CONCAT22(uRam200eaf96,0x100);
        iRam200eaf98 = iVar4;
      }
      else {
        _uRam200eaf94 = CONCAT22(uRam200eaf96,uRam200eaf94) & 0xffff00ff;
        if (0x4ff < (uint)(iVar4 - iRam200eaf98)) {
          _uRam200eaf94 = (uint)uVar3 << 0x10;
          iRam200eaf88 = iVar4;
        }
      }
    }
    if ((_uRam200eaf94 & 0xffffff) != 0) {
      if ((char)uRam200eaf96 != '\0') {
        if (bRam200eaf86 == 0) {
          if ((uint)(iVar4 - iRam200eaf88) < 0xc80) goto FUN_0c4b1290;
          bRam200eaf86 = 0x10;
        }
        else if (bRam200eaf86 == 0x10) {
          if ((uint)(iVar4 - iRam200eaf88) < 48000) goto FUN_0c4b1290;
          bRam200eaf86 = 0x12;
          uRam200eaf90 = 0;
        }
        else {
          if ((bRam200eaf86 != 0x12) || ((uint)(iVar4 - iRam200eaf88) < 160000)) goto FUN_0c4b1290;
          bRam200eaf86 = 0x13;
        }
        FUN_0c4b1280(1);
      }
FUN_0c4b1290:
      func_0x0c4349d0();
      bVar1 = cRam200eafa0 == '\0';
      if (bVar1) {
        cRam200eafa0 = '\x01';
      }
      func_0x0c4347c8();
      if (bVar1) {
        FUN_0c498c44(uRam200eaf74);
        hal_i2c_mst_write(uRam200eaf74,0x28);
      }
      return;
    }
  }
  if ((bRam200eaf86 & 0xef) == 0) {
    FUN_0c4b1280(1,0x11);
  }
  FUN_0c4b1280(1,0x14);
  FUN_0c498c52(uRam200eaf74,&UNK_0c5312c5,0);
  func_0x0c4349c0(0x200eaf80,0,0x14);
  FUN_0c4b1270();
  (*(code *)0x27a197)(1);
  return;
}


