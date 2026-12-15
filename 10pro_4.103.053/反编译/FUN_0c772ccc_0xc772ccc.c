// FUN_0c772ccc @ 0xc772ccc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

ushort * FUN_0c772ccc(ushort *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort *puVar10;
  char *pcVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined2 *puVar18;
  longlong lVar19;
  undefined1 auStack_e0 [88];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  ushort *puStack_44;
  uint uStack_40;
  undefined2 auStack_38 [10];
  undefined2 *puStack_24;
  
  pcVar11 = *(char **)(param_1 + 0x8a);
  if (*pcVar11 != '\b') {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2cc8daa0,0x2cca1904,0x2cddcb18,*(undefined2 *)(pcVar11 + 2));
  if (*(short *)(pcVar11 + 2) == 100) {
    bVar1 = pcVar11[8];
    FUN_0ca4ef40(4,0,0x2cc8dac0,0x2cca1904,0x2cddcb18,(uint)bVar1);
    uVar9 = (uint)(byte)pcVar11[1];
    if (uVar9 == 0x40) {
      FUN_0c280a18(0x2010e4f0);
      FUN_0c772a5c((uint)bVar1 << 0x10);
      goto LAB_0c772d00;
    }
  }
  else {
LAB_0c772d00:
    uVar9 = (uint)(byte)pcVar11[1];
  }
  uVar13 = (uint)*(ushort *)(pcVar11 + 8);
  uVar14 = uVar13 | uVar9 << 0x10;
  FUN_0ca4ef40(6,0,0x2cc8dad8,0x2cca1904,0x2cddcb18,uVar9,uVar13);
  if (uVar14 == 0x430036) {
    FUN_0ca4ef40(6,0,0x2cc8db7c,0x2cca1904,0x2cddca9c,*(undefined2 *)(pcVar11 + 0x10),uVar13);
    if (*(short *)(pcVar11 + 0x10) != 0) {
      uVar9 = 0;
      do {
        FUN_0ca4ef40(6,0,0x2cc6af68,0x2cca1904,0x2cddca9c,
                     *(undefined1 *)(*(int *)(pcVar11 + 0x14) + uVar9 * 4),
                     (int)*(short *)(*(int *)(pcVar11 + 0x14) + uVar9 * 4 + 2));
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 < *(ushort *)(pcVar11 + 0x10));
    }
    puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar8 == (undefined4 *)0x0) {
      puVar10 = (ushort *)0xffffffff;
    }
    else {
      *puVar8 = 0xf000e;
      puVar8[1] = pcVar11 + 0x10;
      puVar8[2] = 0;
      puVar10 = (ushort *)FUN_0c8f71f0();
      FUN_0ca57f88(puVar8);
    }
    return puVar10;
  }
  if (0x430036 < uVar14) {
    if (uVar14 == 0x440036) {
      puVar10 = (ushort *)FUN_0ca4ef40(4,0,0x2cc8db98,0x2cca1904,0x2cddcb18,uVar9,uVar13);
      return puVar10;
    }
LAB_0c772e76:
    puVar10 = (ushort *)
              FUN_0ca4ef40(4,0,0x2cc8d5ac,0x2cca1904,0x2cddcb18,pcVar11[1],
                           *(undefined2 *)(pcVar11 + 8));
    return puVar10;
  }
  if (uVar14 != 0x400032) {
    if (uVar14 == 0x400033) {
      FUN_0ca4ef40(6,0,0x2cc8db48,0x2cca1904,0x2cddcab4,pcVar11[0x10],uVar13);
      FUN_0c280a18(0x2010e4f0);
      if (pcVar11[0x18] != '\0') {
        FUN_0c7733b8(pcVar11 + 0x20);
      }
      uRam200e356a = 0;
      if (pcVar11[0x10] == '\0') {
        iVar7 = FUN_0c76b7dc(3);
        if (iVar7 == 6) {
          FUN_0c76cf68();
        }
        else if (iVar7 == 7) {
          FUN_0c76d420();
        }
        else if (iVar7 == 5) {
          func_0x0c596e18(&uStack_88,0,0x28);
          FUN_0c76cd38(3,uStack_6c,uStack_88,uStack_84,(undefined4)uStack_80,uStack_80._4_4_,
                       uStack_78,uStack_74,uStack_70,uStack_6c,uStack_68,uStack_64,3);
          FUN_0c8a991c(0xf002b);
          FUN_0c796820(0x2c,0,0,0,0);
        }
      }
      else {
        FUN_0c772a5c(pcVar11[0x10]);
        FUN_0ca4ef40(4,0,0x2cc8db5c,0x2cca1904,0x2cddcab4,pcVar11[0x10]);
      }
      puStack_44 = *(ushort **)(pcVar11 + 0x14);
      uRam200e356a = 1;
      if ((puStack_44 != (ushort *)0x0) && (uVar9 = (uint)*puStack_44, 6 < uVar9)) {
        uVar9 = uVar9 / 7 + (uVar9 - uVar9 / 7 >> 1);
        puStack_24 = auStack_38;
        auStack_38[0] = 7;
        if ((uVar9 & 0x3fc) != 0) {
          puVar10 = puStack_44 + 1;
          puVar12 = (ushort *)((short)(ushort)(byte)(uVar9 * 0x400000 >> 0x18) * 7 + (int)puVar10);
          do {
            while( true ) {
              uStack_54 = *(undefined4 *)puVar10;
              uStack_40 = (uint)(byte)((byte)puVar10[3] >> 7);
              puStack_44 = (ushort *)(((uint)(byte)puVar10[3] << 0x19) >> 0x1b);
              uStack_48 = (byte)puVar10[3] & 3;
              uStack_4c = (uint)*(byte *)((int)puVar10 + 5);
              iStack_50 = (int)(char)puVar10[2];
              uStack_58 = 0x2cddcacc;
              FUN_0ca4ef40(6,0,0x2cc8da5c,0x2cca1904);
              puVar18 = puStack_24;
              *(undefined4 *)(puStack_24 + 1) = *(undefined4 *)puVar10;
              uVar3 = puVar10[3];
              puVar18[3] = puVar10[2];
              *(char *)(puVar18 + 4) = (char)uVar3;
              iVar7 = FUN_0c9000b4(0x11);
              if (-1 < iVar7) break;
              uVar5 = FUN_0c9000b4(0x12);
              uStack_58 = 4;
              puVar10 = (ushort *)((int)puVar10 + 7);
              puVar6 = (ushort *)FUN_0c7735c4(uVar5,5,3,&puStack_24);
              if (puVar10 == puVar12) {
                return puVar6;
              }
            }
            uStack_58 = 4;
            puVar10 = (ushort *)((int)puVar10 + 7);
            puStack_44 = (ushort *)FUN_0c7735c4(iVar7,5,3,&puStack_24);
          } while (puVar10 != puVar12);
        }
        return puStack_44;
      }
      uStack_48 = 0x2cddcacc;
      puVar10 = (ushort *)FUN_0ca4ef40(6,0,0x2cc8da40,0x2cca1904);
      return puVar10;
    }
    goto LAB_0c772e76;
  }
  FUN_0ca4ef40(6,0,0x2cc8d168,0x2cca1904,0x2cddcaec,*(undefined2 *)(pcVar11 + 0x20),pcVar11[0x22]);
  uVar5 = *(undefined4 *)(pcVar11 + 0x18);
  iVar15 = (int)pcVar11[0x16];
  iVar16 = (int)pcVar11[0x14];
  uVar17 = *(undefined4 *)(pcVar11 + 0x10);
  FUN_0ca4ef40(6,0,0x2cc8d18c,0x2cca1904,0x2cddcaec,uVar17,iVar16,iVar15,uVar5);
  uVar4 = FUN_0c76ba24(0);
  iVar7 = FUN_0c76b72c();
  if (iVar7 == 0) {
    if (pcVar11[0x22] != '\0') {
      FUN_0ca4ef40(4,0,0x2cc8d240,0x2cca1904,0x2cddcaec,uVar17,iVar16,iVar15,uVar5);
      uVar4 = 2;
      goto LAB_0c772ef6;
    }
  }
  else {
    lVar19 = FUN_0c76ba24(1);
    if (lVar19 != 3) {
      FUN_0ca4ef40(4,0,0x2cc8daf0,0x2cca1904,0x2cddcaec,uVar4,iVar16,iVar15,uVar5);
      uVar4 = 1;
      goto LAB_0c772ef6;
    }
  }
  FUN_0c8da45c(0x2cca1904,0x17);
  uRam200e356a = 0;
  switch(pcVar11[0x22]) {
  case '\0':
    uVar2 = *(undefined2 *)(pcVar11 + 0x20);
    func_0x0c596e18(&uStack_88,0,0x28);
    FUN_0c76cd38(uVar2,uStack_6c,uStack_88,uStack_84,(undefined4)uStack_80,uStack_80._4_4_,uStack_78
                 ,uStack_74,uStack_70,uStack_6c,uStack_68,uStack_64,3);
    FUN_0c8a991c(0xf002b);
    FUN_0c796820(0x2c,0,0,0,0);
    break;
  case '\x01':
    FUN_0c76cf68();
    break;
  case '\x02':
    FUN_0c76d420();
    break;
  case '\x03':
    puVar18 = *(undefined2 **)(pcVar11 + 0x4c);
    uVar2 = *(undefined2 *)(pcVar11 + 0x20);
    if (puVar18 == (undefined2 *)0x0) {
      func_0x0c596e18(&uStack_88,0,0x28);
      uVar4 = FUN_0c76ba24(2);
      uStack_88 = CONCAT31(uStack_88._1_3_,uVar4);
      uStack_80 = FUN_0c76ba24(3);
      uVar4 = FUN_0c76ba24(1);
      FUN_0c76c528(5,uVar2,uStack_88,uStack_84,uStack_80,uStack_78,uStack_74,uStack_70,uStack_6c,
                   uStack_68,uStack_64,uVar4);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc8db24,0x2cca1904,0x2cddcad8);
      FUN_0ca42cbc(0x2cc8db3c,puVar18 + 1,*puVar18);
      FUN_0c772bc4(puVar18);
      FUN_0c76d878();
    }
  }
  uVar4 = 0;
  uRam200e356a = 1;
LAB_0c772ef6:
  func_0x0c596e18(&uStack_88,0,0x68);
  uStack_80._0_4_ = CONCAT31(uStack_80._1_3_,1);
  uStack_88 = CONCAT31(uStack_88._1_3_,uVar4);
  FUN_0c773708(auStack_e0);
  func_0x0c595e30(&uStack_78,auStack_e0,0x58);
  iVar7 = FUN_0c9000b4(0x11);
  if (iVar7 < 0) {
    iVar7 = FUN_0c9000b4(0x12);
  }
  puVar10 = (ushort *)FUN_0c7735c4(iVar7,0x40,0x33,&uStack_88,0x68);
  return puVar10;
}


