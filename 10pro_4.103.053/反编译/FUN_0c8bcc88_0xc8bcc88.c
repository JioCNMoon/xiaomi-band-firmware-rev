// FUN_0c8bcc88 @ 0xc8bcc88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bcc88(void)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r4;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 unaff_r8;
  undefined4 uVar13;
  float fVar14;
  int iVar15;
  
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x18);
  if (uVar9 == 0x2410) {
    uVar2 = (uint)uRam20117126;
    uVar3 = uRam2011710c;
  }
  else if (uVar9 < 0x2411) {
    uVar2 = uRam20117118;
    uVar3 = uRam2011710a;
    if (uVar9 != 0x2110) {
      if (uVar9 != 0x2310) goto LAB_0c8bb592;
      uVar2 = (uint)(0.0 < fRam20117120) * (int)fRam20117120;
      uVar3 = uRam20117108;
    }
  }
  else {
    if (uVar9 != 0x2910) {
LAB_0c8bb592:
      *unaff_r7 = 0x2cdfce48;
      unaff_r7[1] = uVar9;
      iVar15 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0);
      return iVar15;
    }
    uVar2 = (uint)uRam20117124;
    uVar3 = uRam2011710e;
  }
  if (uVar3 == 0) {
    iVar15 = 0;
  }
  else {
    fVar14 = ((float)(longlong)(int)uVar2 * 100.0) / (float)uVar3;
    bVar1 = fVar14 < 100.0 == NAN(fVar14);
    iVar15 = (uint)(fVar14 != 100.0 && bVar1) * 0x42c80000 +
             (uint)(fVar14 == 100.0 || !bVar1) * (int)fVar14;
  }
  unaff_r7[4] = iVar15;
  unaff_r7[5] = 0;
  unaff_r7[3] = 0;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 1;
  uVar6 = FUN_0c8bda80(uVar9);
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar6;
  FUN_0c8bb0d0();
  iVar15 = norflash_calib_seq_pattern_valid_4();
  if (iVar15 != 1) {
    return iVar15;
  }
  uVar10 = unaff_r7[9];
  uVar13 = unaff_r7[0xb];
  unaff_r7[0xb] = unaff_r7[10];
  if (cRam20117d59 != '\x01') {
    return 0x2ccc92c0;
  }
  uVar12 = unaff_r7[0xb];
  unaff_r7[0xb] = uVar13;
  unaff_r7[10] = uVar12;
  unaff_r7[9] = unaff_r7[8];
  puVar7 = unaff_r7 + 8;
  *puVar7 = unaff_r7[7];
  unaff_r7[6] = 0x2ce00698;
  FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
  func_0x0c5974a8();
  iVar15 = func_0x0c597228();
  if (iVar15 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar15 = func_0x0c596320();
  piVar4 = piRam20117cb4;
  if (iVar15 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
    piVar4 = piRam20117cb4;
  }
  for (; piVar4 != (int *)0x20117cb4; piVar4 = (int *)*piVar4) {
    (*(code *)piVar4[2])();
  }
  uVar13 = *puVar7;
  uVar12 = unaff_r7[9];
  uVar11 = unaff_r7[10];
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r8;
  unaff_r7[9] = uVar11;
  *puVar7 = uVar10;
  unaff_r7[7] = uVar12;
  unaff_r7[6] = uVar13;
  puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    iVar15 = -1;
  }
  else {
    *puVar7 = 0xd;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar5 = cRam20118b18;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puRam200eb418;
      puVar8[2] = puVar7;
      *puVar8 = 0x200eb414;
      *puRam200eb418 = puVar8;
      puRam200eb418 = puVar8;
      if (cVar5 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar7);
    iVar15 = -2;
  }
  return iVar15;
}


