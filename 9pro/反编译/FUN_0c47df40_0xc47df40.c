// FUN_0c47df40 @ 0xc47df40  (thumb)

void FUN_0c47df40(char *param_1)

{
  longlong lVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  char cVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  byte bStack_234;
  byte abStack_233 [19];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_214 [60];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_c0;
  undefined4 uStack_ac;
  undefined1 auStack_88 [100];
  
  pcVar3 = param_1;
  if (*param_1 == '\x02') goto LAB_0c47df5c;
  uVar8 = 0xbd;
  while( true ) {
    pcVar3 = (char *)FUN_0c064b8a(0x2c6a30b8,uVar8,0);
LAB_0c47df5c:
    if (pcVar3[1] == '\x05') break;
    uVar8 = 0xbe;
  }
  if (*(short *)(pcVar3 + 2) != 4) {
    return;
  }
  if (*(short *)(pcVar3 + 8) != 0x10) {
    return;
  }
  FUN_0c06b0e8(6,0x2c79ccfa,0x2c6b6236,0x2c6a4154,*(undefined4 *)(pcVar3 + 0x18));
  FUN_0c06b0e8(6,0x2c6a30c8,0x2c6b6236,0x2c6a4154,*(undefined4 *)(param_1 + 0x14));
  uVar8 = uRam200bd310;
  FUN_0c2ea340(&uStack_178,0xd);
  uVar10 = (uint)((char)uStack_178 == '\x01');
  FUN_0c06b0e8(6,0x2c79cd13,0x2c6b6236,0x2c6a4154,uVar8,uVar10);
  iVar4 = FUN_0c230a20();
  if (iVar4 != 0) {
    cVar12 = '\x04';
    goto LAB_0c47e17c;
  }
  iVar14 = *(int *)(param_1 + 0x14);
  FUN_0c06b0e8(6,0x2c79cd41,0x2c6b6236,0x2c79e9d4,0x200ca6d0,uVar10);
  FUN_0c06b0e8(6,0x2c79cd5d,0x2c6b6236,0x2c79e9d4,iVar14);
  uVar10 = 0;
  iVar4 = 0;
  while (uVar5 = func_0x0c434888(iVar14), uVar10 < uVar5) {
    pcVar3 = (char *)(iVar14 + uVar10);
    uVar10 = uVar10 + 1;
    if (*pcVar3 == '0') {
      iVar4 = iVar4 + 1;
    }
  }
  iVar6 = func_0x0c434888(iVar14);
  if (iVar6 == iVar4) {
    uVar8 = 0x2c79cd79;
LAB_0c47e010:
    FUN_0c06b0e8(6,uVar8,0x2c6b6236,0x2c79e9d4);
  }
  else {
    iVar4 = base_dir(iVar14,0x200ca6d0);
    cVar12 = '\x05';
    if (iVar4 == 0) {
      FUN_0c06b0e8(6,0x2c79cda0,0x2c6b6236,0x2c79e9d4);
      goto LAB_0c47e17c;
    }
    if (iVar4 == 1) {
      uVar8 = 0x2c79cdb3;
      goto LAB_0c47e010;
    }
    FUN_0c06b0e8(6,0x2c79cdc5,0x2c6b6236,0x2c79e9d4);
    if (iVar4 < 1) goto LAB_0c47e17c;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uStack_178 = 0;
  func_0x0c4349c0(auStack_174,0,0x3c);
  FUN_0c068300(&uStack_178,0x2c6a31c5,0x2c640d0a);
  iVar4 = FUN_0c06e7a6(&uStack_178,0);
  pcVar3 = (char *)&uStack_178;
  if (iVar4 == 0) {
    FUN_0c06b0e8(6,0x2c79cdd6,0x2c6b6236,0x2c79e994,pcVar3);
    iVar4 = FUN_0c064138(&uStack_178);
    if (iVar4 != 0) {
      do {
        pcVar7 = (char *)FUN_0c064198(iVar4);
        if (pcVar7 == (char *)0x0) goto LAB_0c47e366;
      } while (*pcVar7 != '\b');
      pcVar7 = pcVar7 + 1;
      pcVar3 = pcVar7;
      FUN_0c06b0e8(6,0x2c6a3675,0x2c6b6236,0x2c79e994,pcVar7);
      iVar14 = FUN_0c066608(pcVar7,uVar8,0x10);
      if (iVar14 == 0) {
        FUN_0c06b0e8(6,0x2c79ce05,0x2c6b6236,0x2c79e994,pcVar3);
        bVar2 = true;
      }
      else {
LAB_0c47e366:
        FUN_0c06b0e8(6,0x2c79ce23,0x2c6b6236,0x2c79e994,pcVar3);
        bVar2 = false;
      }
      tms_cityConfig_update_data(iVar4);
      if (bVar2) {
        cVar12 = '\x02';
        goto LAB_0c47e17c;
      }
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c79ce46,0x2c6b6236,0x2c79e994,pcVar3);
  }
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0x3c);
  transform_pivot_x(0x2c6a3451);
  auStack_174[0] = 6;
  uStack_158 = CONCAT31(uStack_158._1_3_,0x22);
  uStack_144 = 0x2c69dc1e;
  iStack_14c = 0;
  iStack_148 = 0;
  uStack_154 = 0;
  uStack_c0 = 0;
  uStack_ac = 0;
  uStack_150 = 0;
  FUN_0c09cea0(auStack_88);
  if (iStack_14c < 0) {
    FUN_0c09986c(&uStack_178);
    iVar4 = iStack_14c;
    uVar8 = FUN_0c090b8c(iStack_14c);
    FUN_0c06b0e8(3,0x2c79ce63,0x2c6b6236,0x2c79e9bf,iVar4,uVar8);
  }
  else {
    FUN_0c068300(&uStack_218,0x2c70ab86);
    iVar4 = FUN_0c2ffc56(&uStack_218,&uStack_1d8);
    if (iVar4 < 0) {
      uStack_1c0 = 0;
      iStack_1bc = 0;
    }
    puVar21 = &uStack_218;
    uVar10 = uStack_1c0;
    FUN_0c06b0e8(6,0x2c79ce9d,0x2c6b6236,0x2c79e9bf,puVar21,uStack_1c0);
    uVar5 = *(uint *)(iStack_148 + 8);
    lVar1 = (ulonglong)*(uint *)(iStack_148 + 0x20) * (ulonglong)uVar5;
    uVar16 = (uint)lVar1;
    iVar4 = *(int *)(iStack_148 + 0xc) * *(uint *)(iStack_148 + 0x20) +
            uVar5 * *(int *)(iStack_148 + 0x24) + (int)((ulonglong)lVar1 >> 0x20);
    lVar1 = (ulonglong)*(uint *)(iStack_148 + 0x18) * (ulonglong)uVar5;
    uVar17 = FUN_0c48606c((int)lVar1,
                          *(int *)(iStack_148 + 0xc) * *(uint *)(iStack_148 + 0x18) +
                          uVar5 * *(int *)(iStack_148 + 0x1c) + (int)((ulonglong)lVar1 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = FUN_0c48606c(uVar16,iVar4);
    uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = FUN_0c4860d8((int)uVar18,uVar9,0,0x3e100000);
    uVar18 = FUN_0c4860d8((int)uVar18,uVar9,0,0x3eb00000);
    uVar20 = FUN_0c4860d8((int)uVar17,uVar8,0,0x3e100000);
    uVar17 = FUN_0c4860d8((int)uVar17,uVar8,0,0x3eb00000,puVar21,uVar10,uVar20,uVar18,uVar19);
    FUN_0c06b0e8(6,0x2c79ceb7,0x2c6b6236,0x2c79e9bf,uVar17);
    uVar10 = iVar4 + iStack_1bc + (uint)CARRY4(uVar16,uStack_1c0);
    if (uVar10 != 0 || uVar10 < (0x31fffff < uVar16 + uStack_1c0)) {
      FUN_0c09986c(&uStack_178);
      cVar12 = '\0';
      goto LAB_0c47e17c;
    }
    FUN_0c09986c(&uStack_178);
    FUN_0c06b0e8(3,0x2c79cefe,0x2c6b6236,0x2c79e9bf,uVar17);
    FUN_0c0a15d8(0x2c69dc1e);
  }
  cVar12 = '\x03';
LAB_0c47e17c:
  func_0x0c4349c0(&uStack_178,0,0x150);
  func_0x0c4349c0(&uStack_1d8,0,0x1c);
  uStack_1d8 = CONCAT31(uStack_1d8._1_3_,cVar12);
  uStack_170 = 0x11;
  uStack_168 = uStack_1d8;
  uStack_164 = uStack_1d4;
  uStack_160 = uStack_1d0;
  uStack_15c = uStack_1cc;
  uStack_158 = uStack_1c8;
  uStack_154 = uStack_1c4;
  uStack_150 = uStack_1c0;
  uStack_178 = CONCAT22(4,*(undefined2 *)param_1);
  FUN_0c44f53e(&uStack_178);
  FUN_0c06b0e8(6,0x2c79cf26,0x2c6b6236,0x2c6a4154);
  FUN_0c06b0e8(6,0x2c79cf4a,0x2c6b6236,0x2c6a4154,param_1[0x11]);
  if ((cVar12 == '\x02') && (param_1[0x11] != '\x0f')) {
    uStack_218 = 0;
    func_0x0c4349c0(auStack_214,0,0x3c);
    uStack_1d8 = 0;
    func_0x0c4349c0(&uStack_1d4,0,0x3c);
    FUN_0c068300(&uStack_218,0x2c79cf5f,0x2c640d0a,*(undefined4 *)(param_1 + 0x18));
    FUN_0c068300(&uStack_1d8,0x2c70ab86,0x2c640d0a,*(undefined4 *)(param_1 + 0x18));
    FUN_0c2ff490(&uStack_218,&uStack_1d8);
    FUN_0c06b0e8(6,0x2c79cf70,0x2c6b6236,0x2c6a4154,&uStack_218);
    FUN_0c06b0e8(6,0x2c79cf89,0x2c6b6236,0x2c6a4154,&uStack_1d8);
    func_0x0c4349c0(&bStack_234,0,0x14);
    bStack_234 = 0x20;
    iVar6 = *(int *)(param_1 + 0x18);
    uStack_220 = 100;
    uStack_21c = 100;
    func_0x0c434888(iVar6);
    iVar4 = func_0x0c434888(iVar6);
    pbVar13 = &bStack_234;
    iVar14 = 0;
    pbVar15 = pbVar13;
    while (iVar14 < iVar4 / 2) {
      bVar11 = *(byte *)(iVar6 + iVar14 * 2);
      if (bVar11 - 0x3a < 0x2d) {
        cVar12 = bVar11 - 0x37;
      }
      else {
        cVar12 = bVar11 - 0x30;
      }
      bVar11 = *(byte *)(iVar6 + 1 + iVar14 * 2);
      iVar14 = iVar14 + 1;
      if (bVar11 - 0x3a < 0x2d) {
        bVar11 = bVar11 - 0x37;
      }
      else {
        bVar11 = bVar11 - 0x30;
      }
      pbVar15 = pbVar15 + 1;
      *pbVar15 = bVar11 & 0xf | cVar12 << 4;
    }
    uVar10 = iVar4 / 2 & ~(iVar4 - (iVar4 >> 0x1f) >> 0x1f);
    if (iVar4 << 0x1f < 0) {
      bVar11 = *(byte *)(iVar6 + uVar10 * 2);
      if (bVar11 - 0x3a < 0x2d) {
        bVar11 = bVar11 - 0x37;
      }
      else {
        bVar11 = bVar11 - 0x30;
      }
      abStack_233[uVar10] = bVar11;
    }
    uVar10 = 0x10;
    do {
      pbVar13 = pbVar13 + 1;
      FUN_0c06b0e8(6,0x2c79cfa2,0x2c6b6236,0x2c6a4154,*pbVar13);
      uVar10 = uVar10 - 1 & 0xff;
    } while (uVar10 != 0);
    uStack_178 = uVar10;
    func_0x0c4349c0(auStack_174,0,0x3c);
    FUN_0c068300(&uStack_178,0x2c6a31c5,0x2c640d0a);
    transform_pivot_x(&uStack_178);
    FUN_0c232a8c(&bStack_234);
  }
  return;
}


