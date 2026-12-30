// FUN_0c4bf25c @ 0xc4bf25c  (thumb)

void FUN_0c4bf25c(int param_1)

{
  byte bVar1;
  short sVar2;
  uint3 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  int aiStack_c0 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_6e [74];
  
  iVar6 = FUN_0c4ba2a4();
  if (((iVar6 != 0) && (iVar6 = FUN_0c4b9ec0(), iVar6 == 0)) ||
     (iVar6 = FUN_0c4ba2f4(1), iVar6 == 1)) {
    FUN_0c130d20(4,0x2cbb1b1c,0x2cb7aa24,0x2cd26ff0);
    return;
  }
  pcVar12 = *(char **)(param_1 + 0x18);
  FUN_0c9e523c(param_1);
  iVar6 = FUN_0c3fe618();
  if (2 < iVar6 + 1U) {
    FUN_0c130d20(6,0x2cbb1b48,0x2cb7aa24,0x2cd26ff0);
    return;
  }
  FUN_0c130d20(6,0x2cbb1b7c,0x2cb7aa24,0x2cd26ff0);
  if (*pcVar12 != '\x17') {
    FUN_0c130d20(4,0x2cbb1b9c,0x2cb7aa24,0x2cd26ff0,*pcVar12);
    return;
  }
  uVar14 = (uint)*(ushort *)(pcVar12 + 8);
  uVar3 = CONCAT12(pcVar12[1],*(ushort *)(pcVar12 + 8));
  FUN_0c130d20(6,0x2cbb1bb4,0x2cb7aa24,0x2cd26ff0,pcVar12[1],uVar14);
  if (uVar3 == 0x320027) {
LAB_0c4bf440:
    iVar6 = FUN_0c4b9ef0();
    if (iVar6 != 0) {
      iVar6 = FUN_0c4ba2d0();
      if (iVar6 == 3) {
        iVar6 = 2;
      }
      else {
        iVar6 = 1;
      }
    }
    uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)iVar6);
    FUN_0c130d20(6,0x2cbb1c6c,0x2cb7aa24,0x2cd26f94,iVar6,uVar14);
    FUN_0c4befe8(0x32,0x27,&uStack_b0,1);
    return;
  }
  if (0x320027 < uVar3) {
    if (uVar3 != 0x350029) {
      if (uVar3 == 0x36002a) {
        uVar14 = (uint)(byte)pcVar12[0x11];
        uVar15 = (uint)(byte)pcVar12[0x10];
        FUN_0c130d20(6,0x2cbb1d40,0x2cb7aa24,0x2cd26ef0,uVar15,uVar14);
        if (1 < (byte)pcVar12[0x10] - 0x1d) {
          return;
        }
        if (cRam20113fcc == '\0') {
          return;
        }
        FUN_0c130d20(6,0x2cbb1d68,0x2cb7aa24,0x2cd26ef0,uVar15,uVar14);
        FUN_0c2239dc(0x20113fd0);
        FUN_0c21b874(0x20113fd0,&UNK_0c57efd1);
        uRam20113f44 = uRam20113f44 & 0xff00;
        FUN_0c981584(0xf0024,0x20113f44,1);
        return;
      }
      if (uVar3 == 0x340028) {
        FUN_0c130d20(6,0x2cbb1c88,0x2cb7aa24,0x2cd26f60,*(undefined2 *)(pcVar12 + 0x10),
                     *(undefined4 *)(pcVar12 + 0x14),sRam20113de8);
        FUN_0c4d5d08(*(undefined4 *)(pcVar12 + 0x14));
        sVar2 = *(short *)(pcVar12 + 0x10);
        if ((sRam20113de8 != 0) && (sRam20113de8 != sVar2)) {
          FUN_0c4bbc94();
          bes_nand_bread();
          FUN_0c9d9c64(6);
          FUN_0c4ee2c0(0x38,0,0,1,0);
          sVar2 = *(short *)(pcVar12 + 0x10);
        }
        sRam20113de8 = sVar2;
        FUN_0c981584(0xf0025,*(undefined4 *)(pcVar12 + 0x14),1);
        FUN_0c4c2b0c(1);
        return;
      }
LAB_0c4bf67c:
      FUN_0c130d20(4,0x2cbb1d8c,0x2cb7aa24,0x2cd26ff0,pcVar12[1],*(undefined2 *)(pcVar12 + 8));
      return;
    }
    uVar11 = *(undefined4 *)(pcVar12 + 0x18);
    uVar10 = *(undefined4 *)(pcVar12 + 0x14);
    uVar14 = (uint)(byte)pcVar12[0x10];
    FUN_0c130d20(6,0x2cbb1cb8,0x2cb7aa24,0x2cd26f40,uVar14,uVar10,uVar11);
    func_0x0c4c8980((int)&uStack_b0 + 2,0,0x80);
    bVar1 = pcVar12[0x10];
    uStack_b0._0_2_ = CONCAT11(bVar1,1);
    if (bVar1 < 4) {
      if (bVar1 < 2) {
LAB_0c4bf77a:
        puVar16 = (undefined1 *)0x0;
        puVar7 = (undefined1 *)((int)&uStack_b0 + 2);
      }
      else {
        puVar7 = (undefined1 *)((int)&uStack_b0 + 2);
        puVar16 = auStack_6e;
      }
    }
    else {
      if (bVar1 != 4) goto LAB_0c4bf77a;
      puVar16 = (undefined1 *)((int)&uStack_b0 + 2);
      puVar7 = auStack_6e;
    }
    if (*(int *)(pcVar12 + 0x14) == 0) {
      FUN_0c130d20(4,0x2cbb1ce8,0x2cb7aa24,0x2cd26f40,uVar14,uVar10,uVar11);
      return;
    }
    FUN_0c12a8bc(puVar7,0x40,0x2cb417c4);
    if ((*(int *)(pcVar12 + 0x18) != 0) && (puVar16 != (undefined1 *)0x0)) {
      if (pcVar12[0x10] == '\x04') {
        uVar14 = FUN_0c12bcd8(*(int *)(pcVar12 + 0x18));
        uVar15 = uVar14 / 1000;
        if (uVar14 != uVar15 * 1000) {
          uVar15 = uVar15 + 1;
        }
        FUN_0c12a8bc(puVar16,0x40,0x2cbb1b14,uVar15);
      }
      else {
        FUN_0c12a8bc(puVar16,0x40,0x2cb417c4);
      }
    }
    FUN_0c981584(0xf0024,&uStack_b0,1);
    if (pcVar12[0x10] == '\x04') {
      if (cRam20114058 == '\0') goto LAB_0c4bf5a2;
      FUN_0c2239dc(0x20114060);
    }
    else {
      if (cRam20114058 == '\0') {
        cRam20114058 = '\x01';
        uVar10 = FUN_0c3ff34c();
        FUN_0c223994(uVar10,0x20114060);
      }
      else {
        FUN_0c2239dc(0x20114060);
      }
      FUN_0c223b84(0x20114060,&UNK_0c57f0d1,30000,0,0,0);
    }
    if (pcVar12[0x10] != '\x04') {
      return;
    }
LAB_0c4bf5a2:
    iVar8 = FUN_0c12bcd8(*(undefined4 *)(pcVar12 + 0x18));
    iVar8 = iVar8 % 1000;
    FUN_0c141fe0(1,aiStack_c0);
    iVar6 = aiStack_c0[0];
    iVar9 = FUN_0c12bcd8(*(undefined4 *)(pcVar12 + 0x18));
    iRam20113fc8 = iVar9 / 1000 + iVar6 + -1;
    FUN_0c130d20(6,0x2cbb1d0c,0x2cb7aa24,0x2cd26f40,iRam20113fc8,aiStack_c0[0],iVar8);
    uRam20113f44 = 0x401;
    uVar14 = FUN_0c12bcd8(*(undefined4 *)(pcVar12 + 0x18));
    uVar15 = uVar14 / 1000;
    if (uVar14 != uVar15 * 1000) {
      uVar15 = uVar15 + 1;
    }
    FUN_0c12a8bc(0x20113f46,0x40,0x2cbb1b14,uVar15);
    FUN_0c12a8bc(0x20113f86,0x40,0x2cb417c4,*(undefined4 *)(pcVar12 + 0x14));
    if (cRam20113fcc == '\0') {
      cRam20113fcc = 1;
      uVar10 = FUN_0c3ff34c();
      FUN_0c223994(uVar10,0x20113fd0);
      FUN_0c223b84(0x20113fd0,&UNK_0c57f1ad,iVar8,0,1000,0);
      return;
    }
    FUN_0c2239dc(0x20113fd0);
    FUN_0c223b84(0x20113fd0,&UNK_0c57f1ad,iVar8,0,1000,0);
    return;
  }
  if (uVar3 == 0x310026) {
    FUN_0c130d20(6,0x2cbb1c44,0x2cb7aa24,0x2cd26fb0,pcVar12[0x10],pcVar12[0x11]);
    return;
  }
  if (uVar3 == 0x320000) goto LAB_0c4bf440;
  if (uVar3 != 0x310025) goto LAB_0c4bf67c;
  uVar15 = (uint)(byte)pcVar12[0x10];
  FUN_0c130d20(6,0x2cbb1bd4,0x2cb7aa24,0x2cd26fd0,uVar15,uVar14);
  uVar4 = FUN_0c4ba58c(0);
  iVar6 = FUN_0c4ba2a4();
  if (iVar6 == 0) {
    if (pcVar12[0x10] != '\x01') {
      FUN_0c130d20(4,0x2cbb1840,0x2cb7aa24,0x2cd26fd0,uVar15,uVar14);
      cVar13 = pcVar12[0x10];
      uVar4 = 1;
      goto LAB_0c4bf3ca;
    }
LAB_0c4bf692:
    circlularInOut(0x2cb7aa24,0x17);
    cVar13 = pcVar12[0x10];
    uRam200d4907 = 0;
    switch(cVar13) {
    case '\x01':
      FUN_0c4bb5f4();
      FUN_0c4c2adc(1);
      cVar13 = pcVar12[0x10];
      break;
    case '\x02':
      FUN_0c4bb924();
      cVar13 = pcVar12[0x10];
      break;
    case '\x03':
      FUN_0c4bbc94();
      FUN_0c981584(0xf0009,0,1);
      cVar13 = pcVar12[0x10];
      break;
    case '\x04':
      bes_nand_bread();
      FUN_0c9d9c64(6);
      uVar10 = FUN_0c4ba58c(10);
      uVar4 = FUN_0c4ba58c(1);
      uVar5 = FUN_0c4ba58c(2);
      uStack_a8 = FUN_0c4ba58c(3);
      uStack_b0 = CONCAT31(uStack_b0._1_3_,uVar5);
      iVar6 = CURLOPT_NOBODY(uVar10);
      if (iVar6 == 0) {
        iVar6 = FUN_0c4ba2a4();
        if (iVar6 != 0) {
          FUN_0c4bb1a8(6,uVar10,uStack_b0,uStack_ac,uStack_a8,uVar4);
        }
      }
      else {
        FUN_0c4ee2c0(0x37,0,0,1,0);
      }
      cVar13 = pcVar12[0x10];
      break;
    default:
      uVar4 = 0;
      uRam200d4907 = 1;
      goto LAB_0c4bf3ce;
    }
    uVar4 = 0;
    uRam200d4907 = 1;
  }
  else {
    iVar6 = FUN_0c4b9ec0();
    if (iVar6 != 0) {
      iVar6 = FUN_0c4b9ec0();
      if ((iVar6 != 0) && (pcVar12[0x10] == '\x01')) {
        FUN_0c4bbc94();
        FUN_0c981584(0xf0009,0,1);
        return;
      }
      goto LAB_0c4bf692;
    }
    FUN_0c130d20(4,0x2cbb1bf4,0x2cb7aa24,0x2cd26fd0,uVar4);
    uVar4 = 2;
    cVar13 = pcVar12[0x10];
  }
LAB_0c4bf3ca:
  if (cVar13 != '\x04') {
LAB_0c4bf3ce:
    FUN_0c130d20(6,0x2cbb1c20,0x2cb7aa24,0x2cd26e74,cVar13,uVar4);
    uStack_b0._0_2_ = CONCAT11(uVar4,cVar13);
    FUN_0c4befe8(0x31,0x26,&uStack_b0,2);
  }
  return;
}


