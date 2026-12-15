// FUN_0c5fa524 @ 0xc5fa524  (thumb)

byte * FUN_0c5fa524(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined1 auStack_1d8 [8];
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [336];
  undefined4 uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 auStack_68 [56];
  undefined4 uStack_30;
  
  switch(param_1) {
  case 2:
    uStack_1d0 = 0x2cdc5754;
    FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc454b0);
    pbVar5 = pbRam201052fc;
    if (pbRam201052fc == (byte *)0x0) {
      pbVar4 = (byte *)func_0x0c596910(0xc);
      pbRam201052fc = pbVar4;
      if (pbVar4 == (byte *)0x0) {
        uStack_1d0 = 0x2cdc5754;
        pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0);
        return pbVar5;
      }
      uVar3 = FUN_0c5fc8d0();
      pbVar5 = pbRam201052fc;
      *(undefined4 *)(pbVar4 + 4) = uVar3;
      if (*(int *)(pbVar5 + 4) == 0) {
        uStack_1d0 = 0x2cdc5754;
        FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0);
        if (pbRam201052fc != (byte *)0x0) {
          pbRam201052fc = (byte *)func_0x0c596b38();
        }
        pbVar5 = pbRam201052fc;
        pbRam201052fc = (byte *)0x0;
        return pbVar5;
      }
    }
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x130000);
    FUN_0c8a993c(auStack_1c8,4);
    FUN_0c902e20(auStack_1c8,5,0);
    FUN_0c8a91dc(auStack_1c8,&UNK_0c603b85);
    FUN_0c8a91ec(auStack_1c8,&UNK_0c604085);
    FUN_0c8a9314(auStack_1c8);
    pbVar5 = (byte *)FUN_0c6039e0();
    return pbVar5;
  case 3:
    goto code_r0x0c5fa54e;
  case 4:
    if (param_2 == (byte *)0x0) {
      return param_2;
    }
    if (param_2 == (byte *)0x0) {
      return param_2;
    }
    if (*param_2 != 1) {
      if (*param_2 != 2) {
        return param_2;
      }
      FUN_0ca4ef40(6,0,0x2cc47084,0x2cc454b0);
      pbVar5 = pbRam201052f8;
      if (pbRam201052f8 == (byte *)0x0) {
        pbVar4 = (byte *)func_0x0c596910(0x80);
        pbRam201052f8 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0);
          return pbVar5;
        }
        uVar3 = FUN_0c5fc8d0();
        pbVar5 = pbRam201052f8;
        *(undefined4 *)(pbVar4 + 0x78) = uVar3;
        if (*(int *)(pbVar5 + 0x78) == 0) {
          FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0);
          if (pbRam201052f8 != (byte *)0x0) {
            pbRam201052f8 = (byte *)func_0x0c596b38();
          }
          pbVar5 = pbRam201052f8;
          pbRam201052f8 = (byte *)0x0;
          return pbVar5;
        }
      }
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      func_0x0c595e00(pbVar5 + 8,0,0x70);
      uVar20 = FUN_0c8a24e8(6,0,0);
      uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
      FUN_0c8a2504(pbRam201052f8 + 8,uVar3,(int)uVar20,uVar3);
      iRam20105304 = iRam20105304 + 1;
      FUN_0c8a2514(pbRam201052f8 + 8);
      pbVar5 = pbRam201052f8 + 8;
      uVar3 = FUN_0ca41974(0x2cc46f30);
      FUN_0c8a2574(pbVar5,uVar3);
      pbVar5 = pbRam201052f8 + 8;
      uVar3 = FUN_0ca41974(0x2cc46f20);
      FUN_0c8a2534(pbVar5,uVar3);
      pbVar5 = pbRam201052f8 + 8;
      uVar3 = FUN_0ca41974(0x2cc470ac);
      FUN_0c8a2524(pbVar5,uVar3);
      FUN_0c8a2594(pbRam201052f8 + 8,0x2cc470c8);
      FUN_0c8a2584(pbRam201052f8 + 8,0x2cc47104);
      FUN_0c8a25b4(pbRam201052f8 + 8,0);
      FUN_0c8a261c(pbRam201052f8 + 8,&UNK_0c603701);
      FUN_0c8a262c(pbRam201052f8 + 8,&UNK_0c603985);
      FUN_0c8a25fc(pbRam201052f8 + 8,0);
      FUN_0c8a25c4(pbRam201052f8 + 8,0);
      pbVar5 = pbRam201052f8;
      pbVar4 = pbRam201052f8 + 8;
      if (pbVar4 == (byte *)0x0) {
        uStack_78 = 0x2cdfb1cc;
        FUN_0ca4ef40(3,0,0x2ccc3150,0x2ccc2e70);
      }
      else {
        if (-1 < (char)pbRam201052f8[0xf]) {
          uVar16 = *(int *)(pbRam201052f8 + 0xc) << 1 | (uint)(pbRam201052f8[0xb] >> 7);
          FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar16);
          iVar7 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
          if (iVar7 != 0) {
            iVar8 = FUN_0c1ff808(iVar7,0x2cbc9800);
            if (((iVar8 != 0) && (iVar9 = FUN_0c200264(), iVar9 != 0)) &&
               (iVar8 = FUN_0c200248(iVar8), iVar8 == 0)) {
              uStack_74 = *(uint *)(pbVar5 + 0x14);
              if (uStack_74 == 0) {
                uStack_78 = 0x2cdfb1b4;
                uStack_74 = uVar16;
                FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70);
              }
              else {
                uStack_78 = 0x2cdfb1b4;
                uStack_70 = uVar16;
                FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70);
              }
              FUN_0c1feff0(iVar7);
              return (byte *)0x0;
            }
            FUN_0c1feff0(iVar7);
          }
        }
        piVar10 = (int *)FUN_0c8a1e80(pbVar4);
        pbVar4 = (byte *)FUN_0c8a2330();
        if (pbVar4 != (byte *)0x0) {
          FUN_0c8a2198();
          iVar8 = *piVar10;
          iVar9 = piVar10[1];
          iVar19 = piVar10[2];
          iVar7 = func_0x0c597308(0x200eb140);
joined_r0x0c8a280e:
          if (iVar7 != 0) {
            piVar11 = (int *)func_0x0c597308(iVar7);
            if ((piVar11 == (int *)0x0) || (iVar9 != piVar11[1] || iVar8 != *piVar11)) break;
            iVar8 = func_0x0c597308(iVar7);
            while (iVar8 != 0) {
              if (iVar19 == *(int *)(iVar8 + 8)) {
                if (pbVar5[0x6d] != 0) {
                  FUN_0c8a269c(piVar10,0);
                }
                uStack_78 = 0;
                uStack_74 = 0;
                FUN_0c280bc0(0x20116ca0,&UNK_0c8a1b59,500,0);
                if (piVar10[8] != 0) {
                  func_0x0c596b38();
                }
                piVar10[8] = 0;
                if (piVar10[9] != 0) {
                  func_0x0c596b38();
                  piVar10[9] = 0;
                }
                func_0x0c596b38(piVar10);
                return pbVar4;
              }
              iVar8 = func_0x0c597628(iVar7);
            }
          }
        }
        if (piVar10[8] != 0) {
          func_0x0c596b38();
        }
        piVar10[8] = 0;
        if (piVar10[9] != 0) {
          func_0x0c596b38();
          piVar10[9] = 0;
        }
        func_0x0c596b38(piVar10);
      }
      return (byte *)0x0;
    }
    bVar15 = param_2[3];
    if (bVar15 == 0) {
      return param_2;
    }
    bVar1 = param_2[1];
    uVar16 = (uint)param_2[2];
    if ((pbRam20105300 == (byte *)0x0) &&
       (pbVar5 = (byte *)FUN_0c604404(), pbRam20105300 == (byte *)0x0)) {
      return pbVar5;
    }
    pbVar5 = (byte *)func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x94));
    if ((pbVar5[0xd1] == 0) ||
       (pbVar5 = (byte *)func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x94)),
       pbVar5[0x139] != 0)) {
      uVar17 = 0xfffffff7;
      bVar15 = 0;
      uVar18 = 7;
    }
    else {
      uVar17 = 0xfffffffb;
      uVar18 = 0xb;
    }
    pbVar4 = pbRam20105300;
    if (uVar16 == uVar18) {
      return pbVar5;
    }
    if (*(int *)(pbRam20105300 + 0x10) != 0) {
      *(uint *)(pbRam20105300 + 0xc) = *(uint *)(pbRam20105300 + 0xc) | (uint)bVar1;
      uRam20105314 = uVar16;
      return pbVar5;
    }
    *(uint *)(pbRam20105300 + 0xc) = (uint)bVar1;
    uRam20105314 = uVar16;
    piVar10 = (int *)func_0x0c595db0(**(undefined4 **)(pbVar4 + 0x98));
    iVar8 = *piVar10;
    iVar7 = func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x98));
    iVar7 = *(int *)(iVar7 + 4);
    if (bVar15 == 0) {
      iVar9 = func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x98));
      uVar16 = *(uint *)(iVar9 + 0xc);
    }
    else {
      iVar9 = func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x98));
      uVar16 = (uint)*(byte *)(iVar9 + 8);
    }
    pbVar5 = pbRam20105300;
    if (((iVar8 == 0) || (iVar7 == 0)) || (uVar16 == 0)) {
      uStack_30 = 0x2cdc5894;
      pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc47678,0x2cc454b0);
      return pbVar5;
    }
    uVar16 = *(uint *)(pbRam20105300 + 0xc) & uVar17;
    uVar12 = (*(uint *)(pbRam20105300 + 0xc) | uRam20105314) & uVar17;
    uRam20105314 = uRam20105314 & uVar17;
    *(uint *)(pbRam20105300 + 0xc) = uVar16;
    if ((uVar18 == uVar12) || ((bVar15 == 0 && ((uVar12 - 1 & uVar12) != 0)))) {
      pbVar5[0xc] = 0;
      pbVar5[0xd] = 0;
      pbVar5[0xe] = 0;
      pbVar5[0xf] = 0;
      *(uint *)(pbVar5 + 0x10) = uVar12;
      uRam20105314 = 0;
    }
    else {
      uVar18 = uVar16 & 1;
      if (uVar18 == 0) {
        if ((int)(uVar16 << 0x1e) < 0) {
          uVar18 = 2;
        }
        else if ((int)(uVar16 << 0x1d) < 0) {
          uVar18 = 4;
        }
        else {
          if (-1 < (int)(uVar16 << 0x1c)) {
            return pbVar5;
          }
          uVar18 = 8;
        }
      }
      *(uint *)(pbVar5 + 0xc) = uVar16 & ~uVar18;
      *(uint *)(pbVar5 + 0x10) = uVar18;
    }
    if (pbRam20105300 == (byte *)0x0) {
      pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0);
      return pbVar5;
    }
    uVar16 = *(uint *)(pbRam20105300 + 0x10);
    iVar7 = func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x94));
    if ((*(char *)(iVar7 + 0xd1) == '\0') ||
       (iVar7 = func_0x0c595db0(**(undefined4 **)(pbRam20105300 + 0x94)),
       *(char *)(iVar7 + 0x139) != '\0')) {
      if (uVar16 == 7) goto LAB_0c605562;
LAB_0c60551a:
      pbVar5 = pbRam20105300;
      if (uVar16 == 3) {
        uVar6 = FUN_0ca41974(0x2cc475e0);
        uVar3 = 0x2cc4727c;
      }
      else if (uVar16 == 5) {
        uVar6 = FUN_0ca41974(0x2cc475e0);
        uVar3 = 0x2cc472a4;
      }
      else {
        if (uVar16 != 6) {
          if ((uVar16 & 1) == 0) {
            if (-1 < (int)(uVar16 << 0x1e)) {
              if (-1 < (int)(uVar16 << 0x1d)) goto LAB_0c605534;
              uVar6 = FUN_0ca41974(0x2cc47668);
              uVar3 = 0x2cc47368;
              goto LAB_0c605578;
            }
            uVar3 = FUN_0ca41974(0x2cc47624);
            *(undefined4 *)(pbVar5 + 0x88) = uVar3;
            iVar7 = func_0x0c5965e8(0,1);
            if (iVar7 == 0) {
              uVar3 = FUN_0ca41974(0x2cc47650);
            }
            else {
              uVar3 = FUN_0ca41974(0x2cc47638);
            }
          }
          else {
            uVar3 = FUN_0ca41974(0x2cc475ec);
            *(undefined4 *)(pbVar5 + 0x88) = uVar3;
            iVar7 = func_0x0c5965e8(0,1);
            if (iVar7 == 0) {
              uVar3 = FUN_0ca41974(0x2cc47610);
            }
            else {
              uVar3 = FUN_0ca41974(0x2cc475fc);
            }
          }
          pbVar5 = pbRam20105300;
          *(undefined4 *)(pbRam20105300 + 0x8c) = uVar3;
          goto LAB_0c605534;
        }
        uVar6 = FUN_0ca41974(0x2cc475e0);
        uVar3 = 0x2cc472cc;
      }
    }
    else {
      if (uVar16 != 0xb) goto LAB_0c60551a;
LAB_0c605562:
      pbVar5 = pbRam20105300;
      uVar6 = FUN_0ca41974(0x2cc475e0);
      uVar3 = 0x2cc47640;
    }
