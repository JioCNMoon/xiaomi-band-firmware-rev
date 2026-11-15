//  @ 0xc2be754  (thumb)

void FUN_0c2be754(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *unaff_r4;
  int *unaff_r6;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  undefined4 uStack00000018;
  
  uStack00000014 = (uint)(byte)unaff_r4[7];
  uStack00000010 = (uint)(byte)unaff_r4[5];
  uStack0000000c = (uint)(byte)unaff_r4[3];
  uStack00000008 = (uint)(byte)unaff_r4[6];
  uStack00000004 = (uint)(byte)unaff_r4[4];
  uStack00000000 = (uint)(byte)unaff_r4[2];
  uStack00000018 = param_4;
  func_0x0c06b0e8(param_1,0x2c6d7d7f,0x2c6d196d,0x2c6d9803);
  iVar1 = *unaff_r6;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d9803);
    return;
  }
  if ((((((unaff_r4[1] == '\0' && unaff_r4[7] == '\0') && unaff_r4[6] == '\0') &&
        unaff_r4[2] == '\0') && unaff_r4[3] == '\0') && unaff_r4[4] == '\0') && unaff_r4[5] == '\0')
  {
    func_0x0c1baf58(iVar1,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2be7c2;
  }
  func_0x0c1baf58(iVar1,0x148,0x2b2);
  func_0x0c1bc880(iRam200cfde0);
  func_0x0c1bc880(iRam200cfdd0);
  func_0x0c1bc880(iRam200cfdc0);
  iVar3 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar1 = iVar3;
  if (0x25 < iVar3) {
    iVar1 = 1;
  }
  if (iVar3 < 0x26) {
    iVar1 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar1 = iVar1 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar1 != 0) goto LAB_0c2be906;
  }
  else {
    iVar1 = iVar1 + 1;
LAB_0c2be906:
    func_0x0c1baf58(*unaff_r6,0x148,(int)(short)((short)iVar1 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be7c2:
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cfe10,*unaff_r6,0xe,0);
  uStack00000000 = 8;
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0);
  func_0x0c1dbc38(uRam200cf8c8,*unaff_r4,0);
  func_0x0c1e4450(uRam200cf8cc,0x2c7af0ac,*unaff_r4);
  func_0x0c1e4450(uRam200cfe68,0x2c7af0ac,unaff_r4[1]);
  func_0x0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar2 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[3]);
  func_0x0c068350(0x200cfca2,0x80,uVar2,unaff_r4[3]);
  func_0x0c1e3e08(uRam200cfdc4,0x200cfca2);
  if (unaff_r4[2] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdc8,uVar2);
  uVar2 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[5]);
  func_0x0c068350(0x200cfd38,0x80,uVar2,unaff_r4[5]);
  func_0x0c1e3e08(uRam200cfdd4,0x200cfd38);
  if (unaff_r4[4] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdd8,uVar2);
  uVar2 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r4[7]);
  func_0x0c068350(0x200cf90a,0x80,uVar2,unaff_r4[7]);
  func_0x0c1e3e08(uRam200cfde4,0x200cf90a);
  if (unaff_r4[6] == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfde8,uVar2);
  return;
}


