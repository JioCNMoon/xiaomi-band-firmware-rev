// FUN_0c3b2a90 @ 0xc3b2a90  (thumb)

undefined4
FUN_0c3b2a90(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar6;
  int iVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iStack_5c;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar14 = param_2;
  if (*param_5 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e9a8,0x2e,0x2cc0eab0,0x2cc0e9d8,0x2cd054b0,0x2cc0e9c0);
    puVar14 = extraout_r1;
  }
  if (((uint)param_2 & 3) == 0) {
    switch(*param_2) {
    case 6:
      goto code_r0x0c3b2bc4;
    default:
      FUN_0c3ae2a8(3,0x2cc0f338,0x2cc0e9a8,0x157);
      return 0;
    case 9:
      iVar3 = FUN_0c3b2a90(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5);
      if (iVar3 != 0) {
        return 1;
      }
      FUN_0c3ae2a8(3,0x2cc0f04c,0x2cc0e9a8,0x102);
      return 0;
    case 0xd:
      iVar3 = param_4[1];
      if (iVar3 == 3) {
        FUN_0c3ae368(2,0x2cc0f080,0x2cc0e9a8,0x109);
        return 1;
      }
      if (iVar3 != 2) {
        iVar3 = FUN_0c21a3b0(param_3,puVar14,*param_4,iVar3);
        if (iVar3 != 0) {
          uStack_40._0_4_ = (int *)*param_4;
          uStack_40._4_4_ = param_4[1];
          uVar5 = FUN_0c3a9784(param_1 + 0x48,&uStack_40,param_2);
          if (0x1d < *(uint *)(param_1 + 0x54)) {
            FUN_0c3ae2a8(3,0x2cc0f118,0x2cc0e9a8,0x116,param_1,*(uint *)(param_1 + 0x54),0x1e,
                         *(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
          }
          *(undefined4 *)*param_5 = uVar5;
          return 1;
        }
        FUN_0c3ae2a8(3,0x2cc0f0d8,0x2cc0e9a8,0x10f);
        return 0;
      }
      FUN_0c3ae368(2,0x2cc0f0b0,0x2cc0e9a8,0x10c);
      return 1;
    case 0x12:
      if (param_4[1] - 2 < 2) {
        FUN_0c3ae368(2,0x2cc0f180,0x2cc0e9a8,0x120);
        *(undefined4 *)*param_5 = 0;
        return 1;
      }
      iVar3 = FUN_0c25c7d8(param_3,param_4[1] - 2,*param_4);
      if (iVar3 == 0) {
        FUN_0c3ae2a8(3,0x2cc0f1b4,0x2cc0e9a8,0x124);
        return 0;
      }
      puVar13 = (undefined4 *)*param_5;
      piVar4 = (int *)*puVar13;
      if (piVar4 == (int *)0x0) {
        uVar5 = FUN_0c3a05f8(0xc,param_2);
        *puVar13 = uVar5;
        piVar4 = *(int **)*param_5;
      }
      pbVar10 = *(byte **)(param_2 + 8);
      iVar3 = FUN_0c3b66e0(param_3,param_4);
      *piVar4 = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      pbVar9 = pbVar10;
      if (((((uint)pbVar10 & 3) == 0) &&
          (pbVar9 = (byte *)(uint)*pbVar10, (byte *)(uint)*pbVar10 == (byte *)0x9)) &&
         (pbVar9 = *(byte **)(pbVar10 + 8), ((uint)pbVar9 & 3) == 0)) {
        pbVar9 = (byte *)(uint)*pbVar9;
      }
      if (((uint)pbVar9 & 2) == 0) {
        iStack_5c = FUN_0c39fbb8(pbVar10);
      }
      else {
        iStack_5c = 4;
      }
      iVar11 = iVar3 * iStack_5c;
      if (iVar11 == 0) {
        FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e9a8,0x134,0x2cc0f1f8,0x2cc0e9d8,0x2cd054b0,0x2cc0f1e8);
      }
      iVar2 = FUN_0ca57fd4(iVar11);
      iVar12 = 0;
      piVar4[2] = iVar2;
      func_0x0c596e18(iVar2,0,iVar11);
      iVar11 = 0;
      while( true ) {
        uVar16 = FUN_0c3b675c(param_3,param_4,iVar11);
        uStack_40 = uVar16;
        if ((int)(uVar16 >> 0x20) == 3) {
          FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e9a8,0x13a,0x2cc0f27c,0x2cc0e9d8,0x2cd054b0,0x2cc0f240);
        }
        iStack_44 = piVar4[2] + iVar12;
        iVar2 = FUN_0c3b2a90(param_1,pbVar10,param_3,&uStack_40,&iStack_44);
        uVar5 = uStack_40._4_4_;
        piVar8 = (int *)uStack_40;
        if (iVar2 == 0) break;
        if (0xfffffff4ffffffff < uStack_40) {
          FUN_0c271450(param_3);
          iVar2 = *piVar8 + -1;
          *piVar8 = iVar2;
          if (iVar2 < 1) {
            FUN_0c217620(param_3,iVar2,piVar8,uVar5);
          }
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + iStack_5c;
        if (iVar3 == iVar11) {
          return 1;
        }
      }
      FUN_0c3ae2a8(3,0x2cc0f2c4,0x2cc0e9a8,0x13d);
      uVar5 = uStack_40._4_4_;
      piVar4 = (int *)uStack_40;
      if (uStack_40 < 0xfffffff500000000) {
        return 0;
      }
      FUN_0c271450(param_3,extraout_r1_01,(int *)uStack_40,uStack_40._4_4_);
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (0 < iVar3 + -1) {
        return 0;
      }
      FUN_0c217620(param_3,extraout_r1_02,piVar4,uVar5);
      return 0;
    case 0x17:
      FUN_0c3ae2a8(3,0x2cc0f2f8,0x2cc0e9a8,0x146);
      return 0;
    case 0x1b:
      puVar13 = (undefined4 *)*param_5;
      uVar5 = FUN_0c3b6808(param_3,param_4);
      *puVar13 = uVar5;
      return 1;
    case 0x1e:
      uStack_40._0_4_ = (int *)0x0;
      FUN_0c3a861c(param_1,param_3,*param_4,param_4[1],*(undefined4 *)(param_2 + 8),&uStack_40);
      *(int **)*param_5 = (int *)uStack_40;
      return 1;
    }
  }
  switch(param_2) {
  case (undefined1 *)0x1:
    FUN_0c3ae2a8(3,0x2cc0a998,0x2cc0e9a8,0x32);
    break;
  default:
    FUN_0c3ae368(2,0x2cc0a86c,0x2cc0e9a8,0xbb);
    break;
  case (undefined1 *)0x5:
    if (param_4[1] == 0) {
      iVar3 = FUN_0c2231a0(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c8bc,0x2cc0c548,0x23);
    }
    FUN_0c3ae2a8(3,0x2cc0eb24,0x2cc0e9a8,0x3d);
    break;
  case (undefined1 *)0x9:
    puVar14 = (undefined1 *)*param_5;
    if (param_4[1] == 0) {
      iVar3 = FUN_0c2231a0(param_3,&uStack_40,*param_4);
      if (iVar3 == 0) {
code_r0x0c3b2f5c:
        *puVar14 = (undefined1)uStack_40;
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c8bc,0x2cc0c548,0x23);
    }
    FUN_0c3ae2a8(3,0x2cc0eb50,0x2cc0e9a8,0x43);
    break;
  case (undefined1 *)0xd:
    puVar14 = (undefined1 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c2231a0(param_3,&uStack_40,*param_4);
      if (iVar3 == 0) goto code_r0x0c3b2f5c;
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x2c);
    }
    FUN_0c3ae2a8(3,0x2cc0eb80,0x2cc0e9a8,0x49);
    break;
  case (undefined1 *)0x11:
    puVar15 = (undefined2 *)*param_5;
    if (param_4[1] == 0) {
      iVar3 = FUN_0c2231a0(param_3,&uStack_40,*param_4);
      if (iVar3 == 0) {
code_r0x0c3b2f06:
        *puVar15 = (undefined2)uStack_40;
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c8bc,0x2cc0c548,0x23);
    }
    FUN_0c3ae2a8(3,0x2cc0ebb0,0x2cc0e9a8,0x4f);
    break;
  case (undefined1 *)0x15:
    puVar15 = (undefined2 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c2231a0(param_3,&uStack_40,*param_4);
      if (iVar3 == 0) goto code_r0x0c3b2f06;
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x2c);
    }
    FUN_0c3ae2a8(3,0x2cc0ebe0,0x2cc0e9a8,0x55);
    break;
  case (undefined1 *)0x19:
    if (param_4[1] == 0) {
      iVar3 = FUN_0c2231a0(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c8bc,0x2cc0c548,0x23);
    }
    FUN_0c3ae2a8(3,0x2cc0ec10,0x2cc0e9a8,0x5b);
    break;
  case (undefined1 *)0x1d:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c2231a0(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x2c);
    }
    FUN_0c3ae2a8(3,0x2cc0ec40,0x2cc0e9a8,0x61);
    break;
  case (undefined1 *)0x21:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c221ca0(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x35);
    }
    FUN_0c3ae2a8(3,0x2cc0ec70,0x2cc0e9a8,0x67);
    break;
  case (undefined1 *)0x25:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c22b9a4(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x3e);
    }
    FUN_0c3ae2a8(3,0x2cc0eca0,0x2cc0e9a8,0x6d);
    break;
  case (undefined1 *)0x29:
    puVar13 = (undefined4 *)*param_5;
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c221f34(param_3,&uStack_40,*param_4);
      if (iVar3 == 0) {
        uVar5 = FUN_0ca9d9fc((int *)uStack_40,uStack_40._4_4_);
        *puVar13 = uVar5;
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x47);
    }
    FUN_0c3ae2a8(3,0x2cc0ecd0,0x2cc0e9a8,0x73);
    break;
  case (undefined1 *)0x2d:
    if ((param_4[1] == 0) || (0x11 < param_4[1] + 0xb)) {
      iVar3 = FUN_0c221f34(param_3,*param_5,*param_4);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else {
      FUN_0c3ae2a8(3,0x2cc0c87c,0x2cc0c548,0x47);
    }
    FUN_0c3ae2a8(3,0x2cc0ed00,0x2cc0e9a8,0x79);
    break;
  case (undefined1 *)0x31:
    iVar3 = FUN_0c3b6024(param_3,param_4,*param_5);
    if (iVar3 != 0) {
      return 1;
    }
    FUN_0c3ae2a8(3,0x2cc0eaf8,0x2cc0e9a8,0x37);
    return 0;
  case (undefined1 *)0x36:
    if (param_4[1] - 2 < 2) {
      FUN_0c3ae2a8(3,0x2cc0ed30,0x2cc0e9a8,0x7f);
      *(undefined4 *)*param_5 = 0;
      return 1;
    }
    if (param_4[1] != -7) {
      FUN_0c3ae2a8(3,0x2cc0ed64,0x2cc0e9a8,0x82);
      return 0;
    }
    uStack_40._0_4_ = (int *)0x0;
    iVar3 = FUN_0c3b6050(param_3,param_4,&uStack_40);
    if (iVar3 == 0) {
      FUN_0c3ae2a8(3,0x2cc0ed98,0x2cc0e9a8,0x87);
      return 0;
    }
    iVar3 = func_0x0c5975d8((int *)uStack_40);
    uVar5 = FUN_0c3a05f8(iVar3 + 1,0x36);
    func_0x0c596378(uVar5,(int *)uStack_40);
    FUN_0c215034(param_3,(int *)uStack_40);
    *(undefined4 *)*param_5 = uVar5;
    return 1;
  case (undefined1 *)0x3a:
    if (1 < param_4[1] - 2) {
      puVar13 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
      uVar5 = param_4[1];
      *puVar13 = *param_4;
      puVar13[1] = uVar5;
      *(undefined4 **)*param_5 = puVar13;
      return 1;
    }
    FUN_0c3ae2a8(3,0x2cc0edcc,0x2cc0e9a8,0x92);
    *(undefined4 *)*param_5 = 0;
    return 1;
  case (undefined1 *)0x3e:
    if (param_4[1] - 2 < 2) {
      FUN_0c3ae2a8(3,0x2cc0edfc,0x2cc0e9a8,0xa0);
      *(undefined4 *)*param_5 = 0;
      return 1;
    }
    if (param_4[1] != -1) {
      FUN_0c3ae2a8(3,0x2cc0ee34,0x2cc0e9a8,0xa3);
      return 0;
    }
    iVar3 = FUN_0c3b60e0(param_3,param_4,*param_5);
    if (iVar3 == 0) {
      FUN_0c3ae2a8(3,0x2cc0ee68,0x2cc0e9a8,0xa7);
      return 0;
    }
    return 1;
  case (undefined1 *)0x42:
    *(undefined4 *)*param_5 = 0;
    if (param_4[1] - 2 < 2) {
      FUN_0c3ae2a8(3,0x2cc0ee9c,0x2cc0e9a8,0xaf);
    }
    else {
      iVar3 = FUN_0c3b67d0(param_3,param_4);
      if (iVar3 == 0) {
        FUN_0c3ae2a8(3,0x2cc0eed8,0x2cc0e9a8,0xb1);
        return 0;
      }
      uStack_38 = *param_4;
      uStack_34 = param_4[1];
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_40._4_4_ = 0;
      uStack_40._0_4_ = (int *)0x2;
      piVar4 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      puVar13 = (undefined4 *)*param_5;
      uVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4,&uStack_40);
      *puVar13 = uVar5;
    }
    return 1;
  }
  return 0;
