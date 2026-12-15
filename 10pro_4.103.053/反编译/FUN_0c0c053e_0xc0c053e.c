// FUN_0c0c053e @ 0xc0c053e  (thumb)

void FUN_0c0c053e(uint param_1,undefined2 param_2,undefined4 param_3,ushort param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = param_1;
  uStack_18 = param_3;
  uStack_1c._0_2_ = param_2;
  uStack_1c._2_2_ = param_4;
  uVar3 = FUN_0c0c1760();
  if ((uVar3 & 1) == 0) {
    if ((int)(uVar3 << 0x1e) < 0) {
      sRam200b964a = 4;
    }
    else {
      func_0x0c0c19d8(0x30f6,(int)&uStack_1c + 2);
      if ((uStack_1c._2_2_ & 0x38) == 0) {
        switch(uStack_1c._2_2_ & 7) {
        case 1:
          sRam200b964a = 1;
          break;
        case 2:
          sRam200b964a = 0x20;
          break;
        case 3:
          sRam200b964a = 8;
          break;
        case 4:
          sRam200b964a = 0x10;
        }
      }
      else {
        switch(((uint)uStack_1c._2_2_ << 0x1a) >> 0x1d) {
        case 1:
          sRam200b964a = 0x40;
          break;
        case 2:
          sRam200b964a = 0x100;
          break;
        case 3:
          sRam200b964a = 0x200;
          break;
        case 4:
          sRam200b964a = 0x80;
        }
      }
      if (sRam200b964a != 0) {
        uStack_1c._2_2_ = 0xc0;
        func_0x0c0c1ad0(0x30f6);
        func_0x0c0c1990(0x1e);
        func_0x0c0c1ad0(0x30f6,uStack_1c._2_2_);
      }
    }
  }
  else {
    sRam200b964a = 2;
  }
  func_0x0c0c19d8(0x3061,(int)&uStack_1c + 2);
  if (-1 < (int)((uint)uStack_1c._2_2_ << 0x1f)) {
    uRam200b9649 = 1;
  }
  uStack_1c = CONCAT22(uStack_1c._2_2_,(undefined2)uStack_1c) | 0x10000;
  func_0x0c0c1ad0(0x3061);
  func_0x0c0c1ab0();
  func_0x0c0c19d8(0x305f,(int)&uStack_20 + 2);
  uVar3 = 0;
  if ((uStack_20 & 0x38000000) == 0) {
    uRam200b8764 = 0;
  }
  else {
    uRam200b8764 = 3;
  }
  iVar5 = 0x200b9522;
  do {
    uVar4 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    func_0x0c0c19e0(uVar4,iVar5);
    iVar5 = iVar5 + 2;
  } while (uVar3 != 0x20);
  uRam200b9648 = 1;
  func_0x0c0c1980(0x17,(int)&uStack_1c + 2);
  if ((uStack_1c & 0x1000000) == 0) {
    func_0x0c0c1980(8,(int)&uStack_1c + 2);
    uVar3 = (uint)uStack_1c._2_2_;
    uRam200b9640 = uStack_1c._2_2_ & 0x7f;
    if ((int)(uVar3 << 0x18) < 0) {
      uRam200b9640 = -uRam200b9640;
    }
    uVar2 = (ushort)((uVar3 << 0x11) >> 0x10);
    uRam200b963c = uVar2 >> 9;
    if ((int)(uVar3 << 0x10) < 0) {
      uRam200b963c = -(uVar2 >> 9);
    }
  }
  else {
    uRam200b963c = uStack_1c._2_2_ & 0x7f;
    uRam200b9640 = uRam200b963c;
    if ((int)((uint)uStack_1c._2_2_ << 0x18) < 0) {
      uRam200b963c = -uRam200b963c;
      uRam200b9640 = uRam200b963c;
    }
  }
  func_0x0c0c1980(9,(int)&uStack_1c + 2);
  uVar3 = uStack_1c >> 0x10;
  bRam200b963f = (byte)(uStack_1c >> 0x10) & 0x3f;
  if ((int)(uVar3 << 0x19) < 0) {
    bRam200b963f = -bRam200b963f;
  }
  bVar1 = (byte)((uVar3 << 0x13) >> 0x18);
  bRam200b963a = bVar1 >> 2;
  if ((int)(uVar3 << 0x12) < 0) {
    bRam200b963a = -(bVar1 >> 2);
  }
  func_0x0c0c1980(10,(int)&uStack_1c + 2);
  uVar3 = (uStack_1c >> 0x10) << 0x13;
  bVar1 = (byte)(uVar3 >> 0x18);
  bRam200b9639 = bVar1 >> 2;
  if ((uStack_1c & 0x20000000) == 0) {
    if (uVar3 >> 0x1a == 0) {
      uRam200b963c = uRam200b963c + 0x25;
      bRam200b963a = bRam200b963a + 10;
      bRam200b9639 = 0x10;
    }
  }
  else {
    bRam200b9639 = -(bVar1 >> 2);
  }
  uRam200b9640 = uRam200b963c;
  bRam200b963f = bRam200b963a;
  bRam200b963e = bRam200b9639;
  func_0x0c0c19e8();
  func_0x0c0c19d8(0x3044,&uStack_1c);
  uStack_1c = uStack_1c & 0xffffff3f;
  func_0x0c0c1ad0(0x3044);
  func_0x0c0c19a0(0x10);
  func_0x0c0c19d8(0x3005,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 | 0x1000000;
  func_0x0c0c1ad0(0x3005);
  func_0x0c0c19d8(0x3119,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0c1ad0(0x3119);
  func_0x0c0c19d8(0x3117,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0c1ad0(0x3117);
  func_0x0c0c19d8(0x311e,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0c1ad0(0x311e);
  func_0x0c0c19d8(0x3126,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0c1ad0(0x3126);
  func_0x0c0c1ad0(0x4000,0xcafe);
  func_0x0c0c1ad0(0x4000,0x5fee);
  func_0x0c0c19a0(9);
  func_0x0c0c19d8(0x30d8,(int)&uStack_1c + 2);
  if (-1 < (int)((uStack_1c >> 0x10) << 0x1a)) {
    func_0x0c0c1a38(0x100);
    func_0x0c0c19d8(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xe0e3ffff | 0x10040000;
    func_0x0c0c1ad0(0x30d8);
    func_0x0c0c19d8(0x30d9,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xc01fffff | 0x20000000;
    func_0x0c0c1ad0(0x30d9);
    func_0x0c0c19d8(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0xe00000;
    func_0x0c0c1ad0(0x30d8);
    uRam200b9644 = func_0x0c0c1a20();
  }
  func_0x0c0c1a90();
  FUN_0c0c042e();
  return;
}