LAB_0c605578:
    *(undefined4 *)(pbVar5 + 0x88) = uVar6;
    pbVar4 = pbRam20105300;
    uVar3 = FUN_0ca41974(uVar3);
    pbVar5 = pbRam20105300;
    *(undefined4 *)(pbVar4 + 0x8c) = uVar3;
LAB_0c605534:
    pbVar4 = (byte *)FUN_0c605144(*(undefined4 *)(pbVar5 + 0x10));
    pbVar5 = pbRam20105300;
    pbVar5[0x10] = 0;
    pbVar5[0x11] = 0;
    pbVar5[0x12] = 0;
    pbVar5[0x13] = 0;
    return pbVar4;
  default:
    return param_2;
  case 7:
    pbVar5 = (byte *)FUN_0ca4ef40(6,0,0x2cc471d0,0x2cc454b0);
    return pbVar5;
  }
  iVar7 = func_0x0c597628(0x200eb140,iVar7);
  goto joined_r0x0c8a280e;
code_r0x0c5fa54e:
  if (param_2 == (byte *)0x0) {
    return param_2;
  }
  uVar12 = (uint)param_2[1];
  uVar17 = (uint)*param_2;
  uVar16 = uVar17;
  uVar18 = uVar12;
  pbVar5 = (byte *)FUN_0ca4ef40(6,0,0x2cc477b4,0x2cc454b0,0x2cdc5994,uVar17,uVar12);
  if (pbRam20105310 == (byte *)0x0) {
    pbVar5 = (byte *)func_0x0c596910(0x3c);
    pbRam20105310 = pbVar5;
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0,0x2cdc5994,uVar16,uVar18);
      return pbVar5;
    }
    uVar3 = FUN_0c5fc8d0();
    *(undefined4 *)(pbVar5 + 0x2c) = uVar3;
    pbVar5 = pbRam20105310;
    iVar7 = *(int *)(pbRam20105310 + 0x2c);
    if (iVar7 != 0) {
      uVar3 = (**(code **)(iVar7 + 0x24))(iVar7,0,0,0);
      *(undefined4 *)(pbVar5 + 0x30) = uVar3;
      pbVar5 = pbRam20105310;
      uVar3 = (**(code **)(*(int *)(pbRam20105310 + 0x2c) + 0x28))
                        (*(int *)(pbRam20105310 + 0x2c),0,0,0);
      *(undefined4 *)(pbVar5 + 0x34) = uVar3;
      pbVar5 = pbRam20105310;
      uVar3 = (**(code **)(*(int *)(pbRam20105310 + 0x2c) + 0x30))
                        (*(int *)(pbRam20105310 + 0x2c),0,0,0);
      pbVar4 = pbRam20105310;
      *(undefined4 *)(pbVar5 + 0x38) = uVar3;
      pbVar5 = (byte *)(**(code **)(*(int *)(pbVar4 + 0x2c) + 0xc))();
      goto code_r0x0c606e46;
    }
    FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0,0x2cdc5994,uVar16,uVar18);
    if (pbRam20105310 == (byte *)0x0) {
      pbVar5 = (byte *)0x0;
    }
    else {
code_r0x0c607162:
      pbVar5 = (byte *)func_0x0c596b38();
    }
