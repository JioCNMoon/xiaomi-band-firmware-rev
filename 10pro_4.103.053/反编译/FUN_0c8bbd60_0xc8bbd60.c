// FUN_0c8bbd60 @ 0xc8bbd60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bbd60(int param_1)

{
  short sVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  float fVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  pbVar10 = *(byte **)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0xc);
  if ((iVar11 == 0) || (pbVar10 == (byte *)0x0)) {
    iVar11 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfccc4);
    return iVar11;
  }
  bRam201170c1 = pbVar10[1];
  bRam201170c0 = *pbVar10;
  if (4 < bRam201170c1) {
    bRam201170c1 = 5;
  }
  if (4 < bRam201170c0) {
    bRam201170c0 = 5;
  }
  sVar1 = *(short *)(iVar11 + 0x18);
  bVar2 = bRam201170c0;
  if ((sVar1 == 0x2e08) || (bVar2 = bRam201170c1, sVar1 == 0x2e10)) {
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    fStack_20 = 0.0;
    uVar6 = FUN_0c8bda80(sVar1);
    auStack_1c[1] = uVar6;
    iVar7 = FUN_0c8b91b8((float)bVar2,0);
    fVar5 = (float)bVar2;
    if (iVar7 == 0) {
      auStack_1c[2] = 0;
      fVar5 = fStack_20;
    }
    fStack_20 = fVar5;
    FUN_0c8bb0d0(iVar11,&uStack_24,0);
    iVar11 = norflash_calib_seq_pattern_valid_4();
    if (iVar11 == 1) {
      if (cRam20117d59 != '\x01') {
        return 0x2ccc92c0;
      }
      FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
      func_0x0c5974a8();
      iVar11 = func_0x0c597228();
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c597228();
        func_0x0c596820();
      }
      func_0x0c5974a8();
      iVar11 = func_0x0c596320();
      piVar3 = piRam20117cb4;
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
        piVar3 = piRam20117cb4;
      }
      for (; piVar3 != (int *)0x20117cb4; piVar3 = (int *)*piVar3) {
        (*(code *)piVar3[2])();
      }
      puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar8 == (undefined4 *)0x0) {
        iVar11 = -1;
      }
      else {
        *puVar8 = 0xd;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar4 = cRam20118b18;
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = puRam200eb418;
          puVar9[2] = puVar8;
          *puVar9 = 0x200eb414;
          *puRam200eb418 = puVar9;
          puRam200eb418 = puVar9;
          if (cVar4 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar8);
        iVar11 = -2;
      }
      return iVar11;
    }
  }
  else {
    iVar11 = FUN_0ca4ef40(3,0,0x2ccc92f4,0x2cc66bd0,0x2cdfccac,sVar1);
  }
  return iVar11;
}


