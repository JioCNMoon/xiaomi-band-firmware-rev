//  @ 0xc2be9c4  (thumb)

void FUN_0c2be9c4(int param_1)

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
  char cStack_24;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar3 + 0x2d) != '\x01') {
    return;
  }
  uVar4 = (uint)(0.0 < *(float *)(iVar3 + 0x18)) * (int)*(float *)(iVar3 + 0x18);
  uVar5 = (uint)(0.0 < *(float *)(iVar3 + 0x14)) * (int)*(float *)(iVar3 + 0x14);
  cStack_24 = (char)uVar4;
  cRam200cfe85 = cStack_24;
  uVar4 = uVar4 & 0xff;
  uVar6 = (uint)(0.0 < *(float *)(iVar3 + 0x10)) * (int)*(float *)(iVar3 + 0x10);
  cStack_24 = (char)uVar5;
  cRam200cfe84 = cStack_24;
  uVar5 = uVar5 & 0xff;
  uVar7 = (uint)(0.0 < *(float *)(iVar3 + 0x28)) * (int)*(float *)(iVar3 + 0x28);
  cStack_24 = (char)uVar6;
  cRam200cfe8a = cStack_24;
  uVar6 = uVar6 & 0xff;
  uVar8 = (uint)(0.0 < *(float *)(iVar3 + 8)) * (int)*(float *)(iVar3 + 8);
  cStack_24 = (char)uVar7;
  cRam200cfe8b = cStack_24;
  uVar7 = uVar7 & 0xff;
  uVar9 = (uint)(0.0 < *(float *)(iVar3 + 0x20)) * (int)*(float *)(iVar3 + 0x20);
  cStack_24 = (char)uVar8;
  cRam200cfe86 = cStack_24;
  uVar8 = uVar8 & 0xff;
  uVar10 = (uint)(0.0 < *(float *)(iVar3 + 0xc)) * (int)*(float *)(iVar3 + 0xc);
  cStack_24 = (char)uVar9;
  cRam200cfe87 = cStack_24;
  uVar9 = uVar9 & 0xff;
  uVar11 = (uint)(0.0 < *(float *)(iVar3 + 0x24)) * (int)*(float *)(iVar3 + 0x24);
  cStack_24 = (char)uVar10;
  cRam200cfe88 = cStack_24;
  uVar10 = uVar10 & 0xff;
  cStack_24 = (char)uVar11;
  uVar11 = uVar11 & 0xff;
  cRam200cfe89 = cStack_24;
  func_0x0c06b0e8(6,0x2c6d7d7f,0x2c6d7e06,0x2c6d96d9,uVar8,uVar10,uVar6,uVar9,uVar11,uVar7,uVar4,
                  uVar5);
  if (iRam200cf7fc == 0) {
    func_0x0c06b0e8(3,0x2c6d7dd3,0x2c6d196d,0x2c6d96d9,uVar8,uVar10,uVar6,uVar9,uVar11,uVar7,uVar4,
                    uVar5);
    return;
  }
  if ((((((cRam200cfe85 == '\0' && cRam200cfe8b == '\0') && cRam200cfe8a == '\0') &&
        cRam200cfe86 == '\0') && cRam200cfe87 == '\0') && cRam200cfe88 == '\0') &&
      cRam200cfe89 == '\0') {
    func_0x0c1baf58(iRam200cf7fc,0x148,0xe8);
    FUN_0c2bc1ac();
    goto LAB_0c2beac2;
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
    if (iVar3 != 0) goto LAB_0c2bec06;
  }
  else {
    iVar3 = iVar3 + 1;
LAB_0c2bec06:
    func_0x0c1baf58(iRam200cf7fc,0x148,(int)(short)((short)iVar3 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2beac2:
  func_0x0c1bc8b8(uRam200cfe10,iRam200cf7fc,0xe,0,8);
  func_0x0c1bc8b8(uRam200cf828,uRam200cfe10,0xe,0,8);
  func_0x0c1dbc38(uRam200cf8c8,cRam200cfe84,0);
  func_0x0c1e4450(uRam200cf8cc,0x2c7af0ac,cRam200cfe84);
  func_0x0c1e4450(uRam200cfe68,0x2c7af0ac,cRam200cfe85);
  func_0x0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe87);
  func_0x0c068350(0x200cfca2,0x80,uVar1,cRam200cfe87);
  func_0x0c1e3e08(uRam200cfdc4,0x200cfca2);
  if (cRam200cfe86 == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdc8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe89);
  func_0x0c068350(0x200cfd38,0x80,uVar1,cRam200cfe89);
  func_0x0c1e3e08(uRam200cfdd4,0x200cfd38);
  if (cRam200cfe88 == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfdd8,uVar1);
  uVar1 = func_0x0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe8b);
  func_0x0c068350(0x200cf90a,0x80,uVar1,cRam200cfe8b);
  func_0x0c1e3e08(uRam200cfde4,0x200cf90a);
  if (cRam200cfe8a == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  func_0x0c1e4450(uRam200cfde8,uVar1);
  return;
}


