// FUN_0c000e04 @ 0xc000e04  (thumb)

void FUN_0c000e04(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_stack_00000000;
  ushort uStack00000004;
  ushort uStack00000006;
  
  func_0x0c002320();
  uVar4 = 0;
  if ((in_stack_00000000._2_2_ & 0x3800) == 0) {
    uRam2008123a = 0;
  }
  else {
    uRam2008123a = 3;
  }
  iVar5 = 0x20082b74;
  do {
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    func_0x0c0021e0(uVar3,iVar5);
    iVar5 = iVar5 + 2;
  } while (uVar4 != 0x20);
  uRam20082c8d = 1;
  func_0x0c0022e8(0x17,(int)&stack0x00000004 + 2);
  if ((uStack00000006 & 0x100) == 0) {
    func_0x0c0022e8(8,(int)&stack0x00000004 + 2);
    uRam20082c7c = uStack00000006 & 0x7f;
    if ((int)((uint)uStack00000006 << 0x18) < 0) {
      uRam20082c7c = -uRam20082c7c;
    }
    uVar2 = (ushort)(((uint)uStack00000006 << 0x11) >> 0x10);
    uRam20082c80 = uVar2 >> 9;
    if ((short)uStack00000006 < 0) {
      uRam20082c80 = -(uVar2 >> 9);
    }
  }
  else {
    uRam20082c7c = uStack00000006 & 0x7f;
    uRam20082c80 = uRam20082c7c;
    if ((int)((uint)uStack00000006 << 0x18) < 0) {
      uRam20082c7c = -uRam20082c7c;
      uRam20082c80 = uRam20082c7c;
    }
  }
  func_0x0c0022e8(9,(int)&stack0x00000004 + 2);
  bRam20082c7e = (byte)uStack00000006 & 0x3f;
  if ((uStack00000006 & 0x40) != 0) {
    bRam20082c7e = -bRam20082c7e;
  }
  bVar1 = (byte)(((uint)uStack00000006 << 0x13) >> 0x18);
  bRam20082c82 = bVar1 >> 2;
  if ((uStack00000006 & 0x2000) != 0) {
    bRam20082c82 = -(bVar1 >> 2);
  }
  func_0x0c0022e8(10,(int)&stack0x00000004 + 2);
  bVar1 = (byte)(((uint)uStack00000006 << 0x13) >> 0x18);
  bRam20082c83 = bVar1 >> 2;
  if ((uStack00000006 & 0x2000) == 0) {
    if (((uint)uStack00000006 << 0x13) >> 0x1a == 0) {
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
  func_0x0c002320(0x3044,&stack0x00000004);
  uStack00000004 = uStack00000004 & 0xff3f;
  func_0x0c002300(0x3044);
  func_0x0c0021f8(0x10);
  func_0x0c002320(0x3005,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ | 0x100;
  func_0x0c002300(0x3005);
  func_0x0c002320(0x3119,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c002300(0x3119);
  func_0x0c002320(0x3117,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c002300(0x3117);
  func_0x0c002320(0x311e,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c002300(0x311e);
  func_0x0c002320(0x3126,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c002300(0x3126);
  func_0x0c002300(0x4000,0xcafe);
  func_0x0c002300(0x4000,0x5fee);
  func_0x0c0021f8(9);
  func_0x0c002320(0x30d8,(int)&stack0x00000004 + 2);
  if (-1 < (int)((uint)uStack00000006 << 0x1a)) {
    func_0x0c002338(0x1dc);
    func_0x0c002320(0x30d8,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 & 0xe0e3 | 0x1004;
    func_0x0c002300(0x30d8);
    func_0x0c002320(0x30d9,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 & 0xc01f | 0x2000;
    func_0x0c002300(0x30d9);
    func_0x0c002320(0x30d8,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 | 0xe0;
    func_0x0c002300(0x30d8);
    uRam20082c90 = func_0x0c002218();
  }
  func_0x0c0022f8();
  FUN_0c000cb0();
  return;
}