code_r0x0c607166:
    pbRam20105310 = (byte *)0x0;
  }
  else {
code_r0x0c606e46:
    if (*(int *)(pbRam20105310 + 0x14) != 0) {
      *(uint *)(pbRam20105310 + 0x10) = *(uint *)(pbRam20105310 + 0x10) | uVar17;
      uRam20105314 = uVar12;
      return pbVar5;
    }
    pbVar5 = (byte *)func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x30));
    if ((pbVar5[0xd1] == 0) ||
       (pbVar5 = (byte *)func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x30)),
       pbVar5[0x139] != 0)) {
      uVar18 = 0xfffffff7;
      uVar16 = 7;
      bVar2 = false;
    }
    else {
      uVar18 = 0xfffffffb;
      uVar16 = 0xb;
      bVar2 = true;
    }
    if (uVar16 == uVar12) {
      return pbVar5;
    }
    func_0x0c596e18(auStack_1d8,0,0x1b0);
    *(uint *)(pbRam20105310 + 0x10) = uVar17;
    uRam20105314 = uVar12;
    FUN_0c8a99ac(auStack_1d8,0x130001);
    FUN_0c8a99bc(auStack_1d8,0x14);
    FUN_0c902e20(auStack_1d8,7,0);
    FUN_0c8a993c(auStack_1d8,4);
    FUN_0c8a91dc(auStack_1d8,&UNK_0c606b85);
    FUN_0c8a91ec(auStack_1d8,&UNK_0c60588d);
    piVar10 = (int *)func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x34));
    iVar8 = *piVar10;
    iVar7 = func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x34));
    iVar7 = *(int *)(iVar7 + 4);
    if (bVar2) {
      iVar9 = func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x34));
      uVar13 = (uint)*(byte *)(iVar9 + 8);
    }
    else {
      iVar9 = func_0x0c595db0(**(undefined4 **)(pbRam20105310 + 0x34));
      uVar13 = *(uint *)(iVar9 + 0xc);
    }
    pbVar5 = pbRam20105310;
    if (((iVar8 == 0) || (iVar7 == 0)) || (uVar13 == 0)) {
      pbVar5 = (byte *)FUN_0ca4ef40(3,0,0x2cc47678,0x2cc454b0,0x2cdc5994);
      return pbVar5;
    }
    uVar13 = (uRam20105314 | *(uint *)(pbRam20105310 + 0x10)) & uVar18;
    uVar14 = *(uint *)(pbRam20105310 + 0x10) & uVar18;
    uRam20105314 = uRam20105314 & uVar18;
    *(uint *)(pbRam20105310 + 0x10) = uVar14;
    if ((uVar16 == uVar13) || ((!bVar2 && ((uVar13 - 1 & uVar13) != 0)))) {
      *(uint *)(pbVar5 + 0x14) = uVar13;
      pbVar5[0x10] = 0;
      pbVar5[0x11] = 0;
      pbVar5[0x12] = 0;
      pbVar5[0x13] = 0;
      uRam20105314 = 0;
      FUN_0c8a992c(auStack_1d8);
      FUN_0c8a92cc(auStack_1d8,1);
      uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
      uVar6 = FUN_0c1ff808(uVar3,0x2cc477e0);
      iVar7 = FUN_0c200264();
      if (iVar7 == 0) {
        FUN_0c1feff0(uVar3);
      }
      else {
        iVar7 = FUN_0c200248(uVar6);
        FUN_0c1feff0(uVar3);
        if (iVar7 != 0) {
          FUN_0c605958();
          FUN_0c6057c8(*(undefined4 *)(pbRam20105310 + 0x24),*(undefined4 *)(pbRam20105310 + 0x28),
                       *(undefined4 *)(pbRam20105310 + 0x10),*(undefined4 *)(pbRam20105310 + 0x14));
          iVar7 = *(int *)(pbRam20105310 + 0x2c);
          pbVar5 = pbRam20105310;
          pbVar5[0x14] = 0;
          pbVar5[0x15] = 0;
          pbVar5[0x16] = 0;
          pbVar5[0x17] = 0;
          goto code_r0x0c607152;
        }
      }
    }
    else {
      uVar16 = uVar14 & 1;
      if (uVar16 == 0) {
        if ((int)(uVar14 << 0x1e) < 0) {
          uVar16 = 2;
          uVar18 = uVar16;
        }
        else if ((int)(uVar14 << 0x1d) < 0) {
          uVar16 = 4;
          uVar18 = uVar16;
        }
        else {
          if (-1 < (int)(uVar14 << 0x1c)) {
            return (byte *)(uVar14 << 0x1d);
          }
          uVar16 = 8;
          uVar18 = uVar16;
        }
      }
      else {
        uVar18 = 1;
      }
      *(uint *)(pbVar5 + 0x10) = uVar14 & ~uVar18;
      *(uint *)(pbVar5 + 0x14) = uVar16;
      FUN_0c8a992c(auStack_1d8,uVar18);
      FUN_0c8a92cc(auStack_1d8,1);
      uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
      uVar6 = FUN_0c1ff808(uVar3,0x2cc477e0);
      iVar7 = FUN_0c200264();
      if (iVar7 == 0) {
        FUN_0c1feff0(uVar3);
      }
      else {
        iVar7 = FUN_0c200248(uVar6);
        FUN_0c1feff0(uVar3);
        if (iVar7 != 0) {
          FUN_0c605958();
          FUN_0c6057c8(*(undefined4 *)(pbRam20105310 + 0x24),*(undefined4 *)(pbRam20105310 + 0x28),
                       *(undefined4 *)(pbRam20105310 + 0x10),*(undefined4 *)(pbRam20105310 + 0x14));
          iVar7 = *(int *)(pbRam20105310 + 0x2c);
          pbVar5 = pbRam20105310;
          pbVar5[0x14] = 0;
          pbVar5[0x15] = 0;
          pbVar5[0x16] = 0;
          pbVar5[0x17] = 0;
code_r0x0c607152:
          (**(code **)(iVar7 + 0x10))();
          FUN_0c5fc91c(*(undefined4 *)(pbRam20105310 + 0x2c));
          pbVar5 = pbRam20105310;
          if (pbRam20105310 != (byte *)0x0) goto code_r0x0c607162;
          goto code_r0x0c607166;
        }
      }
    }
    pbVar5 = (byte *)FUN_0c8a9314(auStack_1d8);
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = (byte *)FUN_0c605ba0(uVar17,uVar12);
      pbVar4 = pbRam20105310;
      pbVar4[0x14] = 0;
      pbVar4[0x15] = 0;
      pbVar4[0x16] = 0;
      pbVar4[0x17] = 0;
    }
  }
  return pbVar5;
}


