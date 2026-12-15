// FUN_0c842d50 @ 0xc842d50  (thumb)

int FUN_0c842d50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_68 [56];
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uStack_30 = 0x2cdef76c;
  FUN_0ca4ef40(6,0,0x2cc664a0,0x2ccbb310);
  if ((iRam201160fc == 0) && (iRam201160fc = func_0x0c596910(0x78), iRam201160fc == 0)) {
    uStack_30 = 0x2cdef76c;
    iVar8 = FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccbb310);
    return iVar8;
  }
  func_0x0c595e00(iRam201160fc + 8,0,0x70);
  uVar11 = FUN_0ca4fa14(0);
  *(undefined8 *)(iRam201160fc + 0x38) = uVar11;
  uVar11 = FUN_0c8a24e8(0x21,0);
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  FUN_0c8a2504(iRam201160fc + 8,uVar1,(int)uVar11,uVar1);
  FUN_0c8a2574(iRam201160fc + 8,param_1);
  FUN_0c8a25fc(iRam201160fc + 8,param_1);
  iVar8 = iRam201160fc + 8;
  uVar1 = FUN_0ca41974(0x2ccbb494);
  FUN_0c8a2534(iVar8,uVar1);
  iVar8 = iRam201160fc + 8;
  uVar1 = FUN_0ca41974(uRam2cdc3d1c);
  FUN_0c8a2524(iVar8,uVar1);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x4788ff);
  FUN_0c8a25e4(iRam201160fc + 8,uStack_24);
  FUN_0c8a2594(iRam201160fc + 8,0x2ccbb218);
  FUN_0c8a2584(iRam201160fc + 8,0x2ccb3310);
  FUN_0c8a25b4(iRam201160fc + 8,0);
  FUN_0c8a25c4(iRam201160fc + 8,1);
  FUN_0c8a261c(iRam201160fc + 8,0xc8429ad);
  FUN_0c8a262c(iRam201160fc + 8,0xc8428f9);
  iVar8 = iRam201160fc;
  iVar2 = iRam201160fc + 8;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3150,0x2ccc2e70,0x2cdfb1cc);
  }
  else {
    if (-1 < *(char *)(iRam201160fc + 0xf)) {
      uVar9 = *(int *)(iRam201160fc + 0xc) << 1 | (uint)(*(byte *)(iRam201160fc + 0xb) >> 7);
      FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar9);
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cbc9800);
        if (((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) &&
           (iVar4 = FUN_0c200248(iVar4), iVar4 == 0)) {
          iVar8 = *(int *)(iVar8 + 0x14);
          if (iVar8 == 0) {
            FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar9);
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iVar8,uVar9);
          }
          FUN_0c1feff0(iVar3);
          return 0;
        }
        FUN_0c1feff0(iVar3);
      }
    }
    piVar6 = (int *)FUN_0c8a1e80(iVar2);
    iVar2 = FUN_0c8a2330();
    if (iVar2 != 0) {
      FUN_0c8a2198();
      iVar4 = *piVar6;
      iVar5 = piVar6[1];
      iVar10 = piVar6[2];
      iVar3 = func_0x0c597308(0x200eb140);
joined_r0x0c8a280e:
      if (iVar3 != 0) {
        piVar7 = (int *)func_0x0c597308(iVar3);
        if ((piVar7 == (int *)0x0) || (iVar5 != piVar7[1] || iVar4 != *piVar7)) goto LAB_0c8a2812;
        iVar4 = func_0x0c597308(iVar3);
        while (iVar4 != 0) {
          if (iVar10 == *(int *)(iVar4 + 8)) {
            if (*(char *)(iVar8 + 0x6d) != '\0') {
              FUN_0c8a269c(piVar6,0);
            }
            FUN_0c280bc0(0x20116ca0,&UNK_0c8a1b59,500,0,0,0);
            if (piVar6[8] != 0) {
              func_0x0c596b38();
            }
            piVar6[8] = 0;
            if (piVar6[9] != 0) {
              func_0x0c596b38();
              piVar6[9] = 0;
            }
            func_0x0c596b38(piVar6);
            return iVar2;
          }
          iVar4 = func_0x0c597628(iVar3);
        }
      }
    }
    if (piVar6[8] != 0) {
      func_0x0c596b38();
    }
    piVar6[8] = 0;
    if (piVar6[9] != 0) {
      func_0x0c596b38();
      piVar6[9] = 0;
    }
    func_0x0c596b38(piVar6);
  }
  return 0;
LAB_0c8a2812:
  iVar3 = func_0x0c597628(0x200eb140,iVar3);
  goto joined_r0x0c8a280e;
}


