// FUN_0c367bbc @ 0xc367bbc  (thumb)

undefined4 FUN_0c367bbc(uint param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint unaff_r5;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cc01038,0x1a1);
    uVar9 = param_1;
LAB_0c367d12:
    if (-1 < (int)(uVar9 << 0x1a)) {
      return 0;
    }
LAB_0c367d16:
    iVar4 = FUN_0c367338(7);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0ca4ef40(7,0,0x2cc01144,0x2cda19cc,0x101,unaff_r5);
    return 0;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return 0;
  }
  pcVar10 = *(char **)(param_3 + 0xc);
  cVar1 = *pcVar10;
  if (cVar1 == '\x03') {
    uStack_24 = 0;
    uVar11 = *(ushort *)(pcVar10 + 4);
    uVar12 = *(ushort *)(pcVar10 + 6);
    if (param_2 == 0) {
      uStack_24 = (uint)uVar12 << 0x10;
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cc01264,0x2cda19a8,uVar11,uVar12);
      }
      uStack_24 = CONCAT22(uVar12,(undefined2)uStack_24);
      uVar13 = uVar12;
    }
    else {
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cc01264,0x2cda19a8,uVar12,uVar11);
      }
      uStack_24 = CONCAT22(uStack_24._2_2_,uVar12);
      uVar13 = uVar11;
      uVar11 = uVar12;
    }
    sVar2 = *(short *)(*(int *)(param_3 + 0xc) + 8);
    if (sVar2 == 0) {
      if (*(ushort *)(param_1 + 2) == uVar11) {
        *(ushort *)(param_1 + 4) = uVar13;
      }
      else if (*(ushort *)(param_1 + 4) == uVar13) {
        *(ushort *)(param_1 + 2) = uVar11;
      }
      else if (*(ushort *)(param_1 + 6) == uVar11) {
        *(ushort *)(param_1 + 8) = uVar13;
      }
      else if (*(ushort *)(param_1 + 8) == uVar13) {
        *(ushort *)(param_1 + 6) = uVar11;
      }
      puVar6 = (ushort *)FUN_0c348094(*(undefined4 *)(param_1 + 0x10),0xc367aed,&uStack_24);
      if (puVar6 == (ushort *)0x0) {
        return 0;
      }
      if (param_2 == 0) {
        *puVar6 = uVar11;
      }
      else {
        puVar6[1] = uVar13;
      }
      *(undefined1 *)(puVar6 + 3) = 2;
      return 0;
    }
    if (sVar2 == 1) {
      return 0;
    }
    iVar4 = FUN_0c348094(*(undefined4 *)(param_1 + 0x10),0xc367aed,&uStack_24);
    if (iVar4 == 0) {
      return 0;
    }
LAB_0c367cf6:
    FUN_0c348008(*(undefined4 *)(param_1 + 0x10),iVar4);
    return 0;
  }
  if (cVar1 == '\a') {
    uStack_24 = 0;
    uVar11 = *(ushort *)(pcVar10 + 6);
    uVar12 = *(ushort *)(pcVar10 + 4);
    if (param_2 == 0) {
      uStack_24 = (uint)uVar11 << 0x10;
      uVar12 = uVar11;
      uVar11 = *(ushort *)(pcVar10 + 4);
    }
    iVar4 = FUN_0c367338(7);
    if (iVar4 != 0) {
      FUN_0ca4ef40(7,0,0x2cc011e8,0x2cda1984,uVar11,uVar12);
    }
    uStack_24 = CONCAT22(uVar12,uVar11);
    iVar4 = FUN_0c348094(*(undefined4 *)(param_1 + 0x10),0xc367b19,&uStack_24);
    if ((*(ushort *)(param_1 + 2) == uVar11) && (*(ushort *)(param_1 + 4) == uVar12)) {
      *(undefined4 *)(param_1 + 2) = 0;
    }
    else if ((*(ushort *)(param_1 + 6) == uVar11) && (*(ushort *)(param_1 + 8) == uVar12)) {
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined2 *)(param_1 + 0xe) = 0;
    }
    if (iVar4 == 0) {
      return 0;
    }
    iVar5 = FUN_0c367338(7);
    if (iVar5 != 0) {
      FUN_0ca4ef40(7,0,0x2cc01228,0x2cda1984,*(undefined2 *)(iVar4 + 4));
    }
    goto LAB_0c367cf6;
  }
  if (cVar1 != '\x02') {
    return 0;
  }
  uVar11 = *(ushort *)(pcVar10 + 4);
  unaff_r5 = (uint)uVar11;
  uVar8 = unaff_r5 - 3 & 0xffff;
  uVar9 = uRam20102ed0;
  if (0x1c < uVar8) goto LAB_0c367d12;
  uVar9 = (uint)*(byte *)(uVar8 + 0x2cda1930);
  if (-1 < (int)((uRam20102ed0 >> uVar9 | uRam20102ed4 << (0x20 - uVar9 & 0xff) |
                 uRam20102ed4 >> (uVar9 - 0x20 & 0xff)) << 0x1f)) {
    return 0;
  }
  uVar3 = *(undefined2 *)(pcVar10 + 6);
  if (unaff_r5 == 3) {
    if ((*(short *)(param_1 + 8) != 0) || (*(short *)(param_1 + 6) != 0)) {
      iVar4 = FUN_0c367338(3);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc010d0,0x2cda19cc);
      return 0;
    }
    if (param_2 == 0) {
      *(undefined2 *)(param_1 + 6) = uVar3;
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
LAB_0c367e14:
        FUN_0ca4ef40(7,0,0x2cc010fc,0x2cda19cc,0xfc,*(undefined2 *)(param_1 + 6),
                     *(undefined2 *)(param_1 + 8));
        goto LAB_0c367e2c;
      }
      goto LAB_0c367e66;
    }
    *(undefined2 *)(param_1 + 8) = uVar3;
    iVar4 = FUN_0c367338(7);
    if (iVar4 != 0) goto LAB_0c367e14;
  }
  else {
    if (unaff_r5 != 0x19) goto LAB_0c367d16;
    if ((*(short *)(param_1 + 4) == 0) && (*(short *)(param_1 + 2) == 0)) {
      if (param_2 == 0) {
        *(undefined2 *)(param_1 + 2) = uVar3;
      }
      else {
        *(undefined2 *)(param_1 + 4) = uVar3;
      }
      iVar4 = FUN_0c367338(7);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(7,0,0x2cc01080,0x2cda19cc,0xec,*(undefined2 *)(param_1 + 2),
                   *(undefined2 *)(param_1 + 4));
      return 0;
    }
LAB_0c367e2c:
    if (param_2 == 0) {
LAB_0c367e66:
      puVar7 = (undefined2 *)FUN_0ca58054(8);
      if (puVar7 == (undefined2 *)0x0) goto LAB_0c367f00;
      *puVar7 = uVar3;
      puVar7[2] = uVar11;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 3) = 1;
      goto LAB_0c367e48;
    }
  }
  puVar7 = (undefined2 *)FUN_0ca58054(8);
  if (puVar7 == (undefined2 *)0x0) {
LAB_0c367f00:
    iVar4 = FUN_0c367338(3);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc01178);
    return 0;
  }
  puVar7[1] = uVar3;
  puVar7[2] = uVar11;
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 3) = 1;
LAB_0c367e48:
  iVar4 = FUN_0c367338(7);
  if (iVar4 != 0) {
    FUN_0ca4ef40(7,0,0x2cc011b0,0x2cda19e8,unaff_r5);
  }
  FUN_0c347f98(*(undefined4 *)(param_1 + 0x10),puVar7);
  return 0;
}


