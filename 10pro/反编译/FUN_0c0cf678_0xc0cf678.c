// FUN_0c0cf678 @ 0xc0cf678  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0cf6b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c0cf678(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint in_fpscr;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar3 = *(uint *)(iRam200ec280 + 0x608);
  if (uVar3 != 0) {
    if (2 < uVar3) {
      uVar3 = 3;
    }
    iVar7 = iRam200ec280 + uVar3 * 8;
    uVar18 = *(undefined8 *)(iVar7 + 0x5c8);
    FUN_0c0d88e8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)*(undefined8 *)(iVar7 + 0x5e8),
                 &uStack_50,&uStack_48);
    uVar14 = uStack_4c;
    uVar13 = uStack_50;
    iVar2 = FUN_0c67e390(uStack_50,uStack_4c,0x60000000,0x40426666);
    iVar7 = iRam200ec280;
    if (iVar2 != 0) {
      if (*(int *)(iRam200ec280 + 0x608) != 1) {
        return;
      }
      *(undefined4 *)(iRam200ec280 + 0x5b0) = 0x45610000;
      *(undefined4 *)(iVar7 + 0x608) = 0;
      *(undefined2 *)(iVar7 + 0x60c) = 0;
      *(undefined1 *)(iVar7 + 0x60e) = 0xff;
      return;
    }
    if ((*(char *)(iRam200ec280 + 0x60d) == '\x01') &&
       (iVar7 = FUN_0c67e390(uVar13,uVar14,0xc0000000,0x4053d8f5), iVar7 != 0)) {
      return;
    }
  }
  iVar7 = iRam200ec280;
  uVar3 = *(uint *)(iRam200ec280 + 0x608);
  if (*(char *)(iRam200ec280 + 0x60d) == '\x01') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(iRam200ec280 + 0x60d) = uVar6;
  uVar15 = *(undefined4 *)(iVar7 + 0x5b8);
  uVar16 = *(undefined4 *)(iVar7 + 0x5bc);
  uVar13 = *(undefined4 *)(iVar7 + 0x5c0);
  uVar14 = *(undefined4 *)(iVar7 + 0x5c4);
  if (uVar3 < 4) {
    iVar2 = iVar7 + uVar3 * 8;
    *(undefined4 *)(iVar2 + 0x5c8) = uVar15;
    *(undefined4 *)(iVar2 + 0x5cc) = uVar16;
    *(undefined4 *)(iVar2 + 0x5e8) = uVar13;
    *(undefined4 *)(iVar2 + 0x5ec) = uVar14;
  }
  else {
    func_0x0c4c7d80(iVar7 + 0x5c8,iVar7 + 0x5d0,0x18);
    func_0x0c4c7d80(iVar7 + 0x5e8,iVar7 + 0x5f0,0x18);
    *(undefined4 *)(iVar7 + 0x5e0) = uVar15;
    *(undefined4 *)(iVar7 + 0x5e4) = uVar16;
    *(undefined4 *)(iVar7 + 0x600) = uVar13;
    *(undefined4 *)(iVar7 + 0x604) = uVar14;
  }
  *(uint *)(iVar7 + 0x608) = uVar3 + 1;
  *(undefined1 *)(iVar7 + 0x60c) = 0;
  if (uVar3 + 1 < 4) {
    return;
  }
  iVar7 = 0;
  do {
    iVar2 = iRam200ec280 + iVar7 * 8;
    iVar11 = iVar7 + 1;
    iVar8 = iRam200ec280 + iVar11 * 8;
    uVar19 = *(undefined8 *)(iVar2 + 0x5e8);
    uVar20 = *(undefined8 *)(iVar8 + 0x5c8);
    uVar18 = *(undefined8 *)(iVar2 + 0x5c8);
    FUN_0c0d88e8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                 (int)((ulonglong)uVar19 >> 0x20),(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),
                 (int)*(undefined8 *)(iVar8 + 0x5e8),&uStack_50,&uStack_48);
    uVar13 = FUN_0c67e49c(uStack_50,uStack_4c);
    iVar2 = iRam200ec280;
    iVar7 = iRam200ec280 + iVar7 * 4;
    *(undefined4 *)(iVar7 + 0x590) = uVar13;
    uVar13 = FUN_0c67e49c(uStack_48,uStack_44);
    *(undefined4 *)(iVar7 + 0x5a0) = uVar13;
    iVar7 = iVar11;
  } while (iVar11 != 3);
  fVar17 = (float)*(undefined8 *)(iVar2 + 0x5e0);
  FUN_0c0d88e8(fVar17,(int)((ulonglong)*(undefined8 *)(iVar2 + 0x5e0) >> 0x20),
               (int)*(undefined8 *)(iVar2 + 0x600),
               (int)((ulonglong)*(undefined8 *)(iVar2 + 0x600) >> 0x20),
               (int)*(undefined8 *)(iVar2 + 0x5c8),
               (int)((ulonglong)*(undefined8 *)(iVar2 + 0x5c8) >> 0x20),
               (int)*(undefined8 *)(iVar2 + 0x5e8),&uStack_50,&uStack_48);
  uVar13 = FUN_0c67e49c(uStack_50,uStack_4c);
  iVar7 = iRam200ec280;
  *(undefined4 *)(iRam200ec280 + 0x59c) = uVar13;
  uVar13 = FUN_0c67e49c(uStack_48,uStack_44);
  *(undefined4 *)(iVar7 + 0x5ac) = uVar13;
  FUN_0c36f174(*(float *)(iVar7 + 0x590) - 80.0);
  uVar3 = in_fpscr & 0xfffffff | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
          (uint)(40.0 <= fVar17) << 0x1d;
  if ((int)uVar3 < 0) {
    FUN_0c36f174(*(float *)(iRam200ec280 + 0x594) - 80.0);
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
            (uint)(40.0 <= fVar17) << 0x1d;
    if (-1 < (int)uVar3) goto LAB_0c0cf844;
    FUN_0c36f174(*(float *)(iRam200ec280 + 0x598) - 80.0);
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
            (uint)(40.0 <= fVar17) << 0x1d;
    if (-1 < (int)uVar3) goto LAB_0c0cf844;
    FUN_0c36f174(*(float *)(iRam200ec280 + 0x59c) - 80.0);
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
            (uint)(40.0 <= fVar17) << 0x1d;
    uVar12 = (uint)((int)uVar3 < 0);
  }
  else {
LAB_0c0cf844:
    uVar12 = 0;
  }
  FUN_0c0cd940(*(float *)(iRam200ec280 + 0x5a0) - *(float *)(iRam200ec280 + 0x5a4));
  FUN_0c36f174(fVar17 - 90.0);
  FUN_0c0cd940(*(float *)(iRam200ec280 + 0x5a4) - *(float *)(iRam200ec280 + 0x5a8));
  FUN_0c36f174(fVar17 - 90.0);
  FUN_0c0cd940(*(float *)(iRam200ec280 + 0x5a8) - *(float *)(iRam200ec280 + 0x5ac));
  FUN_0c36f174(fVar17 - 90.0);
  FUN_0c0cd940(*(float *)(iRam200ec280 + 0x5ac) - *(float *)(iRam200ec280 + 0x5a0));
  FUN_0c36f174(fVar17 - 90.0);
  FUN_0c36f174(*(float *)(iRam200ec280 + 0x590) - *(float *)(iRam200ec280 + 0x594));
  uVar3 = uVar3 & 0xfffffff | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
          (uint)(40.0 <= fVar17) << 0x1d;
  if ((int)uVar3 < 0) {
    pfVar4 = (float *)(iRam200ec280 + 0x598);
    pfVar9 = (float *)(iRam200ec280 + 0x59c);
    FUN_0c36f174(*pfVar4 - *pfVar9);
    uVar3 = uVar3 & 0xfffffff;
    uVar5 = uVar3 | (uint)(fVar17 < 30.0) << 0x1f | (uint)(fVar17 == 30.0) << 0x1e |
            (uint)(30.0 <= fVar17) << 0x1d;
    if ((int)uVar5 < 0) {
      pfVar9 = (float *)0x1;
    }
    if (-1 < (int)uVar5) {
      pfVar9 = (float *)0x0;
    }
    uVar5 = uVar3 | (uint)(fVar17 < 30.0) << 0x1f | (uint)(fVar17 == 30.0) << 0x1e |
            (uint)(30.0 <= fVar17) << 0x1d;
    uVar10 = (uint)pfVar9 & 1;
    if (-1 < (int)(uVar3 | (uint)(fVar17 < 30.0) << 0x1f | (uint)(fVar17 == 30.0) << 0x1e |
                  (uint)(30.0 <= fVar17) << 0x1d)) {
      uVar10 = 0;
    }
    if ((int)uVar5 < 0) {
      pfVar4 = (float *)0x1;
    }
    if (-1 < (int)uVar5) {
      pfVar4 = (float *)0x0;
    }
    uVar5 = (uint)pfVar4 & 1;
    if (-1 < (int)(uVar3 | (uint)(fVar17 < 30.0) << 0x1f | (uint)(fVar17 == 30.0) << 0x1e |
                  (uint)(30.0 <= fVar17) << 0x1d)) {
      uVar5 = 0;
    }
    uVar5 = uVar10 & uVar12 & uVar5;
    if (-1 < (int)(uVar3 | (uint)(fVar17 < 40.0) << 0x1f | (uint)(fVar17 == 40.0) << 0x1e |
                  (uint)(40.0 <= fVar17) << 0x1d)) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(iRam200ec280 + 0x60f) = 0;
      goto LAB_0c0cf986;
    }
  }
  *(char *)(iRam200ec280 + 0x60f) = *(char *)(iRam200ec280 + 0x60f) + '\x01';
LAB_0c0cf986:
  iVar7 = iRam200ec280;
  bVar1 = 3 < *(byte *)(iRam200ec280 + 0x60f);
  if (bVar1) {
    *(undefined1 *)(iRam200ec280 + 0x60f) = 4;
  }
  *(bool *)(iVar7 + 0x610) = !bVar1;
  return;
}


