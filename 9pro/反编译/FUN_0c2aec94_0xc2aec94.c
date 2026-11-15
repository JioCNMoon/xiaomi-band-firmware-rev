//  @ 0xc2aec94  (thumb)

void FUN_0c2aec94(uint param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  int unaff_r4;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  
  do {
    sVar1 = *(short *)(*(int *)(unaff_r7 + 0x24) + 2);
    iVar4 = (int)sVar1;
    if (iVar4 != 0) {
      sVar5 = (short)(((unaff_r6 + 0xba) * iVar4) / *(int *)(unaff_r7 + 0x28));
      if (iVar4 <= sVar5) {
        sVar5 = sVar1;
      }
      *(short *)(unaff_r4 + param_1 * 4) = *(short *)(unaff_r4 + param_1 * 4) - sVar5;
      *(short *)(*(int *)(unaff_r7 + 0x24) + 2) = sVar1 - sVar5;
      param_3 = (int)(short)((short)param_3 - sVar5);
    }
    param_1 = param_1 + 1;
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 4;
  } while (param_1 < *(uint *)(unaff_r7 + 0x30));
  iVar4 = unaff_r4 + unaff_r10 * 4;
  sVar1 = *(short *)(iVar4 + 2);
  if (sVar1 < param_3) {
    func_0x0c06b0e8(4,0x2c6d36cd,0x2c6d3585,0x2c6d4aff);
  }
  else {
    sVar5 = 0;
    *(short *)(unaff_r4 + unaff_r10 * 4) = *(short *)(unaff_r4 + unaff_r10 * 4) - (short)param_3;
    iVar7 = *(int *)(unaff_r7 + 0x34);
    *(short *)(iVar4 + 2) = sVar1 - (short)param_3;
    for (uVar6 = 0; uVar6 < *(uint *)(unaff_r7 + 0x30); uVar6 = uVar6 + 1) {
      *(short *)(iVar7 + 2) = sVar5;
      sVar5 = *(short *)(unaff_r4 + uVar6 * 4) + sVar5;
      *(short *)(iVar7 + 4) = sVar5;
      sVar5 = sVar5 + 2;
      func_0x0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff);
      iVar7 = iVar7 + 6;
    }
    sVar1 = *(short *)(unaff_r7 + 4);
    iVar4 = (int)((ulonglong)unaff_d8 >> 0x20) + -6 + *(int *)(unaff_r7 + 0x34);
    if (*(short *)(iVar4 + 4) != sVar1) {
      func_0x0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff);
      *(short *)(iVar4 + 4) = sVar1;
    }
  }
  func_0x0c1d8498();
  if (*(int *)(unaff_r7 + 0x34) == 0) {
    func_0x0c06b0e8(3,0x2c6d377d,0x2c6d3585,0x2c6d4d87);
  }
  else {
    func_0x0c1c3e7c(unaff_r7 + 0x138);
    func_0x0c1ba83a();
    func_0x0c1c3e7c(unaff_r7 + 0xe8);
    func_0x0c1ba83a();
    func_0x0c1c3e7c(unaff_r7 + 0x98);
    func_0x0c1ba83a();
    if (*(char *)(unaff_r11 + 0x26) == '\x01') {
      *(undefined4 *)(unaff_r7 + 0x13c) = 0xffffffff;
      *(undefined1 *)(unaff_r7 + 0x13b) = 0xff;
      *(undefined4 *)(unaff_r7 + 0xec) = 0xffffffff;
      *(undefined1 *)(unaff_r7 + 0xeb) = 0xff;
    }
    *(short *)(unaff_r7 + 0x3e) = (short)*(undefined4 *)(unaff_r7 + 0x10);
    *(short *)(unaff_r7 + 0x42) = (short)*(undefined4 *)(unaff_r7 + 0x18);
    uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x30) == 1) {
      *(undefined2 *)(unaff_r7 + 0x3c) = uVar2;
      *(short *)(unaff_r7 + 0x40) = (short)*(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c1c1a90();
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x54) = uVar2;
      *(short *)(unaff_r7 + 0x56) = (short)*(undefined4 *)(unaff_r7 + 0x10);
      *(undefined2 *)(unaff_r7 + 0x58) = 0x1fff;
      *(short *)(unaff_r7 + 0x5a) = (short)*(undefined4 *)(unaff_r7 + 0x18);
      *(undefined2 *)(unaff_r7 + 0x4c) = 0xe001;
      *(short *)(unaff_r7 + 0x4e) = (short)*(undefined4 *)(unaff_r7 + 0x10);
      *(short *)(unaff_r7 + 0x50) = (short)*(undefined4 *)(unaff_r7 + 0x20);
      *(short *)(unaff_r7 + 0x52) = (short)*(undefined4 *)(unaff_r7 + 0x18);
      func_0x0c1c4b88(unaff_r7 + 0x80,unaff_r7 + 0x54,6,0);
      func_0x0c1c4b88(unaff_r7 + 0x68,unaff_r7 + 0x4c,6,0);
      for (uVar6 = 0; uVar6 < *(uint *)(unaff_r7 + 0x30); uVar6 = uVar6 + 1) {
        sVar1 = (short)*(undefined4 *)(unaff_r7 + 0x1c);
        *(short *)(unaff_r7 + 0x3c) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 2) + sVar1;
        *(short *)(unaff_r7 + 0x40) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4) + sVar1;
        if (uVar6 == 0) {
          iVar4 = unaff_r7 + 0x80;
LAB_0c2aee06:
          uVar3 = func_0x0c1c191c(iVar4,0);
          func_0x0c1c1a90();
          func_0x0c1c19b0(uVar3);
        }
        else {
          if (uVar6 == *(uint *)(unaff_r7 + 0xc)) {
            iVar4 = unaff_r7 + 0x68;
            goto LAB_0c2aee06;
          }
          func_0x0c1c1a90();
        }
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 6;
      }
    }
    func_0x0c1d8498(*(undefined4 *)(unaff_r7 + 0x34));
  }
  return;
}


