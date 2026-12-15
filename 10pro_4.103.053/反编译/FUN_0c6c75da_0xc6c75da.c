// FUN_0c6c75da @ 0xc6c75da  (thumb)

void FUN_0c6c75da(undefined4 param_1,undefined1 param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  uint *puVar19;
  undefined1 uVar20;
  uint uVar21;
  bool bVar22;
  undefined1 *puVar23;
  int iVar24;
  uint *puVar25;
  undefined1 uStack_38;
  undefined1 auStack_29 [5];
  
  uVar20 = 0;
  puVar18 = param_3 + 4;
  puVar23 = param_3 + 0x10;
  FUN_0c5f35c0(0x2cc6c514,0x2cc6c76c);
  func_0x0c597580(puVar18,0x18);
  func_0x0c597580(puVar23,0x81);
  func_0x0c597580(param_3 + 0x1c,0x18);
  FUN_0c9081b0(param_3 + 0x2c);
  param_3[0x12a] = 0;
  iVar6 = FUN_0c9141f0(0x2cc6c514,0x2cc6c688);
  if (iVar6 == 0) {
    iVar7 = FUN_0c9141f0(0x2cc6c514,0x2cc52838);
    if (iVar7 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6c78c,0x2cc6cf4c,0x2cdd1bf8);
      goto LAB_0c6c7a76;
    }
    puVar8 = (uint *)FUN_0ca58054();
    if (puVar8 == (uint *)0x0) goto LAB_0c6c7a92;
    iVar6 = FUN_0c914678(0x2cc6c514,0x2cc52838,puVar8,iVar7);
    if (iVar7 == iVar6) {
      FUN_0c914388(0x2cc6c514,0x2cc6c688,puVar8,iVar7);
      FUN_0c9147ec(0x2cc6c514,0x2cc52838);
      goto LAB_0c6c77f8;
    }
    FUN_0ca4ef40(6,0,0x2cc6c7a4,0x2cc6cf4c,0x2cdd1bf8);
    uVar20 = 0;
LAB_0c6c7672:
    FUN_0ca57f88(puVar8);
  }
  else {
    puVar8 = (uint *)FUN_0ca58054();
    if (puVar8 != (uint *)0x0) {
      iVar7 = FUN_0c914678(0x2cc6c514,0x2cc6c688,puVar8,iVar6);
      if (iVar6 != iVar7) {
        FUN_0ca4ef40(6,0,0x2cc6c7c8,0x2cc6cf4c,0x2cdd1bf8,iVar7,iVar6);
        goto LAB_0c6c7672;
      }
LAB_0c6c77f8:
      uVar11 = *puVar8;
      if (uVar11 == 0) {
LAB_0c6c781e:
        FUN_0ca4ef40(4,0,0x2cc6c888,0x2cc6cf4c,0x2cdd1bf8,iVar7,uVar11,0x90,0x8c);
        FUN_0c9147ec(0x2cc6c514,0x2cc6c688);
LAB_0c6c7842:
        uVar20 = 0;
      }
      else {
        if (uVar11 * 0x90 + 4 == iVar7) {
          bVar4 = false;
          iVar6 = 0x90;
        }
        else {
          if (iVar7 != uVar11 * 0x8c + 4) goto LAB_0c6c781e;
          FUN_0ca4ef40(6,0,0x2cc6c838,0x2cc6cf4c,0x2cdd1bf8,uVar11,iVar7);
          iVar6 = 0x8c;
          bVar4 = true;
        }
        func_0x0c596ba8(puVar23,0);
        uVar16 = 0;
        bVar22 = false;
        puVar19 = puVar8 + 1;
        do {
          uVar10 = FUN_0c5f37f8(puVar19);
          iVar7 = func_0x0c597140(uVar10,puVar19);
          if (iVar7 != 0) {
            uVar21 = 0;
            puVar25 = puVar8 + 1;
            do {
              if (uVar21 != uVar16) {
                iVar7 = func_0x0c597140(puVar25,uVar10);
                if (iVar7 == 0) {
LAB_0c6c7b24:
                  puVar25 = puVar19;
                  FUN_0ca4ef40(6,0,0x2cc6c8f8,0x2cc6cf4c,0x2cdd1bf8,puVar19,uVar10);
                  bVar22 = true;
                  goto LAB_0c6c7b3c;
                }
                if (uVar21 < uVar16) {
                  uVar15 = FUN_0c5f37f8(puVar25);
                  iVar7 = func_0x0c597140(uVar15,uVar10);
                  if (iVar7 == 0) goto LAB_0c6c7b24;
                }
              }
              uVar21 = uVar21 + 1;
              puVar25 = (uint *)((int)puVar25 + iVar6);
            } while (uVar11 != uVar21);
            bVar22 = true;
          }
          puVar25 = (uint *)func_0x0c5971d0(puVar23);
          if (puVar25 == (uint *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1bf8);
            func_0x0c596ba8(puVar23,0);
            goto LAB_0c6c7842;
          }
          FUN_0ca4ecfc(puVar25,uVar10,0x80);
          uVar21 = puVar25[0x20];
          bVar1 = (byte)puVar19[0x20] & 1;
          *(byte *)(puVar25 + 0x20) = (byte)uVar21 & 0xfe | bVar1;
          if (iVar6 == 0x90) {
            *(byte *)(puVar25 + 0x20) =
                 (byte)uVar21 & 0xfa | bVar1 | (byte)(((byte)puVar19[0x23] & 1) << 2);
            uVar21 = ((uint)(byte)puVar19[0x23] << 0x1e) >> 0x1f;
          }
          else {
            uVar21 = 0;
            *(byte *)(puVar25 + 0x20) = (byte)puVar25[0x20] & 0xfb;
          }
          uVar5 = puVar25[0x20];
          *(byte *)(puVar25 + 0x20) = (byte)uVar5 & 0xf5 | (byte)(uVar21 << 1);
          uVar10 = 0x2cc0915c;
          if (((byte)uVar5 & 1) != 0) {
            uVar10 = 0x2cbf9550;
          }
          FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1bf8,puVar25,uVar10);
LAB_0c6c7b3c:
          uVar16 = uVar16 + 1;
          puVar19 = (uint *)((int)puVar19 + iVar6);
        } while (uVar11 != uVar16);
        if (((bVar4) || (bVar22)) && (iVar6 = FUN_0c6c70e0(puVar23), iVar6 == 0)) {
          FUN_0ca4ef40(4,0,0x2cc6c924,0x2cc6cf4c,0x2cdd1bf8,puVar25,uVar10);
        }
        uVar20 = 1;
      }
      goto LAB_0c6c7672;
    }
