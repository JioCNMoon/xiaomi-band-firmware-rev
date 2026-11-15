//  @ 0xc2be734  (thumb)

void FUN_0c2be734(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *unaff_r4;
  byte in_s15;
  float fVar4;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  uint uStack0000001c;
  
  unaff_r4[3] = param_4;
  fVar4 = *(float *)(param_1 + 0x24);
  unaff_r4[4] = in_s15;
  unaff_r4[5] = (0.0 < fVar4) * (char)(int)fVar4;
  uStack0000001c = (uint)*unaff_r4;
  uStack00000018 = (uint)unaff_r4[1];
  uStack00000014 = (uint)unaff_r4[7];
  uStack00000010 = (uint)unaff_r4[5];
  uStack0000000c = (uint)unaff_r4[3];
  uStack00000008 = (uint)unaff_r4[6];
  uStack00000004 = (uint)unaff_r4[4];
  uStack00000000 = (uint)unaff_r4[2];
  func_0x0c06b0e8(6,0x2c6d7d7f,0x2c6d196d,0x2c6d9803);
  if (iRam200cf7fc == 0) {
    func_0x0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d9803);
    return;
  }
  if ((((((unaff_r4[1] == 0 && unaff_r4[7] == 0) && unaff_r4[6] == 0) && unaff_r4[2] == 0) &&
       unaff_r4[3] == 0) && unaff_r4[4] == 0) && unaff_r4[5] == 0) {
    func_0x0c1baf58(iRam200cf7fc,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2be7c2;
  }
  func_0x0c1baf58(iRam200cf7fc,0x148,0x2b2);
  func_0x0c1bc880(iRam200cfde0);
  func_0x0c1bc880(iRam200cfdd0);
  func_0x0c1bc880(iRam200cfdc0);
  iVar2 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar3 = iVar2;
  if (0x25 < iVar2) {
    iVar3 = 1;
  }
  if (iVar2 < 0x26) {
    iVar3 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar3 = iVar3 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar3 != 0) goto LAB_0c2be906;
  }
  else {
    iVar3 = iVar3 + 1;
LAB_0c2be906:
    func_0x0c1baf58(iRam200cf7fc,0x148,(int)(short)((short)iVar3 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be7c2:
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cfe10,iRam200cf7fc,0xe,0);
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0);
  func_0x0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  func_0x0c1e4450(uRam200cf8cc,0x2c7af0ac,*unaff_r4);
  func_0x0c1e4450(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  func_0x0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  func_0x0c068350(0x200cfca2,0x80,uVar1,unaff_r4[3]);
  func_0x0c1e3e08(uRam200cfdc4,0x200cfca2);
  if (unaff_r4[2] == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdc8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  func_0x0c068350(0x200cfd38,0x80,uVar1,unaff_r4[5]);
  func_0x0c1e3e08(uRam200cfdd4,0x200cfd38);
  if (unaff_r4[4] == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdd8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  func_0x0c068350(0x200cf90a,0x80,uVar1,unaff_r4[7]);
  func_0x0c1e3e08(uRam200cfde4,0x200cf90a);
  if (unaff_r4[6] == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfde8,uVar1);
  return;
}


