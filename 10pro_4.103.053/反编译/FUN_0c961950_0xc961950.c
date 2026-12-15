// FUN_0c961950 @ 0xc961950  (thumb)

void FUN_0c961950(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  if (*(char *)(param_1 + 0x70) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x24)) - (uint)(param_3 < *(uint *)(param_1 + 0x20))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x20) < 3600000000)) {
      if (*(byte *)(param_1 + 0x28) < 3) {
        cVar16 = *(byte *)(param_1 + 0x28) + 1;
        goto LAB_0c961a8e;
      }
    }
    else {
      cVar16 = '\x01';
      *(uint *)(param_1 + 0x20) = param_3;
      *(uint *)(param_1 + 0x24) = param_4;
LAB_0c961a8e:
      uVar8 = *(undefined4 *)(param_1 + 0x94);
      uVar3 = *(undefined4 *)(param_1 + 0x98);
      uVar4 = *(undefined4 *)(param_1 + 0x9c);
      *(char *)(param_1 + 0x28) = cVar16;
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      uVar11 = *(undefined4 *)(param_1 + 0x8c);
      uVar9 = *(undefined4 *)(param_1 + 0x90);
      uVar13 = *(undefined4 *)(param_1 + 0x80);
      uVar15 = *(undefined4 *)(param_1 + 0x84);
      uVar2 = *(undefined4 *)(param_1 + 0x78);
      uVar6 = *(undefined4 *)(param_1 + 0x7c);
      FUN_0c9ef2d8(0x2903,0,0x393a6cfd,0x2ce0e3cc,*(undefined4 *)(param_1 + 0x50),
                   *(undefined4 *)(param_1 + 0x54),0x2cced35c);
      FUN_0c983d1c(0x2ce0e34c,0x2cced368,*(undefined4 *)(param_1 + 0x90),
                   *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x88),
                   *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
                   *(undefined4 *)(param_1 + 0x9c),uVar2,uVar6,uVar13,uVar15,uVar9,uVar11,uVar5,
                   uVar8,uVar3,uVar4);
    }
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x44)) - (uint)(param_3 < *(uint *)(param_1 + 0x40))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x40) < 3600000000)) {
      if (*(byte *)(param_1 + 0x48) < 3) {
        cVar16 = *(byte *)(param_1 + 0x48) + 1;
        goto LAB_0c961a4c;
      }
    }
    else {
      cVar16 = '\x01';
      *(uint *)(param_1 + 0x40) = param_3;
      *(uint *)(param_1 + 0x44) = param_4;
LAB_0c961a4c:
      *(char *)(param_1 + 0x48) = cVar16;
      FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0e388,*(undefined4 *)(param_1 + 0x50),
                   *(undefined4 *)(param_1 + 0x54),0x2cced35c);
      FUN_0c983d1c(0x2ce0e34c,0x2cced3b4,*(undefined4 *)(param_1 + 0xb0),
                   *(undefined4 *)(param_1 + 0xb4));
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    uVar10 = *(uint *)(param_1 + 0x60);
    uVar7 = *(uint *)(param_1 + 100);
    if (uVar7 <= param_4 && (uint)(param_3 <= uVar10) <= uVar7 - param_4) {
      uVar14 = param_3 - uVar10;
      iVar12 = (param_4 - uVar7) - (uint)(param_3 < uVar10);
      if ((uint)(uVar14 < 0x1e8481) <= (uint)-iVar12) {
        FUN_0c983d1c(0x2ce0e34c,0x2cced3e0,*(undefined4 *)(param_1 + 0x50),uVar10,param_3,param_4,
                     uVar10,uVar7,uVar14,iVar12);
        if (-((param_4 - *(int *)(param_1 + 0x34)) - (uint)(param_3 < *(uint *)(param_1 + 0x30))) <
            (uint)(param_3 - *(uint *)(param_1 + 0x30) < 3600000000)) {
          if (2 < *(byte *)(param_1 + 0x38)) goto LAB_0c9619ea;
          cVar16 = *(byte *)(param_1 + 0x38) + 1;
        }
        else {
          cVar16 = '\x01';
          *(uint *)(param_1 + 0x30) = param_3;
          *(uint *)(param_1 + 0x34) = param_4;
        }
        *(char *)(param_1 + 0x38) = cVar16;
        uVar3 = FUN_0ca9dd58(uVar14,iVar12,1000,0);
        FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0e358,*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x54),0x2cced35c,uVar3);
        FUN_0c983d1c(0x2ce0e34c,0x2cced41c,*(undefined4 *)(param_1 + 0x50),uVar3);
      }
    }
  }
LAB_0c9619ea:
  uVar7 = *(uint *)(param_1 + 0x1c);
  if (uVar7 == 0) {
    uVar10 = 30000;
    uVar7 = 0;
  }
  else {
    uVar10 = ((uVar7 & 0xfffff) + (uVar7 >> 0x14)) % 0x19;
    uVar14 = uVar7 - uVar10;
    lVar1 = (ulonglong)uVar14 * 0xc28f5c29;
    uVar7 = (uint)(uVar7 < uVar10) * 0x3d70a3d7 + uVar14 * -0x70a3d70b +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar10 = (uint)lVar1 >> 2 | uVar7 * 0x40000000;
    uVar7 = uVar7 >> 2;
  }
  FUN_0ca6c144(0,param_1,0xc9611c9,param_1,uVar10,uVar7);
  return;
}