LAB_0c6c7a92:
    FUN_0ca4ef40(6,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1bf8);
LAB_0c6c7a76:
    uVar20 = 0;
  }
  param_3[0x29] = uVar20;
  auStack_29[0] = 0;
  iVar6 = FUN_0c9141f0(0x2cc6c514,0x2cc6c508);
  uStack_38 = param_2;
  if (iVar6 == 1) {
    iVar6 = FUN_0c914678(0x2cc6c514,0x2cc6c508,auStack_29,1);
    if (iVar6 == 1) goto LAB_0c6c785c;
  }
  else {
    iVar6 = FUN_0c9141f0(0x2cc6c514,0x2cc6c970);
    if ((iVar6 == 1) && (iVar6 = FUN_0c914678(0x2cc6c514,0x2cc6c970,auStack_29,1), iVar6 == 1)) {
      FUN_0c914388(0x2cc6c514,0x2cc6c508,auStack_29,1);
      FUN_0c9147ec(0x2cc6c514,0x2cc6c970);
LAB_0c6c785c:
      uStack_38 = auStack_29[0];
    }
  }
  *param_3 = uStack_38;
  iVar6 = FUN_0c54c764(0x2cc6c97c,1);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  param_3[0x13c] = (char)iVar6;
  piVar9 = (int *)func_0x0c596660(4);
  piRam20108eb0 = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c994,0x2cc6cf4c,0x2cdd1ca8);
    return;
  }
  *piVar9 = (int)param_3;
  uVar10 = FUN_0c8f7330(0x10000,0xc6c629d,0,piVar9);
  *(undefined4 *)(param_3 + 0x140) = uVar10;
  (*(code *)*puRam200eb21c)(0xc6c6829,param_3);
  uVar11 = func_0x0c595b18(puVar18);
  if (1 < uVar11) {
    FUN_0c6c6bd0(param_3);
  }
  if (param_3[0x29] == '\0') {
    func_0x0c596ba8(puVar23,0);
    iVar6 = FUN_0c6c6158();
    iVar7 = *(int *)(iVar6 + 0x3c);
    iVar6 = *(int *)(iVar6 + 0x40);
    if (iVar6 != 0) {
      iVar17 = 0;
      do {
        psVar12 = (short *)func_0x0c597308(puVar18);
        while (psVar12 != (short *)0x0) {
          if (*psVar12 == *(short *)(iVar7 + iVar17 * 4)) {
            iVar13 = func_0x0c5971d0(puVar23);
            if (iVar13 == 0) {
              FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1bd0);
              func_0x0c596ba8(puVar23,0);
              FUN_0ca4ef40(3,0,0x2cc6c9b4,0x2cc6cf4c,0x2cdd1bd0);
              goto LAB_0c6c79ee;
            }
            FUN_0ca4ecfc(iVar13,*(undefined4 *)(psVar12 + 4),0x80);
            bVar1 = *(byte *)(iVar13 + 0x80);
            iVar24 = iVar7 + iVar17 * 4;
            bVar2 = *(byte *)(psVar12 + 10) & 1;
            *(byte *)(iVar13 + 0x80) = bVar1 & 0xfe | bVar2;
            bVar3 = (byte)((*(byte *)(iVar24 + 2) & 1) << 2);
            *(byte *)(iVar13 + 0x80) = bVar1 & 0xfa | bVar2 | bVar3;
            *(byte *)(iVar13 + 0x80) =
                 bVar1 & 0xf8 | bVar2 | bVar3 |
                 (byte)((((uint)*(byte *)(iVar24 + 2) << 0x1e) >> 0x1f) << 1);
            uVar10 = 0x2cc0915c;
            if (bVar2 != 0) {
              uVar10 = 0x2cbf9550;
            }
            FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1bd0,iVar13,uVar10);
            break;
          }
          psVar12 = (short *)func_0x0c597628(puVar18);
        }
        iVar17 = iVar17 + 1;
      } while (iVar6 != iVar17);
    }
    puVar14 = (undefined2 *)func_0x0c597308(puVar18);
