// wxpay_logid @ 0xc0f5df4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wxpay_logid(uint param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  short *unaff_r4;
  char unaff_r5;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r6;
  int unaff_r7;
  byte bVar16;
  char *unaff_r8;
  int unaff_r11;
  longlong lVar17;
  
  cRam200bb64c = param_4 + unaff_r5;
  uVar11 = param_3 * cRam200bb64c;
  cVar1 = *unaff_r8;
  *(uint *)(unaff_r7 + 0x30) = param_1 - uVar11;
  *(uint *)(unaff_r7 + 0x34) = (param_2 - ((int)uVar11 >> 0x1f)) - (uint)(param_1 < uVar11);
  uVar11 = unaff_r6;
  if (cVar1 == '\0') {
    uVar6 = 0;
    if (*(int *)(unaff_r4 + 0x12) != 0) {
      iVar5 = func_0x0c434c78(*(int *)(unaff_r4 + 0x12),0x200bb60c);
      if (iVar5 != 0) goto LAB_0c0f5e1a;
      goto LAB_0c0f5e36;
    }
LAB_0c0f5e40:
    if (cRam200bb64c != cRam200bb64d) goto LAB_0c0f5e50;
    uVar11 = 0;
  }
  else {
LAB_0c0f5e1a:
    FUN_0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b);
    FUN_0c0669c8(0x200bb60c,*(undefined4 *)(unaff_r4 + 0x12),0x40);
    uVar6 = unaff_r6;
LAB_0c0f5e36:
    if (*unaff_r8 == '\0') goto LAB_0c0f5e40;
    iVar5 = FUN_0c41d7c0(0x2c648cbf,unaff_r7 + 0x50,0);
    if (0 < iVar5) {
      iVar5 = FUN_0c065b16(unaff_r7 + 0x50);
      uVar11 = cRam200bb64c - iVar5;
      if (uVar11 != 0) {
        uVar11 = 1;
      }
    }
LAB_0c0f5e50:
    cRam200bb64d = cRam200bb64c;
    FUN_0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b);
    uVar6 = unaff_r6;
  }
  if (*unaff_r8 == '\0') {
    if (*(int *)(unaff_r7 + 0x44) != *(int *)(unaff_r7 + 0x34) ||
        *(int *)(unaff_r7 + 0x40) != *(int *)(unaff_r7 + 0x30)) {
LAB_0c0f5e96:
      iVar5 = FUN_0c03b094(0,unaff_r7 + 0x20);
      if (iVar5 == 0) {
        lVar4 = *(longlong *)(unaff_r7 + 0x30);
        lVar17 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * 1000000000;
        uVar13 = (uint)lVar17;
        uVar12 = *(uint *)(unaff_r7 + 0x28);
        uVar14 = uVar13 + uVar12;
        lVar2 = (ulonglong)*(uint *)(unaff_r7 + 0x40) * 1000000000;
        uVar8 = (uint)lVar2;
        uVar6 = *(uint *)(unaff_r7 + 0x48);
        uVar9 = uVar8 + uVar6;
        uVar15 = uVar14 - uVar9;
        iVar5 = ((*(int *)(unaff_r7 + 0x24) * 1000000000 + (int)((ulonglong)lVar17 >> 0x20) +
                 ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar13,uVar12)) -
                (*(int *)(unaff_r7 + 0x44) * 1000000000 + (int)((ulonglong)lVar2 >> 0x20) +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6))) - (uint)(uVar14 < uVar9);
        lVar17 = (ulonglong)*(uint *)(unaff_r7 + 0x30) * 1000000000;
        uVar6 = (uint)lVar17;
        uVar8 = *(uint *)(unaff_r7 + 0x38);
        uVar12 = uVar8 + uVar6;
        uVar10 = 1000000000;
        FUN_0c486984(uVar12 + uVar15,
                     iVar5 + *(int *)(unaff_r7 + 0x34) * 1000000000 +
                             (int)((ulonglong)lVar17 >> 0x20) +
                             ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar6) +
                             (uint)CARRY4(uVar12,uVar15),1000000000,0);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
        lVar17 = FUN_0c486984(uVar15,iVar5,1000000000,0);
        *(longlong *)(unaff_r7 + 0x30) = lVar17 + lVar4;
        FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
      }
      goto LAB_0c0f5f2a;
    }
    uVar12 = *(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38);
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    if ((1000000 < uVar12) || (uVar6 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    iVar5 = FUN_0c45f188(unaff_r7 + 0x30);
    FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
    if (iVar5 < 0) {
      FUN_0c06b0e8(3,0x2c648d35,0x2c7439c5,0x2c64992b);
      goto LAB_0c0f5bb6;
    }
    uVar6 = 1;
  }
  bVar16 = *(byte *)(unaff_r4 + 0x16);
  if (bVar16 != 0) {
    bVar16 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar3 = false, *_FUN_0c0f6154 != bVar16)) {
    *_FUN_0c0f6154 = bVar16;
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
    bVar3 = true;
  }
  if (((uVar6 != 0) || (uVar11 != 0)) || (bVar3)) {
    uVar12 = (uint)*(byte *)(unaff_r4 + 0xe);
    *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
    if (uVar12 != 0) {
      uVar12 = *(uint *)(unaff_r4 + 0x12);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar12;
    puVar7 = (undefined1 *)FUN_0c071170(0x48);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 1;
      iVar5 = *(int *)(unaff_r7 + 0x10);
      puVar7[4] = puVar7[4] & 0xf8 | (byte)((uVar6 & 1) << 1) | bVar16 & 1 |
                  (byte)((uVar11 & 1) << 2);
      puVar7[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      if (iVar5 == 0) {
        iVar5 = 0x2c62996e;
      }
      FUN_0c0669b4(puVar7 + 6,iVar5);
      uVar10 = 0x2c6af372;
      if (bVar16 != 0) {
        uVar10 = 0x2c68ec59;
      }
      iVar5 = algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar10,&UNK_0c1700e9);
      if ((iVar5 == 0) &&
         (iVar5 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar7 + 6,&UNK_0c1700e9), iVar5 == 0)) {
        FUN_0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
        iVar5 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
        if (iVar5 == 0) goto LAB_0c0f6118;
      }
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
      FUN_0c070790(puVar7);
    }
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if (*(int *)(unaff_r7 + 0x18) << 0x1f < 0) {
    if (*unaff_r4 == 0x202) {
      FUN_0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    FUN_0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                 *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    FUN_0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    FUN_0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


