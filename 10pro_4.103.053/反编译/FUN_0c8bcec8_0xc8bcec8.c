// FUN_0c8bcec8 @ 0xc8bcec8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bcec8(void)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r4;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 uVar11;
  float fVar12;
  
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  uVar7 = (uint)*(ushort *)(unaff_r4 + 0x18);
  if (uVar7 == 0x2418) {
    fVar12 = (float)uRam2011710c;
  }
  else if (uVar7 < 0x2419) {
    if (uVar7 == 0x2120) {
      fVar12 = (float)uRam2011710a;
    }
    else {
      if (uVar7 != 0x2318) goto LAB_0c8bb312;
      fVar12 = (float)uRam20117108;
    }
  }
  else {
    if (uVar7 != 0x2918) {
LAB_0c8bb312:
      *unaff_r7 = 0x2cdfce10;
      unaff_r7[1] = uVar7;
      iVar4 = FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0);
      return iVar4;
    }
    fVar12 = (float)uRam2011710e;
  }
  unaff_r7[4] = fVar12;
  unaff_r7[5] = 0;
  unaff_r7[3] = 0;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 1;
  uVar3 = FUN_0c8bda80(uVar7);
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar3;
  FUN_0c8bb0d0();
  iVar4 = norflash_calib_seq_pattern_valid_4();
  if (iVar4 != 1) {
    return iVar4;
  }
  uVar8 = unaff_r7[9];
  uVar11 = unaff_r7[0xb];
  unaff_r7[0xb] = unaff_r7[10];
  if (cRam20117d59 == '\x01') {
    uVar10 = unaff_r7[0xb];
    unaff_r7[0xb] = uVar11;
    unaff_r7[10] = uVar10;
    unaff_r7[9] = unaff_r7[8];
    puVar5 = unaff_r7 + 8;
    *puVar5 = unaff_r7[7];
    unaff_r7[6] = 0x2ce00698;
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar4 = func_0x0c597228();
    if (iVar4 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar4 = func_0x0c596320();
    piVar1 = piRam20117cb4;
    if (iVar4 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar1 = piRam20117cb4;
    }
    for (; piVar1 != (int *)0x20117cb4; piVar1 = (int *)*piVar1) {
      (*(code *)piVar1[2])();
    }
    uVar11 = *puVar5;
    uVar10 = unaff_r7[9];
    uVar9 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb];
    unaff_r7[10] = unaff_r8;
    unaff_r7[9] = uVar9;
    *puVar5 = uVar8;
    unaff_r7[7] = uVar10;
    unaff_r7[6] = uVar11;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      iVar4 = -1;
    }
    else {
      *puVar5 = 0xd;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar2 = cRam20118b18;
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puRam200eb418;
        puVar6[2] = puVar5;
        *puVar6 = 0x200eb414;
        *puRam200eb418 = puVar6;
        puRam200eb418 = puVar6;
        if (cVar2 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar5);
      iVar4 = -2;
    }
    return iVar4;
  }
  return 0x2ccc92c0;
}


