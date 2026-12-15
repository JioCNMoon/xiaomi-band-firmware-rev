// FUN_0c61a95c @ 0xc61a95c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */
/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c61a95c(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar15;
  undefined8 uVar16;
  int *piVar17;
  
  iVar13 = *(int *)(param_1 + 0x144);
  if (iVar13 != 0) {
    FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar13 + 8),iVar13,
                 uRam2ce009f0);
    if ((*(char *)(iVar13 + 0x13) == '\x01') ||
       (*(undefined1 *)(iVar13 + 0x13) = 1, *(char *)(iVar13 + 0x1d) == '\0')) {
      return;
    }
    uRam201179c8 = uRam201178d4;
    cRam201179c4 = cRam201178d0;
    cRam201179c5 = cRam201178d1;
    if (puRam201178f8 != (uint *)0x201178f8) {
      bVar15 = true;
      puVar12 = puRam201178f8;
      if (cRam201178d0 == '\0') {
        do {
          if ((char)puVar12[5] != '\0') {
            cRam201179c5 = (char)puVar12[5] == '\x01';
          }
          uRam201179c8 = uRam201179c8 & (int)puVar12[6] >> 0x20;
          if (!bVar15) {
            uRam201179c8 = puVar12[6];
          }
          if (*(char *)((int)puVar12 + 0x13) != '\0') {
            cRam201179c4 = *(char *)((int)puVar12 + 0x13) == '\x01';
          }
          puVar12 = (uint *)*puVar12;
          bVar15 = 0x201178f7 < puVar12;
        } while (puVar12 != (uint *)0x201178f8);
      }
      else {
        do {
          if ((char)puVar12[5] != '\0') {
            cRam201179c5 = (char)puVar12[5] == '\x01';
          }
          puVar1 = puVar12 + 6;
          pcVar2 = (char *)((int)puVar12 + 0x13);
          puVar12 = (uint *)*puVar12;
          uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
          if (!bVar15) {
            uRam201179c8 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam201179c4 = '\x01';
          }
          bVar15 = (uint *)0x201178f7 < puVar12;
        } while (puVar12 != (uint *)0x201178f8);
      }
    }
    uVar6 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uVar14 = 0x2cbbcec4;
    }
    else {
      uVar14 = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uVar6 = 0x2cbbcec4;
    }
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar14,uVar6,uRam201179c8,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar7 = uRam201179c8;
    if (cRam201179c5 != '\0') {
      return;
    }
    if (cRam2011762c == '\0') {
      iVar13 = FUN_0c8fb9f4();
      if (iVar13 == 0) {
        uVar7 = FUN_0c8fbd80(uVar7);
      }
      uRam20117634 = uVar7;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar7);
        uVar14 = uVar7;
      }
      cVar3 = cRam20117640;
      uVar7 = uRam20117634;
      if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
        if (-1 < iRam20117644) {
          if (cRam20117800 == '\0') {
            iVar13 = FUN_0c278a10(0x201176f0);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar14,uVar6,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,in_lr);
            iVar13 = FUN_0c278a10(0x201176f0);
          }
          if ((iVar13 == 0) || (cRam20117750 == '\0')) {
            cRam20117758 = cVar3;
            uRam20117638 = uVar7;
            cRam20117750 = 1;
            FUN_0c2789f0(uRam20117628);
            iVar13 = FUN_0c8fb964();
            if (iVar13 == 0) {
              uVar6 = FUN_0c8fbaa4();
            }
            else {
              uVar6 = 0x10;
            }
            FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar6,0);
            return;
          }
          uRam20117638 = uVar7;
          cRam20117758 = cVar3;
        }
        return;
      }
    }
    else {
      uRam201176d4 = uRam201179c8;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,uRam201179c8);
        return;
      }
    }
    return;
  }
  iVar13 = FUN_0c8d95a0(0x2cc4bdf8);
  *(int *)(param_1 + 0x144) = iVar13;
  if (iVar13 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4be04,0x2cc4a27c,0x2cdc6d24);
    return;
  }
  FUN_0c8d9ed4(iVar13,1);
  FUN_0c8d9cb4(*(undefined4 *)(param_1 + 0x144),60000);
  FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x144),2);
  FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x144),2);
  piVar5 = *(int **)(param_1 + 0x144);
  iVar13 = piVar5[2];
  piVar17 = piVar5;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar13,piVar5,0x2cbbcec4);
  *(undefined1 *)(piVar5 + 7) = 0;
  if (*(char *)((int)piVar5 + 0x1d) != '\0') {
    return;
  }
  piVar10 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar10;
  *piVar10 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  *(undefined1 *)((int)piVar5 + 0x1d) = 1;
  puVar4 = piRam201178fc;
  *piVar5 = 0x201178f8;
  piVar5[1] = (int)puVar4;
  *piRam201178fc = (int)piVar5;
  piRam201178fc = piVar5;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar14 = uRam201178e4;
  for (puVar12 = puRam201178f8; puVar12 != (uint *)0x201178f8; puVar12 = (uint *)*puVar12) {
    uVar7 = puVar12[3];
    if ((0 < (int)uVar7) && ((int)uVar14 < (int)uVar7)) {
      uVar14 = uVar7;
    }
  }
  if (uRam201179d8 == uVar14) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar7 = uVar14 - uRam201179d8;
  bVar15 = CARRY4(uRam20117be0,uVar7);
  uRam20117be0 = uRam20117be0 + uVar7;
  iRam20117be4 = iRam20117be4 + ((int)uVar7 >> 0x1f) + (uint)bVar15;
  uVar16 = FUN_0c8fad24();
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  uVar7 = (uint)uVar16;
  uVar9 = uVar14 + uVar7;
  iVar11 = iVar8 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar7);
  if ((int)((iVar11 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar11,iRam20117be4) != SBORROW4(iVar11 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
      )) {
    uRam20117be0 = uVar9;
    iRam20117be4 = iVar11;
  }
  iVar11 = FUN_0c278a10(0x20117be8);
  cVar3 = cRam20117d59;
  if (iVar11 == 0) {
    if (((int)uVar14 < (int)uRam201179d8) ||
       ((int)((iVar8 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar13,piVar17,
                 unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar3,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar14) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar8 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar7,
               (iRam20117be4 - iVar8) - (uint)(uRam20117be0 < uVar7),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar14;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar14);
  return;
}


