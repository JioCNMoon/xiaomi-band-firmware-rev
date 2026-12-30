// FUN_0c653070 @ 0xc653070  (thumb)

void FUN_0c653070(void)

{
  int iVar1;
  undefined1 uStack_7d;
  uint uStack_7c;
  undefined2 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [34];
  
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_58 = uRam2cd4bd6c;
  uStack_54 = uRam2cd4bd70;
  uStack_50 = uRam2cd4bd74;
  uStack_4c = 0;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_40 = 0;
  _auStack_3c = 0;
  if (iRam20126ebc == 0) {
    unsubscribe_all_protobuf();
  }
  if (iRam20126ecc != 0) {
    uStack_7c = 0;
    uStack_78 = 0;
    FUN_0c2ef7c4(iRam20126ecc,&uStack_7c,&uStack_7d);
    func_0x0c4c8980(auStack_3a + 2,0,0x20);
    FUN_0c12a8bc(auStack_3a + 2,0x20,0x2cb9281c,uStack_78._1_1_,(undefined1)uStack_78,uStack_7c >> 0x18,
       uStack_7c >> 0x10 & 0xff,uStack_7c >> 8 & 0xff,uStack_7c & 0xff);
    uStack_50._3_1_ = (undefined1)auStack_3a._2_2_;
    uStack_4c = SUB21(auStack_3a._2_2_,1);
    uStack_4b = auStack_3a[4];
    iVar1 = func_0x0c4c85b0(auStack_3a + 2);
    uStack_68 = 0xf6000000;
    uStack_49 = auStack_3a[iVar1];
    uStack_64 = 0x30;
    uStack_4a = auStack_3c[iVar1 + 1];
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_70 = 0x50000;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_48 = CONCAT31(uStack_48._1_3_,auStack_3a[iVar1 + 1]);
    if (iRam20126ec8 != 0) {
      FUN_0c2f125c(iRam20126ecc);
      iRam20126ec8 = 0;
    }
    FUN_0c130d20(6,0x2cb8e960,0x2cb9da58,0x2cd4bc04);
    FUN_0c2f118c(iRam20126ecc,&uStack_74,&uStack_58,0x1f,0,0,0x200e069c);
    return;
  }
  FUN_0c130d20(6,0x2cc16b90,0x2cb9da58,0x2cd4bc04);
  return;
}


