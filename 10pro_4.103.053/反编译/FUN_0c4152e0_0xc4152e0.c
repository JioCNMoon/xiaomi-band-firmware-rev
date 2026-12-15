// FUN_0c4152e0 @ 0xc4152e0  (thumb)

undefined4 * FUN_0c4152e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 unaff_r5;
  int *unaff_r6;
  int iVar10;
  undefined1 unaff_r9;
  undefined1 *puVar11;
  undefined8 uVar12;
  
  if (*(short *)((int)param_1 + 0xe) == 3) {
    return (undefined4 *)(param_1[2] + *param_1 * 0x20);
  }
  uVar12 = FUN_0ca3dfe4(0x2cc09220,0x437);
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  puVar1 = (undefined4 *)uVar12;
  iVar9 = puVar1[4];
  if (iVar9 == puVar1[3]) {
    if (*(char *)(puVar1 + 8) != '\0') goto LAB_0c4153de;
    *(undefined1 *)(puVar1 + 8) = 1;
  }
  else {
    if ((uint)(iVar9 - puVar1[3]) < 8) {
      puVar6 = (undefined1 *)0x0;
      FUN_0ca3dfe4(0x2cc09334,0x90);
      puVar4 = extraout_r1;
LAB_0c41539a:
      iVar3 = unaff_r6[2];
      if (iVar3 == 0) goto LAB_0c4153ea;
      puVar4 = puVar4 + (((uint)(puVar4 + (1 - iVar3)) >> 1) - iVar3);
      do {
        iVar10 = (int)puVar6 - iVar3;
        puVar11 = (undefined1 *)(iVar10 + 1);
        if ((undefined1 *)(iVar10 + 1) < puVar4) {
          puVar11 = puVar4;
        }
        if (puVar11 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          unaff_r6[2] = 0;
          unaff_r6[3] = iVar10;
          unaff_r6[4] = 0;
        }
        else {
          iVar3 = norflash_calib_magic_word_valid_3(iVar3,puVar11);
          uVar12 = CONCAT44(unaff_r5,iVar3);
          puVar6 = (undefined1 *)(iVar3 + iVar10);
          puVar8 = puVar6 + 1;
          unaff_r6[2] = iVar3;
          unaff_r6[3] = (int)puVar6;
          unaff_r6[4] = (int)(puVar11 + iVar3);
          if (puVar8 <= puVar11 + iVar3) goto LAB_0c415344;
        }
        FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4153de:
        puVar6 = (undefined1 *)0x0;
        iVar3 = FUN_0ca3dfe4(0x2cc1c558,0x1c4);
LAB_0c4153ea:
        if (*unaff_r6 == 0) {
          iVar3 = FUN_0c9c1e5c(1);
          puVar6 = (undefined1 *)unaff_r6[3];
          *unaff_r6 = iVar3;
          unaff_r6[1] = iVar3;
          iVar3 = unaff_r6[2];
        }
        puVar4 = (undefined1 *)unaff_r6[5];
      } while( true );
    }
    uVar7 = *(uint *)(iVar9 + -8);
    uVar5 = (uint)*(byte *)(iVar9 + -4);
    if (uVar7 == 0) goto LAB_0c415368;
    unaff_r6 = (int *)*puVar1;
    if (uVar5 == 0) {
      puVar6 = (undefined1 *)unaff_r6[3];
      puVar4 = (undefined1 *)unaff_r6[4];
      puVar8 = puVar6 + 1;
      if ((uVar7 & 1) == 0) {
        unaff_r9 = 0x2c;
      }
      else {
        unaff_r9 = 0x3a;
      }
      unaff_r5 = uVar2;
      if (puVar4 < puVar8) goto LAB_0c41539a;
LAB_0c415344:
      unaff_r6[3] = (int)puVar8;
      *puVar6 = unaff_r9;
    }
    else {
      puVar4 = (undefined1 *)FUN_0c4121e0(unaff_r6);
      uVar12 = CONCAT44(uVar2,puVar4);
      *puVar4 = 0x2c;
    }
    puVar1 = (undefined4 *)uVar12;
    uVar7 = *(uint *)(iVar9 + -8);
    if ((*(char *)(iVar9 + -4) == '\0') && (-1 < (int)(uVar7 << 0x1f))) {
      do {
        iVar3 = (int)((ulonglong)uVar12 >> 0x20);
        puVar1 = (undefined4 *)uVar12;
        if (iVar3 == 5) break;
        uVar5 = 0;
        uVar2 = FUN_0ca3dfe4(0x2cc1c558,0x1c0);
        uVar12 = CONCAT44(iVar3,uVar2);
LAB_0c415368:
        puVar1 = (undefined4 *)uVar12;
      } while (uVar5 == 0);
    }
    *(uint *)(iVar9 + -8) = uVar7 + 1;
  }
  return puVar1;
}


