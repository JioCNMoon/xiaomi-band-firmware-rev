// FUN_0c0f5e86 @ 0xc0f5e86  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f5e86(void)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint in_r3;
  short *unaff_r4;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  int unaff_r7;
  byte bVar14;
  uint unaff_r9;
  int unaff_r11;
  char in_NG;
  char in_OV;
  longlong lVar15;
  
  if (in_NG != in_OV) {
    in_r3 = -in_r3;
  }
  if ((1000000 < in_r3) || (unaff_r6 != 0)) {
    iVar4 = FUN_0c03b094(0,unaff_r7 + 0x20);
    if (iVar4 == 0) {
      lVar3 = *(longlong *)(unaff_r7 + 0x30);
      lVar15 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * 1000000000;
      uVar11 = (uint)lVar15;
      uVar7 = *(uint *)(unaff_r7 + 0x28);
      uVar12 = uVar11 + uVar7;
      lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x40) * 1000000000;
      uVar8 = (uint)lVar1;
      uVar5 = *(uint *)(unaff_r7 + 0x48);
      uVar9 = uVar8 + uVar5;
      uVar13 = uVar12 - uVar9;
      iVar4 = ((*(int *)(unaff_r7 + 0x24) * 1000000000 + (int)((ulonglong)lVar15 >> 0x20) +
               ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar7)) -
              (*(int *)(unaff_r7 + 0x44) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5))) - (uint)(uVar12 < uVar9);
      lVar15 = (ulonglong)*(uint *)(unaff_r7 + 0x30) * 1000000000;
      uVar5 = (uint)lVar15;
      uVar8 = *(uint *)(unaff_r7 + 0x38);
      uVar7 = uVar8 + uVar5;
      uVar10 = 1000000000;
      FUN_0c486984(uVar7 + uVar13,
                   iVar4 + *(int *)(unaff_r7 + 0x34) * 1000000000 + (int)((ulonglong)lVar15 >> 0x20)
                           + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar5) +
                           (uint)CARRY4(uVar7,uVar13),1000000000,0);
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      lVar15 = FUN_0c486984(uVar13,iVar4,1000000000,0);
      *(longlong *)(unaff_r7 + 0x30) = lVar15 + lVar3;
      FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
    }
    iVar4 = FUN_0c45f188(unaff_r7 + 0x30);
    FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c648d35,0x2c7439c5,0x2c64992b);
      goto LAB_0c0f5bb6;
    }
    unaff_r6 = 1;
  }
  bVar14 = *(byte *)(unaff_r4 + 0x16);
  if (bVar14 != 0) {
    bVar14 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, *_FUN_0c0f6154 != bVar14)) {
    *_FUN_0c0f6154 = bVar14;
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
    bVar2 = true;
  }
  if (((unaff_r6 != 0) || (unaff_r9 != 0)) || (bVar2)) {
    uVar5 = (uint)*(byte *)(unaff_r4 + 0xe);
    *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
    if (uVar5 != 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x12);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar5;
    puVar6 = (undefined1 *)FUN_0c071170(0x48);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 1;
      iVar4 = *(int *)(unaff_r7 + 0x10);
      puVar6[4] = puVar6[4] & 0xf8 | (byte)((unaff_r6 & 1) << 1) | bVar14 & 1 |
                  (byte)((unaff_r9 & 1) << 2);
      puVar6[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      if (iVar4 == 0) {
        iVar4 = 0x2c62996e;
      }
      FUN_0c0669b4(puVar6 + 6,iVar4);
      uVar10 = 0x2c6af372;
      if (bVar14 != 0) {
        uVar10 = 0x2c68ec59;
      }
      iVar4 = algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar10,&UNK_0c1700e9);
      if ((iVar4 == 0) &&
         (iVar4 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar6 + 6,&UNK_0c1700e9), iVar4 == 0)) {
        FUN_0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
        iVar4 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
        if (iVar4 == 0) goto LAB_0c0f6118;
      }
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
      FUN_0c070790(puVar6);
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


