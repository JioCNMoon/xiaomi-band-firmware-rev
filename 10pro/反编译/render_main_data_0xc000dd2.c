// render_main_data @ 0xc000dd2  (FUN_0c3a2658)

void render_main_data(uint param_1,undefined2 param_2,undefined4 param_3,ushort param_4)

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
  uVar3 = func_0x0c001fb4();
  if ((uVar3 & 1) == 0) {
    if ((int)(uVar3 << 0x1e) < 0) {
      sRam200b2792 = 4;
    }
    else {
      func_0x0c0021f0(0x30f6,(int)&uStack_1c + 2);
      if ((uStack_1c._2_2_ & 0x38) == 0) {
        switch(uStack_1c._2_2_ & 7) {
        case 1:
          sRam200b2792 = 1;
          break;
        case 2:
          sRam200b2792 = 0x20;
          break;
        case 3:
          sRam200b2792 = 8;
          break;
        case 4:
          sRam200b2792 = 0x10;
        }
      }
      else {
        switch(((uint)uStack_1c._2_2_ << 0x1a) >> 0x1d) {
        case 1:
          sRam200b2792 = 0x40;
          break;
        case 2:
          sRam200b2792 = 0x100;
          break;
        case 3:
          sRam200b2792 = 0x200;
          break;
        case 4:
          sRam200b2792 = 0x80;
        }
      }
      if (sRam200b2792 != 0) {
        uStack_1c._2_2_ = 0xc0;
        func_0x0c0022d8(0x30f6);
        func_0x0c002210(0x1e);
        func_0x0c0022d8(0x30f6,uStack_1c._2_2_);
      }
    }
  }
  else {
    sRam200b2792 = 2;
  }
  func_0x0c0021f0(0x3061,(int)&uStack_1c + 2);
  if (-1 < (int)((uint)uStack_1c._2_2_ << 0x1f)) {
    uRam200b2791 = 1;
  }
  uStack_1c = CONCAT22(uStack_1c._2_2_,(undefined2)uStack_1c) | 0x10000;
  func_0x0c0022d8(0x3061);
  func_0x0c002320();
  func_0x0c0021f0(0x305f,(int)&uStack_20 + 2);
  uVar3 = 0;
  if ((uStack_20 & 0x38000000) == 0) {
    uRam200b08d4 = 0;
  }
  else {
    uRam200b08d4 = 3;
  }
  iVar5 = 0x200b2672;
  do {
    uVar4 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    func_0x0c0021f8(uVar4,iVar5);
    iVar5 = iVar5 + 2;
  } while (uVar3 != 0x20);
  uRam200b2790 = 1;
  func_0x0c002308(0x17,(int)&uStack_1c + 2);
  if ((uStack_1c & 0x1000000) == 0) {
    func_0x0c002308(8,(int)&uStack_1c + 2);
    uVar3 = (uint)uStack_1c._2_2_;
    uRam200b2788 = uStack_1c._2_2_ & 0x7f;
    if ((int)(uVar3 << 0x18) < 0) {
      uRam200b2788 = -uRam200b2788;
    }
    uVar2 = (ushort)((uVar3 << 0x11) >> 0x10);
    uRam200b2784 = uVar2 >> 9;
    if ((int)(uVar3 << 0x10) < 0) {
      uRam200b2784 = -(uVar2 >> 9);
    }
  }
  else {
    uRam200b2784 = uStack_1c._2_2_ & 0x7f;
    uRam200b2788 = uRam200b2784;
    if ((int)((uint)uStack_1c._2_2_ << 0x18) < 0) {
      uRam200b2784 = -uRam200b2784;
      uRam200b2788 = uRam200b2784;
    }
  }
  func_0x0c002308(9,(int)&uStack_1c + 2);
  uVar3 = uStack_1c >> 0x10;
  bRam200b2787 = (byte)(uStack_1c >> 0x10) & 0x3f;
  if ((int)(uVar3 << 0x19) < 0) {
    bRam200b2787 = -bRam200b2787;
  }
  bVar1 = (byte)((uVar3 << 0x13) >> 0x18);
  bRam200b2782 = bVar1 >> 2;
  if ((int)(uVar3 << 0x12) < 0) {
    bRam200b2782 = -(bVar1 >> 2);
  }
  func_0x0c002308(10,(int)&uStack_1c + 2);
  uVar3 = (uStack_1c >> 0x10) << 0x13;
  bVar1 = (byte)(uVar3 >> 0x18);
  bRam200b2781 = bVar1 >> 2;
  if ((uStack_1c & 0x20000000) == 0) {
    if (uVar3 >> 0x1a == 0) {
      uRam200b2784 = uRam200b2784 + 0x25;
      bRam200b2782 = bRam200b2782 + 10;
      bRam200b2781 = 0x10;
    }
  }
  else {
    bRam200b2781 = -(bVar1 >> 2);
  }
  uRam200b2788 = uRam200b2784;
  bRam200b2787 = bRam200b2782;
  bRam200b2786 = bRam200b2781;
  func_0x0c0022f8();
  func_0x0c0021f0(0x3044,&uStack_1c);
  uStack_1c = uStack_1c & 0xffffff3f;
  func_0x0c0022d8(0x3044);
  func_0x0c002240(0x10);
  func_0x0c0021f0(0x3005,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 | 0x1000000;
  func_0x0c0022d8(0x3005);
  func_0x0c0021f0(0x3119,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0022d8(0x3119);
  func_0x0c0021f0(0x3117,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0022d8(0x3117);
  func_0x0c0021f0(0x311e,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0022d8(0x311e);
  func_0x0c0021f0(0x3126,(int)&uStack_20 + 2);
  uStack_20 = uStack_20 & 0xffbfffff;
  func_0x0c0022d8(0x3126);
  func_0x0c0022d8(0x4000,0xcafe);
  func_0x0c0022d8(0x4000,0x5fee);
  func_0x0c002240(9);
  func_0x0c0021f0(0x30d8,(int)&uStack_1c + 2);
  if (-1 < (int)((uStack_1c >> 0x10) << 0x1a)) {
    func_0x0c002218(0x100);
    func_0x0c0021f0(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xe0e3ffff | 0x10040000;
    func_0x0c0022d8(0x30d8);
    func_0x0c0021f0(0x30d9,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c & 0xc01fffff | 0x20000000;
    func_0x0c0022d8(0x30d9);
    func_0x0c0021f0(0x30d8,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0xe00000;
    func_0x0c0022d8(0x30d8);
    uRam200b278c = func_0x0c0021b8();
  }
  func_0x0c0021d0();
  FUN_unresolved();
  return;
}


