/* QFk @ 0xc001180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QFk(void)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  ushort *unaff_r4;
  ushort *unaff_r5;
  undefined4 in_stack_00000000;
  ushort uStack00000004;
  ushort uStack00000006;
  
  func_0x0c00235c(8,(int)&stack0x00000004 + 2);
  uVar6 = (uint)uStack00000006;
  uVar8 = uStack00000006 & 0x7f;
  if ((int)(uVar6 << 0x18) < 0) {
    uVar8 = -uVar8;
  }
  *unaff_r5 = uVar8;
  uVar2 = (ushort)((uVar6 << 0x11) >> 0x10);
  uVar8 = uVar2 >> 9;
  if ((int)(uVar6 << 0x10) < 0) {
    uVar8 = -(uVar2 >> 9);
  }
  *unaff_r4 = uVar8;
  func_0x0c00235c(9,(int)&stack0x00000004 + 2);
  pbVar3 = _QFk;
  uVar6 = (uint)uStack00000006;
  bVar7 = (byte)uStack00000006 & 0x3f;
  if ((int)(uVar6 << 0x19) < 0) {
    bVar7 = -bVar7;
  }
  *_QFk = bVar7;
  pbVar4 = pbRam0c001184;
  bVar1 = (byte)((uVar6 << 0x13) >> 0x18);
  bVar7 = bVar1 >> 2;
  if ((int)(uVar6 << 0x12) < 0) {
    bVar7 = -(bVar1 >> 2);
  }
  *pbRam0c001184 = bVar7;
  func_0x0c00235c(10,(int)&stack0x00000004 + 2);
  bVar7 = *pbVar4;
  bVar1 = (byte)(((uint)uStack00000006 << 0x13) >> 0x18);
  bRam200b2781 = bVar1 >> 2;
  if ((uStack00000006 & 0x2000) == 0) {
    if (((uint)uStack00000006 << 0x13) >> 0x1a == 0) {
      *unaff_r4 = *unaff_r4 + 0x25;
      *pbVar4 = bVar7 + 10;
      bRam200b2781 = 0x10;
    }
  }
  else {
    bRam200b2781 = -(bVar1 >> 2);
  }
  bVar7 = bRam200b2781;
  *unaff_r5 = *unaff_r4;
  *pbVar3 = *pbVar4;
  *pbRam0c00118c = bVar7;
  func_0x0c00234c();
  func_0x0c002244(0x3044,&stack0x00000004);
  uStack00000004 = uStack00000004 & 0xff3f;
  func_0x0c00232c(0x3044);
  func_0x0c002294(0x10);
  func_0x0c002244(0x3005,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ | 0x100;
  func_0x0c00232c(0x3005);
  func_0x0c002244(0x3119,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c00232c(0x3119);
  func_0x0c002244(0x3117,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c00232c(0x3117);
  func_0x0c002244(0x311e,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c00232c(0x311e);
  func_0x0c002244(0x3126,(int)&stack0x00000000 + 2);
  in_stack_00000000._2_2_ = in_stack_00000000._2_2_ & 0xffbf;
  func_0x0c00232c(0x3126);
  func_0x0c00232c(0x4000,0xcafe);
  func_0x0c00232c(0x4000,0x5fee);
  func_0x0c002294(9);
  func_0x0c002244(0x30d8,(int)&stack0x00000004 + 2);
  if (-1 < (int)((uint)uStack00000006 << 0x1a)) {
    func_0x0c00226c(0x100);
    func_0x0c002244(0x30d8,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 & 0xe0e3 | 0x1004;
    func_0x0c00232c(0x30d8);
    func_0x0c002244(0x30d9,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 & 0xc01f | 0x2000;
    func_0x0c00232c(0x30d9);
    func_0x0c002244(0x30d8,(int)&stack0x00000004 + 2);
    uStack00000006 = uStack00000006 | 0xe0;
    func_0x0c00232c(0x30d8);
    uVar5 = func_0x0c00220c();
    *puRam0c001190 = uVar5;
  }
  func_0x0c002224();
  func_0x0c000d04();
  return;
}

