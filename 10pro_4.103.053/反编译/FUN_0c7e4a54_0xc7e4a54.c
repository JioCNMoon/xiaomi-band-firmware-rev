// FUN_0c7e4a54 @ 0xc7e4a54  (thumb)

int FUN_0c7e4a54(int param_1)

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
  undefined8 uStack_90;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 auStack_68 [16];
  undefined4 auStack_58 [15];
  uint uStack_1c;
  
  if (iRam201122c4 == 0) {
    return param_1;
  }
  func_0x0c595e00(iRam201122c4 + 0x20,0,0x70);
  uVar11 = FUN_0c8a24e8(0xf,0);
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  FUN_0c8a2504(iRam201122c4 + 0x20,uVar1,(int)uVar11,uVar1);
  if (param_1 == 0) {
    iVar8 = iRam201122c4 + 0x20;
    uVar1 = FUN_0ca41974(0x2cca4334);
    FUN_0c8a2534(iVar8,uVar1);
    iVar8 = iRam201122c4 + 0x20;
    uVar1 = FUN_0ca41974(0x2cca4354);
    FUN_0c8a2574(iVar8,uVar1);
  }
  else {
    uStack_90 = FUN_0ca4fa14(0);
    uStack_90 = uStack_90 + 0x15180;
    iVar8 = FUN_0ca52f8c(&uStack_90,auStack_84);
    func_0x0c596e18(auStack_58,0,0x40);
    FUN_0c9081b0(auStack_58);
    uStack_1c = uStack_1c & 0xffffff;
    iVar2 = func_0x0c597140(auStack_58,0x2cc28dfc);
    if (iVar2 == 0) {
      uVar1 = FUN_0ca41974(0x2cca4400);
      FUN_0ca46938(0x20112240,0x80,uVar1,*(int *)(iVar8 + 0x10) + 1,*(undefined4 *)(iVar8 + 0xc),
                   *(int *)(iVar8 + 0x14) + 0x76c);
    }
    else {
      uVar1 = FUN_0ca41974(0x2cca4400);
      FUN_0ca46938(0x20112240,0x80,uVar1,*(int *)(iVar8 + 0x14) + 0x76c,*(int *)(iVar8 + 0x10) + 1,
                   *(undefined4 *)(iVar8 + 0xc));
    }
    iVar8 = iRam201122c4 + 0x20;
    uVar1 = FUN_0ca41974(0x2cca43dc);
    FUN_0c8a2534(iVar8,uVar1);
    FUN_0c8a2574(iRam201122c4 + 0x20,0x20112240);
  }
  iVar8 = iRam201122c4 + 0x20;
  uVar1 = FUN_0ca41974(0x2cca4188);
  FUN_0c8a2524(iVar8,uVar1);
  FUN_0c8a2584(iRam201122c4 + 0x20,0x2cc794d8);
  FUN_0c8a2594(iRam201122c4 + 0x20,0x2cc794d8);
  auStack_58[0] = CONCAT13(auStack_58[0]._3_1_,0xff4d63);
  FUN_0c8a25e4(iRam201122c4 + 0x20,auStack_58[0]);
  FUN_0c8a25c4(iRam201122c4 + 0x20,1);
  iVar8 = iRam201122c4;
  iVar2 = iRam201122c4 + 0x20;
  if (iVar2 == 0) {
    uStack_78 = 0x2cdfb1cc;
    FUN_0ca4ef40(3,0,0x2ccc3150,0x2ccc2e70);
  }
  else {
    if (-1 < *(char *)(iRam201122c4 + 0x27)) {
      uVar9 = *(int *)(iRam201122c4 + 0x24) << 1 | (uint)(*(byte *)(iRam201122c4 + 0x23) >> 7);
      FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar9);
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cbc9800);
        if (iVar4 != 0) {
          iVar5 = FUN_0c200264();
          if (iVar5 != 0) {
            iVar4 = FUN_0c200248(iVar4);
            if (iVar4 == 0) {
              uStack_74 = *(uint *)(iVar8 + 0x2c);
              if (uStack_74 == 0) {
                uStack_78 = 0x2cdfb1b4;
                uStack_74 = uVar9;
                FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70);
              }
              else {
                uStack_78 = 0x2cdfb1b4;
                uStack_70 = uVar9;
                FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70);
              }
              FUN_0c1feff0(iVar3);
              return 0;
            }
          }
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
            if (*(char *)(iVar8 + 0x85) != '\0') {
              FUN_0c8a269c(piVar6,0);
            }
            uStack_78 = 0;
            uStack_74 = 0;
            FUN_0c280bc0(0x20116ca0,&UNK_0c8a1b59,500,0);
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


