// FUN_0c0bf814 @ 0xc0bf814  (thumb)

int FUN_0c0bf814(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  undefined2 uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  
  if (param_1 != 0) {
    unaff_r5 = unaff_r5 | 0x100;
  }
  *(uint *)(unaff_r4 + 8) = unaff_r5;
  if ((unaff_r9 == 1) && (*(short *)(unaff_r4 + 0x174) != -1)) {
    uVar11 = (uint)((*(ushort *)(unaff_r4 + 0x1b4) & 0x201) != 0);
    if ((int)((uint)*(ushort *)(unaff_r4 + 0x1b4) << 0x1a) < 0) {
      uVar11 = uVar11 | 2;
    }
  }
  else {
    uVar11 = (*(ushort *)(unaff_r4 + 0xcc) & 1) << 1;
    if ((int)((uint)*(ushort *)(unaff_r4 + 0xcc) << 0x1e) < 0) {
      uVar11 = uVar11 | 1;
    }
  }
  *(uint *)(unaff_r4 + 0xc) = *(uint *)(unaff_r4 + 0xc) | uVar11;
  FUN_0c476b28();
  bVar17 = false;
  for (iVar3 = 0; iVar3 < *(int *)(unaff_r4 + 0x24); iVar3 = iVar3 + 1) {
    puVar6 = (uint *)0x2c638ca4;
    iVar7 = *(int *)(*(int *)(unaff_r4 + 0x28) + iVar3 * 4);
    iVar14 = 0xb;
    do {
      if (((uint)*(ushort *)(iVar7 + 8) == *puVar6) &&
         (((uint)*(ushort *)(iVar7 + 10) == puVar6[1] || (puVar6[1] == 0xffffffff)))) {
        uVar11 = puVar6[2];
        goto LAB_0c0bfa56;
      }
      iVar14 = iVar14 + -1;
      puVar6 = puVar6 + 3;
    } while (iVar14 != 0);
    uVar11 = 0;
LAB_0c0bfa56:
    *(uint *)(iVar7 + 4) = uVar11;
    if (uVar11 == 0x756e6963) {
      bVar17 = true;
    }
    else if (uVar11 == 0x73796d62) {
      bVar17 = true;
    }
  }
  if (!bVar17) {
    unaff_r7[6] = 0x756e6963;
    unaff_r7[7] = 0x10003;
    unaff_r7[5] = unaff_r4;
    uVar11 = lv_event_get_self_size_info(0x2c638c70,0,unaff_r7 + 5);
    unaff_r7[4] = uVar11;
    if (((uVar11 != 0) && ((uVar11 & 0xff) != 0xa3)) && ((uVar11 & 0xff) != 7)) goto LAB_0c0bf48a;
    unaff_r7[4] = 0;
  }
  iVar3 = *(int *)(unaff_r4 + 800);
  if (iVar3 != 0) {
    uVar11 = (uint)*(ushort *)(unaff_r4 + 0xb2);
    uVar15 = *(undefined4 *)(*(int *)(unaff_r4 + 0x68) + 0x1c);
    iVar14 = (int)*(short *)(unaff_r4 + 0x176);
    if ((uVar11 == 0) || (*(short *)(unaff_r4 + 0x174) == -1)) {
      iVar14 = 1;
      uVar11 = 1;
    }
    uVar4 = FUN_0c0b6396(uVar15,0x10,0,iVar3);
    iVar7 = unaff_r7[4];
    *(undefined4 *)(unaff_r4 + 0x20) = uVar4;
    if (iVar7 != 0) goto LAB_0c0bf48a;
    iVar7 = FUN_0c0b6396(uVar15,4,0,iVar3);
    unaff_r7[3] = iVar7;
    if (unaff_r7[4] != 0) goto LAB_0c0bf48a;
    unaff_r7[2] = uVar11 >> 1;
    iVar7 = 0;
    iVar16 = 0;
    do {
      *unaff_r7 = *(int *)(unaff_r4 + 0x20);
      pcVar12 = *(code **)(unaff_r8 + 0x6c);
      unaff_r7[1] = iVar7;
      iVar5 = (*pcVar12)();
      iVar7 = unaff_r7[1];
      unaff_r7[4] = iVar5;
      if (iVar5 == 0) {
        iVar5 = *unaff_r7;
        *(short *)(iVar5 + iVar16 * 0x10) = (short)(unaff_r7[10] >> 6);
        uVar8 = (uint)*(ushort *)(unaff_r7 + 5);
        iVar5 = iVar5 + iVar16 * 0x10;
        *(short *)(iVar5 + 2) = (short)((int)(uVar8 * iVar14 + unaff_r7[2]) / (int)uVar11);
        *(uint *)(iVar5 + 8) = uVar8 << 6;
        uVar1 = *(ushort *)((int)unaff_r7 + 0x16);
        iVar13 = (uint)uVar1 << 6;
        *(int *)(iVar5 + 0xc) = iVar13;
        *(int *)(iVar5 + 4) = iVar13;
        if ((uVar8 != 0) && (uVar1 != 0)) {
          *(int *)(unaff_r7[3] + iVar16 * 4) = iVar7;
          iVar16 = iVar16 + 1;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar3 != iVar7);
    uVar15 = FUN_0c0b6396(uVar15,4,iVar3,iVar16);
    if (iVar16 != 0) {
      *(undefined4 *)(unaff_r4 + 0x324) = uVar15;
      *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 2;
      *(int *)(unaff_r4 + 0x1c) = iVar16;
    }
  }
  uVar11 = *(uint *)(unaff_r4 + 8);
  bVar17 = (uVar11 & 3) == 0;
  if (bVar17) {
    uVar11 = uVar11 | 1;
  }
  if (bVar17) {
    *(uint *)(unaff_r4 + 8) = uVar11;
  }
  if (-1 < *(int *)(unaff_r4 + 8) << 0x1f) goto LAB_0c0bf48a;
  *(int *)(unaff_r4 + 0x34) = (int)*(short *)(unaff_r4 + 0xc4);
  *(int *)(unaff_r4 + 0x38) = (int)*(short *)(unaff_r4 + 0xc6);
  *(int *)(unaff_r4 + 0x3c) = (int)*(short *)(unaff_r4 + 200);
  *(int *)(unaff_r4 + 0x40) = (int)*(short *)(unaff_r4 + 0xca);
  *(undefined2 *)(unaff_r4 + 0x44) = *(undefined2 *)(unaff_r4 + 0xb2);
  if ((*(short *)(unaff_r4 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x1b4) << 0x18))) {
    sVar2 = *(short *)(unaff_r4 + 0xdc);
    sVar9 = *(short *)(unaff_r4 + 0xde);
    *(short *)(unaff_r4 + 0x46) = sVar2;
    *(short *)(unaff_r4 + 0x48) = sVar9;
    *(short *)(unaff_r4 + 0x4a) = (*(short *)(unaff_r4 + 0xe0) + sVar2) - sVar9;
    if ((sVar2 == 0 && sVar9 == 0) && (*(short *)(unaff_r4 + 0x174) != -1)) {
      sVar2 = *(short *)(unaff_r4 + 0x1ba);
      sVar9 = *(short *)(unaff_r4 + 0x1bc);
      if (sVar9 != 0 || sVar2 != 0) {
        *(short *)(unaff_r4 + 0x46) = sVar2;
        goto LAB_0c0bf9dc;
      }
      *(short *)(unaff_r4 + 0x46) = *(short *)(unaff_r4 + 0x1c0);
      *(short *)(unaff_r4 + 0x48) = -*(short *)(unaff_r4 + 0x1c2);
      sVar9 = *(short *)(unaff_r4 + 0x1c0) + *(short *)(unaff_r4 + 0x1c2);
      goto LAB_0c0bf9e8;
    }
  }
  else {
    sVar2 = *(short *)(unaff_r4 + 0x1ba);
    sVar9 = *(short *)(unaff_r4 + 0x1bc);
    *(short *)(unaff_r4 + 0x46) = sVar2;
LAB_0c0bf9dc:
    *(short *)(unaff_r4 + 0x48) = sVar9;
    sVar9 = (sVar2 + *(short *)(unaff_r4 + 0x1be)) - sVar9;
LAB_0c0bf9e8:
    *(short *)(unaff_r4 + 0x4a) = sVar9;
  }
  *(undefined2 *)(unaff_r4 + 0x4c) = *(undefined2 *)(unaff_r4 + 0xe2);
  if (*(char *)(unaff_r4 + 0x124) == '\0') {
    uVar10 = *(undefined2 *)(unaff_r4 + 0x4a);
  }
  else {
    uVar10 = *(undefined2 *)(unaff_r4 + 0x132);
  }
  *(undefined2 *)(unaff_r4 + 0x4e) = uVar10;
  *(short *)(unaff_r4 + 0x50) = *(short *)(unaff_r4 + 0x1e4) - *(short *)(unaff_r4 + 0x1e6) / 2;
  *(short *)(unaff_r4 + 0x52) = *(short *)(unaff_r4 + 0x1e6);
LAB_0c0bf48a:
  return unaff_r7[4];
}


