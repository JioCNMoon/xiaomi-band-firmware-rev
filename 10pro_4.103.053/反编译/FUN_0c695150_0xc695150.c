// FUN_0c695150 @ 0xc695150  (thumb)

undefined4 FUN_0c695150(int param_1,int param_2)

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
  byte bStack_28;
  byte bStack_24;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45938,0x2cc63b64,0x2cdcebe8);
    return 0;
  }
  if (param_1 == 0) {
    bRam201088f3 = *(byte *)(param_2 + 0x33);
    uVar10 = (uint)bRam201088f3;
    bRam201088f6 = *(byte *)(param_2 + 0x34);
    uVar11 = (uint)bRam201088f6;
    bRam201088fa = *(byte *)(param_2 + 0x35);
    uVar7 = (uint)bRam201088fa;
    sRam201088f0 = *(short *)(param_2 + 0x36);
    uRam201088fc = *(ushort *)(param_2 + 0x3e);
    uVar5 = (uint)uRam201088fc;
    uRam201088f8 = *(ushort *)(param_2 + 0x3c);
    uVar6 = (uint)uRam201088f8;
    uVar8 = uVar10 + uVar11 + uVar7;
    uRam201088f4 = *(ushort *)(param_2 + 0x3a);
    uVar4 = (uint)uRam201088f4;
    bRam201088f2 = (byte)uVar8;
  }
  else {
    if (param_1 != 1) {
      return 0x201088f0;
    }
    sRam201088f0 = (ushort)(0.0 < *(float *)(param_2 + 0x14)) *
                   (short)(int)*(float *)(param_2 + 0x14);
    uVar7 = (uint)(0.0 < *(float *)(param_2 + 0x10)) * (int)*(float *)(param_2 + 0x10);
    uVar11 = (uint)(0.0 < *(float *)(param_2 + 0x28)) * (int)*(float *)(param_2 + 0x28);
    uVar10 = (uint)(0.0 < *(float *)(param_2 + 0x24)) * (int)*(float *)(param_2 + 0x24);
    uVar8 = (uint)(0.0 < *(float *)(param_2 + 0x18)) * (int)*(float *)(param_2 + 0x18);
    bStack_28 = (byte)uVar7;
    uVar7 = uVar7 & 0xff;
    uVar5 = uVar11 & 0xffff;
    uVar6 = uVar10 & 0xffff;
    uRam201088fc = (ushort)uVar11;
    bRam201088fa = bStack_28;
    uRam201088f8 = (ushort)uVar10;
    uVar9 = (uint)(0.0 < *(float *)(param_2 + 0x20)) * (int)*(float *)(param_2 + 0x20);
    uVar11 = (uint)(0.0 < *(float *)(param_2 + 0xc)) * (int)*(float *)(param_2 + 0xc);
    uVar10 = (uint)(0.0 < *(float *)(param_2 + 8)) * (int)*(float *)(param_2 + 8);
    bStack_24 = (byte)uVar8;
    bRam201088f2 = bStack_24;
    uVar4 = uVar9 & 0xffff;
    bStack_28 = (byte)uVar10;
    uVar10 = uVar10 & 0xff;
    bStack_24 = (byte)uVar11;
    uVar11 = uVar11 & 0xff;
    uRam201088f4 = (ushort)uVar9;
    bRam201088f6 = bStack_24;
    bRam201088f3 = bStack_28;
  }
  uVar7 = uVar8 & 0xff | uVar7;
  uRam201088fe = (undefined1)uVar7;
  if ((uVar11 == 0 && uVar7 == 0) && uVar10 == 0) {
    if (uVar6 != 0 || (uVar4 != 0 || uVar5 != 0)) {
      uRam201088fe = 1;
    }
    if (uVar6 == 0 && (uVar4 == 0 && uVar5 == 0)) {
      uRam201088fe = 0;
    }
  }
  else {
    uRam201088fe = 1;
  }
  func_0x0c596e18(0x201088ff,0,0x80);
  if (uVar4 < 0x3c) {
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,uVar4);
    FUN_0ca46938(0x201088ff,0x80,uVar1,uRam201088f4);
  }
  else if (uVar4 % 0x3c == 0) {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar4 / 0x3c);
    FUN_0ca46938(0x201088ff,0x80,uVar1,uRam201088f4 / 0x3c);
  }
  else {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar4 / 0x3c);
    FUN_0ca46938(0x201088ff,0x80,uVar1,uRam201088f4 / 0x3c);
    iVar2 = func_0x0c5975d8(0x201088ff);
    iVar3 = func_0x0c5975d8(0x201088ff);
    FUN_0ca46938(iVar2 + 0x201088ff,0x80 - iVar3,0x2cc760fc);
    iVar2 = func_0x0c5975d8(0x201088ff);
    iVar3 = func_0x0c5975d8(0x201088ff);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,(uint)uRam201088f4 % 0x3c);
    FUN_0ca46938(iVar2 + 0x201088ff,0x80 - iVar3,uVar1,(uint)uRam201088f4 % 0x3c);
  }
  func_0x0c596e18(0x2010897f,0,0x80);
  uVar8 = (uint)uRam201088f8;
  if (uVar8 < 0x3c) {
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0);
    FUN_0ca46938(0x2010897f,0x80,uVar1,uRam201088f8);
  }
  else if (uVar8 % 0x3c == 0) {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar8 / 0x3c);
    FUN_0ca46938(0x2010897f,0x80,uVar1,uRam201088f8 / 0x3c);
  }
  else {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar8 / 0x3c);
    FUN_0ca46938(0x2010897f,0x80,uVar1,uRam201088f8 / 0x3c);
    iVar2 = func_0x0c5975d8(0x2010897f);
    iVar3 = func_0x0c5975d8(0x2010897f);
    FUN_0ca46938(iVar2 + 0x2010897f,0x80 - iVar3,0x2cc760fc);
    iVar2 = func_0x0c5975d8(0x2010897f);
    iVar3 = func_0x0c5975d8(0x2010897f);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,(uint)uRam201088f8 % 0x3c);
    FUN_0ca46938(iVar2 + 0x2010897f,0x80 - iVar3,uVar1,(uint)uRam201088f8 % 0x3c);
  }
  func_0x0c596e18(0x201089ff,0,0x80);
  uVar8 = (uint)uRam201088fc;
  if (uVar8 < 0x3c) {
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0);
    FUN_0ca46938(0x201089ff,0x80,uVar1,uRam201088fc);
  }
  else if (uVar8 % 0x3c == 0) {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar8 / 0x3c);
    FUN_0ca46938(0x201089ff,0x80,uVar1,uRam201088fc / 0x3c);
  }
  else {
    uVar1 = FUN_0ca41990(uRam2cdcb990,uRam2cdcb994,uVar8 / 0x3c);
    FUN_0ca46938(0x201089ff,0x80,uVar1,uRam201088fc / 0x3c);
    iVar2 = func_0x0c5975d8(0x201089ff);
    iVar3 = func_0x0c5975d8(0x201089ff);
    FUN_0ca46938(iVar2 + 0x201089ff,0x80 - iVar3,0x2cc760fc);
    iVar2 = func_0x0c5975d8(0x201089ff);
    iVar3 = func_0x0c5975d8(0x201089ff);
    uVar1 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,(uint)uRam201088fc % 0x3c);
    FUN_0ca46938(iVar2 + 0x201089ff,0x80 - iVar3,uVar1,(uint)uRam201088fc % 0x3c);
  }
  return 0x201088f0;
}


