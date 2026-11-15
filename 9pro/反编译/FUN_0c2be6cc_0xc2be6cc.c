//  @ 0xc2be6cc  (thumb)

void FUN_0c2be6cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_1 == 0) {
    func_0x0c42ca78();
  }
  else {
    bRam200cfe85 = (0.0 < *(float *)(param_1 + 0x18)) * (char)(int)*(float *)(param_1 + 0x18);
    bRam200cfe84 = (0.0 < *(float *)(param_1 + 0x14)) * (char)(int)*(float *)(param_1 + 0x14);
    bRam200cfe8a = (0.0 < *(float *)(param_1 + 0x10)) * (char)(int)*(float *)(param_1 + 0x10);
    bRam200cfe8b = (0.0 < *(float *)(param_1 + 0x28)) * (char)(int)*(float *)(param_1 + 0x28);
    bRam200cfe86 = (0.0 < *(float *)(param_1 + 8)) * (char)(int)*(float *)(param_1 + 8);
    bRam200cfe87 = (0.0 < *(float *)(param_1 + 0x20)) * (char)(int)*(float *)(param_1 + 0x20);
    bRam200cfe88 = (0.0 < *(float *)(param_1 + 0xc)) * (char)(int)*(float *)(param_1 + 0xc);
    bRam200cfe89 = (0.0 < *(float *)(param_1 + 0x24)) * (char)(int)*(float *)(param_1 + 0x24);
  }
  uVar4 = (uint)bRam200cfe84;
  uVar5 = (uint)bRam200cfe85;
  uVar6 = (uint)bRam200cfe8b;
  uVar7 = (uint)bRam200cfe89;
  uVar8 = (uint)bRam200cfe87;
  uVar9 = (uint)bRam200cfe8a;
  uVar10 = (uint)bRam200cfe88;
  uVar11 = (uint)bRam200cfe86;
  func_0x0c06b0e8(6,0x2c6d7d7f,0x2c6d196d,0x2c6d9803,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,
                  uVar4);
  if (iRam200cf7fc == 0) {
    func_0x0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d9803,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,
                    uVar4);
    return;
  }
  if ((((((bRam200cfe85 == 0 && bRam200cfe8b == 0) && bRam200cfe8a == 0) && bRam200cfe86 == 0) &&
       bRam200cfe87 == 0) && bRam200cfe88 == 0) && bRam200cfe89 == 0) {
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
  func_0x0c1bc8b8(uRam200cfe10,iRam200cf7fc,0xe,0,8);
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0,8);
  func_0x0c1dbc38(uRam200cf8c8,bRam200cfe84,0);
  func_0x0c1e4450(uRam200cf8cc,0x2c7af0ac,bRam200cfe84);
  func_0x0c1e4450(uRam200cfe68,0x2c7af0ac,bRam200cfe85);
  func_0x0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe87);
  func_0x0c068350(0x200cfca2,0x80,uVar1,bRam200cfe87);
  func_0x0c1e3e08(uRam200cfdc4,0x200cfca2);
  if (bRam200cfe86 == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdc8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe89);
  func_0x0c068350(0x200cfd38,0x80,uVar1,bRam200cfe89);
  func_0x0c1e3e08(uRam200cfdd4,0x200cfd38);
  if (bRam200cfe88 == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdd8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,bRam200cfe8b);
  func_0x0c068350(0x200cf90a,0x80,uVar1,bRam200cfe8b);
  func_0x0c1e3e08(uRam200cfde4,0x200cf90a);
  if (bRam200cfe8a == 0) {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfde8,uVar1);
  return;
}


