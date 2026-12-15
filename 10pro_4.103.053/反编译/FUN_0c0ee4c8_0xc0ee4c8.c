// FUN_0c0ee4c8 @ 0xc0ee4c8  (thumb)

uint FUN_0c0ee4c8(uint param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c0ee350();
  uVar3 = uRam200b964c;
  uVar5 = uRam200b964c & 0xfe7f;
  if (6 < param_1) {
    uVar5 = uVar5 | 0x80;
  }
  uRam200b964c = uVar5;
  uVar9 = FUN_0c0ee35e();
  uStack_1c = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar5 == uVar3) {
    return (uint)uVar9;
  }
  if (cRam200b8764 == '\0') {
    uVar4 = FUN_0c0c0308();
    return uVar4;
  }
  uStack_20 = 0;
  uVar4 = FUN_0c0ee350();
  cVar2 = cRam200b8764;
  uVar6 = (uint)uRam200b964c;
  if ((int)(uVar6 << 0x11) < 0) {
    uVar6 = 0xd4;
LAB_0c0ec2cc:
    uVar8 = 4;
  }
  else if ((int)(uVar6 << 0x1d) < 0) {
    uVar6 = 0x106;
    uVar8 = 5;
  }
  else {
    if ((uRam200b964c & 0x280) != 0) {
      uVar6 = 0xed;
      goto LAB_0c0ec2cc;
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      uVar6 = 0xd4;
      uVar8 = 3;
    }
    else if ((uRam200b964c & 0x13) == 0) {
      uVar6 = 0xa2;
      uVar8 = 1;
    }
    else {
      uVar6 = 0xbb;
      uVar8 = 2;
    }
  }
  if (uVar8 < 4) {
    uVar8 = 4;
  }
  FUN_0c0ec0e0(1,&uStack_1c,(int)&uStack_20 + 2);
  FUN_0c0e8e88(0x3132,(int)&uStack_1c + 2);
  uVar7 = uStack_1c >> 0x10;
  FUN_0c0e8e88(0x3133,(int)&uStack_1c + 2);
  if (cVar2 == '\x03') {
    uVar7 = (uVar7 & 0x1ff) - (int)sRam200b9640;
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    if (0x1fe < (int)uVar7) {
      uVar7 = 0x1ff;
    }
    uVar7 = uVar7 & 0xffff;
    if (uVar7 < uVar6) {
      do {
        uVar7 = uVar7 + 0x18 & 0xffff;
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        FUN_0c0eb724(uVar7,uRam200b8766);
      } while (uVar7 < uVar6);
      bVar1 = true;
    }
    else {
      if (uVar7 == uVar6) {
        uVar7 = (uStack_1c >> 0x10 & 0x1ff) - (int)sRam200b963c;
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        if (0x1fe < (int)uVar7) {
          uVar7 = 0x1ff;
        }
        if ((uVar7 & 0xffff) != (uint)uRam200b8766) goto LAB_0c0ec2fe;
      }
      else {
LAB_0c0ec2fe:
        FUN_0c0eb724(uVar6);
      }
      bVar1 = false;
    }
    FUN_0c0ebfcc(1,0,uVar8);
    if (!bVar1) goto LAB_0c0ec2be;
  }
  else {
    uVar7 = uStack_20 >> 0x10;
    FUN_0c0ec198(1,0,uVar8);
    FUN_0c0eb724(uVar6,uRam200b8766);
    if (uVar8 <= uVar7) goto LAB_0c0ec2be;
  }
  FUN_0c0ee874(10);
LAB_0c0ec2be:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return uVar4 & 0xff;
}


