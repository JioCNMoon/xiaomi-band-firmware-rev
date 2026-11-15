//  @ 0xc439730  (thumb)

void FUN_0c439730(undefined4 param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 uVar6;
  int unaff_r6;
  int unaff_r9;
  
  unaff_r4[2] = param_1;
  func_0x0c1c2f4a();
  func_0x0c1baf58(unaff_r4[2],0x27d1,0x40);
  func_0x0c1c2faa(unaff_r4[2]);
  func_0x0c1f0074(unaff_r4[2]);
  if (unaff_r4[3] == 0) {
    uVar3 = func_0x0c1f0478(unaff_r4[2]);
    unaff_r4[3] = uVar3;
  }
  if (unaff_r4[2] != 0) {
    func_0x0c1bbaba(unaff_r4[2],1);
  }
  if (unaff_r4[5] != 0) {
    func_0x0c1bba44(unaff_r4[5],1);
  }
  func_0x0c44f130(unaff_r4[3],0x99);
  bVar1 = *(byte *)(unaff_r9 + 4);
  if (bVar1 == 0) {
    sVar2 = (ushort)*(byte *)(unaff_r6 + 4) * 0x80 + 0xb8;
    uVar3 = unaff_r4[2];
  }
  else {
    uVar3 = unaff_r4[2];
    uVar4 = bVar1 - 1 & 0xffff;
    if (*(byte *)(unaff_r6 + 4) == 0) {
      iVar5 = uVar4 + (uint)bVar1 * 0xf + 0x18;
    }
    else {
      iVar5 = uVar4 + (uint)bVar1 * 0xf + (uint)*(byte *)(unaff_r6 + 4) * 0x10 + 0x21;
    }
    sVar2 = (short)(iVar5 << 3);
  }
  func_0x0c1bafe2(uVar3,2,0,(int)sVar2);
  iVar5 = (int)*(short *)(unaff_r4[3] + 0x2c);
  if (iVar5 != 0) {
    func_0x0c1def2c(unaff_r4[3],0x2400 / iVar5 & 0xffff);
  }
  if (unaff_r4[4] == 0) {
    uVar3 = func_0x0c1debbc(unaff_r4[2]);
    unaff_r4[4] = uVar3;
  }
  uVar6 = unaff_r4[4];
  uVar3 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar6,uVar3,0);
  FUN_0c4336a0(unaff_r4[4]);
  func_0x0c1baf58(unaff_r4[4],0x27d1);
  func_0x0c1c308a(unaff_r4[4],2,0);
  uVar6 = unaff_r4[4];
  uVar3 = func_0x0c0645e0(0x2c6b8643);
  func_0x0c1e3e08(uVar6,uVar3);
  func_0x0c1c303a(unaff_r4[4],0xffaaaaaa,0);
  func_0x0c1bc8b8(unaff_r4[4],unaff_r4[3],0x14,0xfffffffc);
  func_0x0c1bc880(*unaff_r4);
  func_0x0c1c2ca0(*unaff_r4,0,1);
  return;
}


