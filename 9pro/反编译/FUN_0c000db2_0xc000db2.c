// FUN_0c000db2 @ 0xc000db2  (thumb)

void FUN_0c000db2(uint param_1,undefined2 param_2,undefined4 param_3,ushort param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = param_1;
  uStack_18 = param_3;
  uStack_1c._0_2_ = param_2;
  uStack_1c._2_2_ = param_4;
  uVar4 = FUN_0c002064();
  if ((uVar4 & 1) == 0) {
    if ((int)(uVar4 << 0x1e) < 0) {
      sRam20082c8a = 4;
    }
    else {
      func_0x0c002320(0x30f6,(int)&uStack_1c + 2);
      if ((uStack_1c._2_2_ & 0x38) == 0) {
        uVar4 = uStack_1c._2_2_ & 7;
        sVar3 = (short)uVar4;
        if (uVar4 != 1) {
          if (uVar4 == 2) {
            sVar3 = 0x20;
          }
          else if (uVar4 == 3) {
            sVar3 = 8;
          }
          else {
            sVar3 = sRam20082c8a;
            if (uVar4 == 4) {
              sVar3 = 0x10;
            }
          }
        }
      }
      else {
        sVar3 = sRam20082c8a;
        switch(((uint)uStack_1c._2_2_ << 0x1a) >> 0x1d) {
        case 1:
          sVar3 = 0x40;
          break;
        case 2:
          sVar3 = 0x100;
          break;
        case 3:
          sVar3 = 0x200;
          break;
        case 4:
          sVar3 = 0x80;
        }
      }
      sRam20082c8a = sVar3;
      if (sRam20082c8a != 0) {
        uStack_1c._2_2_ = 0xc0;
        func_0x0c002300(0x30f6);
        func_0x0c002228(0x1e);
        func_0x0c002300(0x30f6,uStack_1c._2_2_);
      }
    }
  }
  else {
    sRam20082c8a = 2;
  }
  func_0x0c002320(0x3061,(int)&uStack_1c + 2);
  if (-1 < (int)((uint)uStack_1c._2_2_ << 0x1f)) {
    uRam20082c8c = 1;
  }
  uStack_1c = CONCAT22(uStack_1c._2_2_,(undefined2)uStack_1c) | 0x10000;
  func_0x0c002300(0x3061);
  func_0x0c0021d8();
  func_0x0c002320(0x305f,(int)&uStack_20 + 2);
  uVar4 = 0;
  if ((uStack_20 & 0x38000000) == 0) {
    uRam2008123a = 0;
  }
  else {
    uRam2008123a = 3;
  }
  iVar6 = 0x20082b74;
  do {
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    func_0x0c0021e0(uVar5,iVar6);
    iVar6 = iVar6 + 2;
  } while (uVar4 != 0x20);
  uRam20082c8d = 1;
  func_0x0c0022e8(0x17,(int)&uStack_1c + 2);
  if ((uStack_1c & 0x1000000) == 0) {
    func_0x0c0022e8(8,(int)&uStack_1c + 2);
    uRam20082c7c = uStack_1c._2_2_ & 0x7f;
    if ((int)((uint)uStack_1c._2_2_ << 0x18) < 0) {
      uRam20082c7c = -uRam20082c7c;
    }
    uVar2 = (ushort)(((uint)uStack_1c._2_2_ << 0x11) >> 0x10);
    uRam20082c80 = uVar2 >> 9;
    if ((int)uStack_1c < 0) {
      uRam20082c80 = -(uVar2 >> 9);
    }
  }
  else {
    uRam20082c7c = uStack_1c._2_2_ & 0x7f;
    uRam20082c80 = uRam20082c7c;
    if ((int)((uint)uStack_1c._2_2_ << 0x18) < 0) {
      uRam20082c7c = -uRam20082c7c;
      uRam20082c80 = uRam20082c7c;
    }
  }
  func_0x0c0022e8(9,(int)&uStack_1c + 2);
  bRam20082c7e = (byte)(uStack_1c >> 0x10) & 0x3f;
  if ((uStack_1c & 0x400000) != 0) {
    bRam20082c7e = -bRam20082c7e;
  }
  bVar1 = (byte)(((uStack_1c >> 0x10) << 0x13) >> 0x18);
  bRam20082c82 = bVar1 >> 2;
  if ((uStack_1c & 0x20000000) != 0) {
    bRam20082c82 = -(bVar1 >> 2);
  }
  func_0x0c0022e8(10,(int)&uStack_1c + 2);
  uVar4 = (uStack_1c >> 0x10) << 0x13;
  bVar1 = (byte)(uVar4 >> 0x18);
  bRam20082c83 = bVar1 >> 2;
  if ((uStack_1c & 0x20000000) == 0) {
    if (uVar4 >> 0x1a == 0) {
      uRam20082c80 = uRam20082c80 + 0x25;
      bRam20082c82 = bRam20082c82 + 10;
      bRam20082c83 = 0x10;
    }
  }
  else {
    bRam20082c83 = -(bVar1 >> 2);
  }
  uRam20082c7c = uRam20082c80;
  bRam20082c7e = bRam20082c82;
  bRam20082c7f = bRam20082c83;
  func_0x0c0022c0();
  func_0x0c002320(0x3044,&uStack_1c);
  uStack_1c = uStack_1c & 0xffffff3f;
  func_0x0c002300(0x3044);
  func_0x0c0021f8(0x10);
  func_0x0c002320(0x3005,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 | 0x1000000;
  func_0x0c002300(0x3005);
  func_0x0c002320(0x3119,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c002300(0x3119);
  func_0x0c002320(0x3117,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c002300(0x3117);
  func_0x0c002320(0x311e,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c002300(0x311e);
  func_0x0c002320(0x3126,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c002300(0x3126);
  func_0x0c002300(0x4000,0xcafe);
  func_0x0c002300(0x4000,0x5fee);
  func_0x0c0021f8(9);
  func_0x0c002320(0x30d8,(int)&uStack_1c + 2);
  if (-1 < (int)((uStack_1c >> 0x10) << 0x1a)) {
    func_0x0c002338(0x1dc);
    func_0x0c002320(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xe0e3ffff | 0x10040000;
    func_0x0c002300(0x30d8);
    func_0x0c002320(0x30d9,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xc01fffff | 0x20000000;
    func_0x0c002300(0x30d9);
    func_0x0c002320(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0xe00000;
    func_0x0c002300(0x30d8);
    uRam20082c90 = func_0x0c002218();
  }
  func_0x0c0022f8();
  FUN_0c000cb0();
  return;
}