code_r0x0c3b2bc4:
  iVar3 = param_4[1];
  if (iVar3 == 3) {
    FUN_0c3ae368(2,0x2cc0ef14,0x2cc0e9a8,0xc4);
    return 1;
  }
  if (iVar3 == 2) {
    FUN_0c3ae368(2,0x2cc0ef40,0x2cc0e9a8,200);
    return 1;
  }
  if (iVar3 == -1) {
    uVar17 = FUN_0c25c7d8(param_3,puVar14,*param_4,0xffffffff);
    if (((int)uVar17 == 0) &&
       (iVar3 = FUN_0c21a3b0(param_3,(int)((ulonglong)uVar17 >> 0x20),*param_4,param_4[1]),
       iVar3 == 0)) {
      uVar17 = FUN_0c2703ec(param_3,auStack_4c,*param_4,param_4[1]);
      if ((int)uVar17 == 0) {
        uVar16 = FUN_0c27044c(param_3,(int)((ulonglong)uVar17 >> 0x20),*param_4,param_4[1],
                              auStack_48,&iStack_44,&uStack_40);
        iVar3 = (int)(uVar16 >> 0x20);
        piVar4 = (int *)uVar16;
        if (iVar3 == 6) {
          piVar8 = (int *)*param_5;
          iVar3 = *piVar8;
          if (iVar3 == 0) {
            iVar3 = FUN_0c3a05f8(*(undefined4 *)(param_2 + 4),param_2,piVar4);
            *piVar8 = iVar3;
            iVar3 = *(int *)*param_5;
          }
          puVar13 = *(undefined4 **)(param_2 + 8);
          iVar11 = FUN_0c39fb98(puVar13);
          if (iVar11 < 1) {
            return 1;
          }
          iVar2 = 0;
          do {
            iVar12 = FUN_0c3b6b50(param_3,param_4,*puVar13,iVar2,&uStack_40);
            pcVar6 = (char *)puVar13[1];
            if (iVar12 == 0) {
              if (((uint)pcVar6 & 3) != 0) {
                if (((char *)0x8 < pcVar6 + -0x36) ||
                   (-1 < (int)((0x111U >> ((uint)(pcVar6 + -0x36) & 0xff)) << 0x1f))) {
                  FUN_0c3ae2a8(3,0x2cc0efd4,0x2cc0e9a8,0xef,pcVar6);
                  return 0;
                }
                goto code_r0x0c3b3310;
              }
              if (*pcVar6 != '\t') goto code_r0x0c3b3310;
              uVar17 = FUN_0c39fc78(pcVar6,puVar13[2] + iVar3);
              if ((int)uVar17 == 0) {
                if (0xfffffff4 < uStack_40._4_4_) {
                  FUN_0c271450(param_3,(int)((ulonglong)uVar17 >> 0x20),(int *)uStack_40,
                               uStack_40._4_4_);
                  iVar3 = *(int *)uStack_40;
                  *(int *)uStack_40 = iVar3 + -1;
                  if (iVar3 + -1 < 1) {
                    FUN_0c217620(param_3,extraout_r1_03,(int *)uStack_40,uStack_40._4_4_);
                  }
                }
                FUN_0c3ae2a8(3,0x2cc0ef9c,0x2cc0e9a8,0xe8);
                return 0;
              }
            }
            else {
code_r0x0c3b3310:
              iStack_44 = puVar13[2] + iVar3;
              iVar12 = FUN_0c3b2a90(param_1,pcVar6,param_3,&uStack_40,&iStack_44);
              uVar1 = uStack_40._4_4_;
              piVar4 = (int *)uStack_40;
              if (0xfffffff4 < uStack_40._4_4_) {
                FUN_0c271450(param_3);
                iVar7 = *piVar4 + -1;
                *piVar4 = iVar7;
                if (iVar7 < 1) {
                  FUN_0c217620(param_3,iVar7,piVar4,uVar1);
                }
              }
              if (iVar12 == 0) {
                FUN_0c3ae2a8(3,0x2cc0f010,0x2cc0e9a8,0xf9,*puVar13);
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
            puVar13 = puVar13 + 4;
            if (iVar11 == iVar2) {
              return 1;
            }
          } while( true );
        }
        if (0xfffffff4ffffffff < uVar16) {
          FUN_0c271450(param_3,iVar3,piVar4,iVar3);
          iVar11 = *piVar4;
          *piVar4 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c217620(param_3,extraout_r1_00,piVar4,iVar3);
          }
        }
      }
    }
  }
  FUN_0c3ae2a8(3,0x2cc0ef68,0x2cc0e9a8,0xcd);
  return 0;
}


