// FUN_0c270010 @ 0xc270010  (thumb)

/* WARNING: Instruction at (ram,0x0c33034e) overlaps instruction at (ram,0x0c33034c)
    */

int FUN_0c270010(undefined4 *param_1,char *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *unaff_r11;
  uint uVar16;
  undefined *in_r12;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  ulonglong uVar22;
  char *pcStack_2c;
  undefined4 uStack_28;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  puVar11 = *(undefined4 **)(param_2 + 8);
  if (puVar11 == (undefined4 *)0x0) goto LAB_0c2700e8;
  pcVar12 = (char *)puVar11[2];
  if (pcVar12 != (char *)0x0) {
    iVar2 = FUN_0c270010(param_1,*(undefined4 *)(pcVar12 + 8));
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = bZK(param_3);
    if (iVar2 == 0) {
      return 0x1b;
    }
    unaff_r11 = *(undefined4 **)(pcVar12 + 0x14);
    switch(*pcVar12) {
    case '\x01':
      pcStack_2c = (char *)FUN_0c251f44(param_1);
      if (pcStack_2c == (char *)0x0) {
        FUN_0c251e8c();
        return 0x1b;
      }
      iVar3 = FUN_0c270010(param_1,*(undefined4 *)(pcVar12 + 0x24),pcStack_2c);
      if ((iVar3 != 0) || (iVar3 = FUN_0c252490(iVar2,pcStack_2c), iVar3 != 0)) {
        FUN_0c251e8c(pcStack_2c);
        return iVar3;
      }
      break;
    case '\x02':
      iVar3 = FUN_0c252078(iVar2,*(undefined4 *)(pcVar12 + 0xc),0xffffffff);
      goto joined_r0x0c270148;
    case '\x03':
    case '\x04':
      iVar3 = FUN_0c252130(iVar2,*(undefined4 *)(pcVar12 + 0xc));
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*pcVar12 != '\x04') break;
      if (unaff_r11 != (undefined4 *)0x0) goto code_r0x0c270150;
      iVar3 = FUN_0c252040(iVar2,0);
      goto joined_r0x0c270332;
    case '\x05':
      if (unaff_r11 == (undefined4 *)0x0) {
        unaff_r11 = (undefined4 *)0x2cbc09d8;
      }
    case '\x06':
      in_r12 = &UNK_0c32f471;
      iVar3 = FUN_0c252378(iVar2,0,*(undefined4 *)(pcVar12 + 0x30),*(undefined4 *)(pcVar12 + 0x34),
                           &UNK_0c32f471,&UNK_0c32f641,0,pcVar12);
joined_r0x0c270148:
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    if (unaff_r11 != (undefined4 *)0x0) {
code_r0x0c270150:
      iVar3 = FUN_0c252040(iVar2,unaff_r11);
joined_r0x0c270332:
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = FUN_0c2522a4(iVar2,*(undefined4 *)(pcVar12 + 0x18));
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0c252340(iVar2,*(undefined4 *)(pcVar12 + 0x20));
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0c2522dc(iVar2,*(undefined4 *)(pcVar12 + 0x1c));
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar2 = FUN_0c252008(iVar2,*(undefined4 *)(pcVar12 + 0x10));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar19 = 0xc2701a5;
  uVar22 = bZK(param_3);
  iVar2 = (int)(uVar22 >> 0x20);
  puVar9 = (undefined4 *)uVar22;
  if (puVar9 == (undefined4 *)0x0) {
    return 0x1b;
  }
  puVar14 = (undefined4 *)puVar11[5];
  puVar13 = puVar9;
  switch(*(undefined1 *)puVar11) {
  case 1:
    puVar9 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0x3e);
    while( true ) {
      puVar13 = (undefined4 *)uVar22;
      in_r12 = in_r12 + -1;
      *(byte *)((int)param_1 + (int)param_2) = (byte)(uVar22 >> 0x20) & *(byte *)(puVar9 + -2);
      uVar22 = (ulonglong)CONCAT24(*(ushort *)(puVar11 + 1),puVar9);
      param_2 = pcStack_2c;
      if ((int)in_r12 < (int)(uint)*(ushort *)(puVar11 + 1)) break;
code_r0x0c3302d2:
      while( true ) {
        uVar7 = (uint)puVar13 >> (uVar19 & 0xff) | param_3 << (0x20 - uVar19 & 0xff);
        if (-1 < (int)(uVar19 - 0x20)) {
          uVar7 = uVar7 | (int)param_3 >> (uVar19 - 0x20 & 0xff);
        }
        *unaff_r11 = uRam2cb62500;
        unaff_r11[1] = uRam2cb62504;
        param_2 = (char *)((uint)((int)in_r12 << 0x10) >> 0x13);
        param_1 = (undefined4 *)*puVar11;
        *puVar14 = uRam2cb6250c;
        puVar14[1] = uRam2cb62510;
        uVar19 = uVar19 + 1;
        puVar10 = (undefined *)((uint)in_r12 & 7);
        if (param_2 == (char *)0x0) {
          puVar10 = in_r12;
        }
        puVar9 = (undefined4 *)(&stack0xffffffef + -(int)puVar10);
        uVar22 = (ulonglong)CONCAT14(*(byte *)((int)param_1 + (int)param_2),puVar13);
        if ((uVar7 & 1) == 0) break;
        in_r12 = in_r12 + -1;
        *(byte *)((int)param_1 + (int)param_2) =
             (&stack0xffffffdf)[-(int)puVar10] | *(byte *)((int)param_1 + (int)param_2);
FUN_0c330338:
        uVar22 = (ulonglong)CONCAT24(*(ushort *)(puVar11 + 1),puVar9);
        param_2 = pcStack_2c;
        if ((int)in_r12 < (int)(uint)*(ushort *)(puVar11 + 1)) goto code_r0x0c330342;
      }
    }
    break;
  case 2:
    goto FUN_0c330338;
  case 3:
  case 4:
    param_3 = param_3 | (uint)puVar9;
    puVar11 = param_1 + -8;
    bVar21 = -1 < (int)puVar11;
    if (bVar21) {
      puVar11 = (undefined4 *)((int)param_3 >> ((uint)puVar11 & 0xff));
    }
    in_r12 = (undefined *)((uint)(param_2 + iVar2 + -1) & 0xffff);
    puVar13 = (undefined4 *)
              ((uint)(0xc2701c0 << ((uint)param_1 & 0xff)) >> ((uint)param_1 & 0xff) |
              param_3 << (0x20U - (int)param_1 & 0xff));
    if (bVar21) {
      puVar13 = (undefined4 *)((uint)puVar13 | (uint)puVar11);
    }
    *(short *)((int)puVar9 + 6) = (short)(param_2 + iVar2 + -1);
    param_3 = (int)param_3 >> ((uint)param_1 & 0xff);
    puVar11 = puVar9;
    if (iVar2 <= (int)in_r12) {
      uVar19 = 0;
      unaff_r11 = &uStack_28;
      puVar14 = (undefined4 *)&stack0xffffffe0;
      pcStack_2c = param_2;
      goto code_r0x0c3302d2;
    }
    break;
  case 5:
    param_1 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0x3e);
    puVar11 = (undefined4 *)(uint)*(ushort *)(param_1 + 1);
    goto code_r0x0c33007e;
  case 6:
    *(short *)puVar9 = (short)param_2;
code_r0x0c33007e:
    uVar19 = ((uint)(iVar2 + (int)puVar11) & 0xffff) - 1;
    puVar9 = (undefined4 *)(uVar19 & 0xffff);
    *(short *)((int)param_1 + 6) = (short)uVar19;
    puVar6 = (undefined1 *)((int)puVar11 + (0x3f - (int)puVar9));
    uVar1 = SUB42((undefined1 *)(iVar2 + (int)puVar11),0);
    if (puVar9 < puVar11) {
      *(undefined2 *)(param_1 + 1) = uVar1;
      return 0;
    }
    uVar20 = 0;
    iVar2 = 0;
    uVar19 = 1;
    uVar8 = 0;
    uVar7 = (uint)puVar6 & 0xffff;
    do {
      while( true ) {
        uVar17 = (uint)puVar9 & 7;
        uVar16 = (uint)((int)puVar9 << 0x10) >> 0x13;
        uVar15 = 7 - (int)puVar9;
        if (uVar16 == 0) break;
        puVar9 = (undefined4 *)((int)puVar9 + -1);
        iVar3 = (int)(uint)((byte *)*param_1)[uVar16] >> (7 - uVar17 & 0xff);
        uVar15 = (iVar3 << 0x1f) >> 0x1f & uVar19;
        bVar21 = CARRY4(uVar15,uVar20);
        uVar20 = uVar15 + uVar20;
        iVar2 = iVar2 + ((iVar3 << 0x1f) >> 0x1f & uVar8) + (uint)bVar21;
        bVar21 = CARRY4(uVar19,uVar19);
        uVar19 = uVar19 * 2;
        uVar8 = uVar8 * 2 + (uint)bVar21;
        if (puVar9 == (undefined4 *)((int)puVar11 + -1)) goto code_r0x0c3300f2;
      }
      puVar9 = (undefined4 *)((int)puVar9 + -1);
      iVar3 = (int)(uint)*(byte *)*param_1 >> (uVar15 & 0xff);
      uVar15 = (iVar3 << 0x1f) >> 0x1f & uVar19;
      bVar21 = CARRY4(uVar15,uVar20);
      uVar20 = uVar15 + uVar20;
      iVar2 = iVar2 + ((iVar3 << 0x1f) >> 0x1f & uVar8) + (uint)bVar21;
      bVar21 = CARRY4(uVar19,uVar19);
      uVar19 = uVar19 * 2;
      uVar8 = uVar8 * 2 + (uint)bVar21;
    } while ((undefined4 *)((int)puVar11 + -1) != puVar9);
code_r0x0c3300f2:
    uVar19 = iVar2 << ((uint)puVar6 & 0xff) | uVar20 << (uVar7 - 0x20 & 0xff) |
             uVar20 >> (0x20 - uVar7 & 0xff);
    uVar18 = (ushort)((uVar20 << ((uint)puVar6 & 0xff)) >> ((uint)puVar6 & 0xff)) |
             (ushort)(uVar19 << (0x20 - uVar7 & 0xff));
    if (-1 < (int)(uVar7 - 0x20)) {
      uVar18 = uVar18 | (ushort)((int)uVar19 >> (uVar7 - 0x20 & 0xff));
    }
    *(undefined2 *)(param_1 + 1) = uVar1;
    return (int)(short)uVar18;
  default:
    if ((puVar14 != (undefined4 *)0x0) && (iVar2 = FUN_0c252040(puVar9,puVar14), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = FUN_0c2522a4(puVar9,puVar11[6]);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c252340(puVar9,puVar11[8]);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c2522dc(puVar9,puVar11[7]);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c252008(puVar9,puVar11[4]);
    if (iVar2 != 0) {
      return iVar2;
    }
LAB_0c2700e8:
    iVar2 = bZK(param_3);
    if (iVar2 == 0) {
      return 0x1b;
    }
    iVar3 = *(int *)(param_2 + 0x14);
    switch(*param_2) {
    case '\x01':
      iVar4 = FUN_0c251f44(param_1);
      if (iVar4 == 0) {
        iVar5 = 0x1b;
code_r0x0c2702f8:
        FUN_0c251e8c(iVar4);
        return iVar5;
      }
      iVar5 = FUN_0c270010(param_1,*(undefined4 *)(param_2 + 0x24),iVar4);
      if ((iVar5 != 0) || (iVar5 = FUN_0c252490(iVar2,iVar4), iVar5 != 0)) goto code_r0x0c2702f8;
      break;
    case '\x02':
      iVar4 = FUN_0c252078(iVar2,*(undefined4 *)(param_2 + 0xc),0xffffffff);
      goto joined_r0x0c270206;
    case '\x03':
    case '\x04':
      iVar4 = FUN_0c252130(iVar2,*(undefined4 *)(param_2 + 0xc));
      if (iVar4 != 0) {
        return iVar4;
      }
      if (*param_2 != '\x04') break;
      if (iVar3 != 0) goto code_r0x0c27020e;
      iVar3 = FUN_0c252040(iVar2,0);
      goto joined_r0x0c270280;
    case '\x05':
      if (iVar3 == 0) {
        iVar3 = 0x2cbc09d8;
      }
    case '\x06':
      iVar4 = FUN_0c252378(iVar2,0,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                           &UNK_0c32f471,&UNK_0c32f641,0,param_2);
joined_r0x0c270206:
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    if (iVar3 != 0) {
code_r0x0c27020e:
      iVar3 = FUN_0c252040(iVar2,iVar3);
joined_r0x0c270280:
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = FUN_0c2522a4(iVar2,*(undefined4 *)(param_2 + 0x18));
    if (((iVar3 == 0) && (iVar3 = FUN_0c252340(iVar2,*(undefined4 *)(param_2 + 0x20)), iVar3 == 0))
       && (iVar3 = FUN_0c2522dc(iVar2,*(undefined4 *)(param_2 + 0x1c)), iVar3 == 0)) {
      iVar3 = FUN_0c252008(iVar2,*(undefined4 *)(param_2 + 0x10));
    }
    return iVar3;
  }
code_r0x0c330342:
  *(short *)(puVar11 + 1) = (short)param_2 + (short)(uVar22 >> 0x20);
  return (int)uVar22;
}


