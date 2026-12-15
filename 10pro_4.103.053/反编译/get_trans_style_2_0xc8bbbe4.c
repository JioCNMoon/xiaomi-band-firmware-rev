// get_trans_style_2 @ 0xc8bbbe4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint get_trans_style_2(int param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcdcc);
    return uVar5;
  }
  pfVar9 = *(float **)(param_1 + 8);
  iVar10 = *(int *)(param_1 + 0xc);
  if ((iVar10 == 0) || (pfVar9 == (float *)0x0)) {
    uVar5 = FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcdcc);
    return uVar5;
  }
  fRam2011713c = *pfVar9;
  fRam20117140 = pfVar9[1];
  uRam20117144 = *(ushort *)(pfVar9 + 2);
  bRam20117146 = *(byte *)((int)pfVar9 + 10);
  uVar5 = (uint)*(ushort *)(iVar10 + 0x18);
  fVar11 = fRam2011713c;
  if (uVar5 != 0x2808) {
    if (0x20 < (uVar5 - 0x2818 & 0xffff)) {
      return uVar5;
    }
    switch(uVar5) {
    case 0x2818:
      fVar11 = (fRam2011713c * 100.0) / ((float)(longlong)(int)((uint)fRam20117140 & 0xffff) / 60.0)
      ;
      bVar1 = fVar11 < 100.0 == NAN(fVar11);
      fVar11 = (float)((uint)(fVar11 != 100.0 && bVar1) * 0x42c80000 +
                      (uint)(fVar11 == 100.0 || !bVar1) * (int)fVar11);
      break;
    default:
      goto LAB_0c8bbc9e;
    case 0x2820:
      fVar11 = (float)((uint)fRam20117140 >> 0x10);
      break;
    case 0x2828:
      fVar11 = (float)((uint)fRam20117140 & 0xffff) / 60.0;
      break;
    case 0x2830:
      fVar11 = (float)uRam20117144;
      break;
    case 0x2838:
      fVar11 = (float)bRam20117146;
    }
  }
  uStack_24 = 0;
  auStack_1c = (undefined1  [4])0x10000;
  fStack_20 = 0.0;
  uVar4 = FUN_0c8bda80();
  auStack_1c[1] = uVar4;
  iVar6 = FUN_0c8b91b8(fVar11,0);
  if (iVar6 == 0) {
    auStack_1c[2] = 0;
    fVar11 = fStack_20;
  }
  fStack_20 = fVar11;
  FUN_0c8bb0d0(iVar10,&uStack_24,0);
  uVar5 = norflash_calib_seq_pattern_valid_4();
  if (uVar5 == 1) {
    if (cRam20117d59 != '\x01') {
      return 0x2ccc92c0;
    }
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar10 = func_0x0c597228();
    if (iVar10 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar10 = func_0x0c596320();
    piVar2 = piRam20117cb4;
    if (iVar10 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar2 = piRam20117cb4;
    }
    for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[2])();
    }
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar7 == (undefined4 *)0x0) {
      uVar5 = 0xffffffff;
    }
    else {
      *puVar7 = 0xd;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar3 = cRam20118b18;
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puRam200eb418;
        puVar8[2] = puVar7;
        *puVar8 = 0x200eb414;
        *puRam200eb418 = puVar8;
        puRam200eb418 = puVar8;
        if (cVar3 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar7);
      uVar5 = 0xfffffffe;
    }
    return uVar5;
  }
LAB_0c8bbc9e:
  return uVar5;
}