joined_r0x0c6c79aa:
    do {
      if (puVar14 == (undefined2 *)0x0) goto LAB_0c6c79ee;
      for (iVar6 = func_0x0c597308(puVar23); iVar6 != 0; iVar6 = func_0x0c597628(puVar23,iVar6)) {
        iVar7 = func_0x0c597140(iVar6,*(undefined4 *)(puVar14 + 4));
        if (iVar7 == 0) {
          puVar14 = (undefined2 *)func_0x0c597628(puVar18,puVar14);
          goto joined_r0x0c6c79aa;
        }
      }
      iVar6 = func_0x0c5971d0(puVar23);
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1bd0);
        goto LAB_0c6c79ee;
      }
      FUN_0ca4ecfc(iVar6,*(undefined4 *)(puVar14 + 4),0x80);
      *(byte *)(iVar6 + 0x80) = *(byte *)(iVar6 + 0x80) & 0xfe | *(byte *)(puVar14 + 10) & 1;
      uVar11 = (*(code *)puRam200eb21c[0xd])(*puVar14);
      bVar1 = *(byte *)(iVar6 + 0x80);
      *(byte *)(iVar6 + 0x80) = bVar1 & 0xf9 | (byte)((uVar11 & 1) << 2) | (byte)((uVar11 & 1) << 1)
      ;
      if ((bVar1 & 1) == 0) {
        uVar10 = 0x2cc0915c;
      }
      else {
        uVar10 = 0x2cbf9550;
      }
      FUN_0ca4ef40(6,0,0x2cc6c9d0,0x2cc6cf4c,0x2cdd1bd0,iVar6,uVar10);
      puVar14 = (undefined2 *)func_0x0c597628(puVar18,puVar14);
    } while( true );
  }
  piVar9 = (int *)func_0x0c596660(4);
joined_r0x0c6c79fe:
  piRam20108eac = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c9e8,0x2cc6cf4c,0x2cdd1ca8);
    return;
  }
  *piVar9 = (int)param_3;
  uVar10 = FUN_0c8f7330(0x1a,0xc6c6f41,0,piVar9);
  *(undefined4 *)(param_3 + 0x144) = uVar10;
  piVar9 = (int *)func_0x0c596660(4);
  piRam20108ea8 = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ca08,0x2cc6cf4c,0x2cdd1ca8);
    return;
  }
  *piVar9 = (int)param_3;
  uVar10 = FUN_0c8f7330(0x1b,0xc6c6f41,0,piVar9);
  *(undefined4 *)(param_3 + 0x148) = uVar10;
  piVar9 = (int *)func_0x0c596660(4);
  piRam20108ea4 = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ca28,0x2cc6cf4c,0x2cdd1ca8);
    return;
  }
  *piVar9 = (int)param_3;
  uVar10 = FUN_0c8f7330(0x10,0xc6c62e9,0,piVar9);
  *(undefined4 *)(param_3 + 0x14c) = uVar10;
  piVar9 = (int *)func_0x0c596660(4);
  piRam20108ea0 = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ca48,0x2cc6cf4c,0x2cdd1ca8);
    return;
  }
  *piVar9 = (int)param_3;
  uVar10 = FUN_0c8f7330(3,0xc6c652d,0,piVar9);
  *(undefined4 *)(param_3 + 0x150) = uVar10;
  piVar9 = (int *)func_0x0c596660(4);
  piRam20108e9c = piVar9;
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ca68,0x2cc6cf4c,0x2cdd1ca8);
  }
  else {
    *piVar9 = (int)param_3;
    uVar10 = FUN_0c8f7330(0x2f,0xc6c6f15,0,piVar9);
    *(undefined4 *)(param_3 + 0x154) = uVar10;
  }
  return;
LAB_0c6c79ee:
  FUN_0c6c6bd0(param_3);
  piVar9 = (int *)func_0x0c596660(4);
  goto joined_r0x0c6c79fe;
}


