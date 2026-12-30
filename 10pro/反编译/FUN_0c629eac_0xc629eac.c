// FUN_0c629eac @ 0xc629eac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c629eac(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *unaff_r5;
  int unaff_r6;
  uint uVar8;
  int iVar9;
  int *unaff_r7;
  byte *unaff_r8;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  
  unaff_r7[4] = param_1;
  uVar14 = FUN_0c60c450();
  bVar1 = *unaff_r8;
  unaff_r7[7] = (int)uVar14;
  unaff_r7[6] = (int)((ulonglong)uVar14 >> 0x20);
  if (3 < param_1 - 3U) {
    FUN_0c60b980();
  }
  FUN_0c60c614();
  if (bVar1 == 0x5e) {
    unaff_r7[8] = unaff_r7[8] + 1;
    iVar4 = unaff_r7[0xc] + -1;
    unaff_r7[0xc] = iVar4;
  }
  else {
    iVar4 = unaff_r7[0xc];
  }
  unaff_r7[0x11] = unaff_r6;
  unaff_r7[5] = (uint)bVar1;
  unaff_r7[3] = unaff_r6;
  uVar10 = 0;
  iVar11 = 0;
  uVar8 = 0;
  unaff_r7[0xf] = (int)(unaff_r5 + unaff_r7[0xb]);
  unaff_r7[0x10] = iVar4 + unaff_r7[8];
  unaff_r7[0xe] = (int)unaff_r5;
  unaff_r7[0x12] = 200;
  puVar7 = (undefined1 *)0x0;
  do {
    while( true ) {
      iVar4 = unaff_r7[6];
      puVar3 = unaff_r5;
      if ((int)((iVar11 - iVar4) - (uint)(uVar10 < (uint)unaff_r7[7])) < 0 ==
          (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)(uVar10 < (uint)unaff_r7[7]))))
      goto LAB_0c629fd8;
      *(undefined1 *)(unaff_r7 + 0x13) = 0;
      puVar3 = (undefined1 *)FUN_0c629800(unaff_r7 + 0xe,unaff_r5,unaff_r7[8]);
      if ((puVar3 != (undefined1 *)0x0) && (puVar7 != puVar3)) break;
      puVar3 = unaff_r5;
      if ((undefined1 *)unaff_r7[0xf] <= unaff_r5) goto LAB_0c629fd8;
      uVar5 = unaff_r7[0x56];
      if ((uint)unaff_r7[0x55] <= uVar5) {
        FUN_0c60c4b8(unaff_r7 + 0x54,1);
        uVar5 = unaff_r7[0x56];
      }
      unaff_r7[0x56] = uVar5 + 1;
      puVar3 = unaff_r5 + 1;
      *(undefined1 *)(unaff_r7[0x54] + uVar5) = *unaff_r5;
      unaff_r5 = puVar3;
      if (unaff_r7[5] == 0x5e) goto LAB_0c629fd8;
    }
    bVar13 = 0xfffffffe < uVar10;
    uVar10 = uVar10 + 1;
    iVar4 = unaff_r7[0x11];
    iVar11 = iVar11 + (uint)bVar13;
    unaff_r7[9] = iVar4;
    if (unaff_r7[4] == 5) {
      if ((char)unaff_r7[0x13] == '\0') {
        iVar6 = (int)puVar3 - (int)unaff_r5;
        if (iVar6 != -2) {
          iVar4 = unaff_r7[9];
          puVar7 = unaff_r5;
          goto LAB_0c62a188;
        }
      }
      else {
        puVar7 = (undefined1 *)unaff_r7[0x14];
        iVar6 = unaff_r7[0x15];
        if (iVar6 == -1) {
          FUN_0c60b864(iVar4,0x2cc06298);
          iVar4 = unaff_r7[0x11];
        }
        else if (iVar6 == -2) {
          FUN_0c609dbc();
          goto LAB_0c62a0c8;
        }
LAB_0c62a188:
        FUN_0c609ddc(iVar4,puVar7,iVar6);
      }
LAB_0c62a0c8:
      FUN_0c60a034(unaff_r7[9],3);
      iVar4 = FUN_0c6099c8(unaff_r7[9],0xffffffff);
      if (iVar4 != 0) goto LAB_0c629f52;
LAB_0c62a0e0:
      FUN_0c6090bc(unaff_r7[9],0xfffffffe);
      FUN_0c60c4d8(unaff_r7 + 0x54,unaff_r5,(int)puVar3 - (int)unaff_r5);
    }
    else if (unaff_r7[4] == 6) {
      FUN_0c609338(iVar4,3);
      uVar2 = FUN_0c629408(unaff_r7 + 0xe,unaff_r5,puVar3);
      FUN_0c60abb4(iVar4,uVar2,1);
      iVar4 = FUN_0c6099c8(unaff_r7[9],0xffffffff);
      if (iVar4 == 0) goto LAB_0c62a0e0;
LAB_0c629f52:
      iVar6 = unaff_r7[9];
      iVar4 = FUN_0c609598(iVar6,0xffffffff);
      if (iVar4 == 0) {
        uVar2 = FUN_0c6093a8(iVar6,0xffffffff);
        uVar2 = FUN_0c609428(iVar6,uVar2);
        uVar5 = FUN_0c60b864(iVar6,0x2cc063bc,uVar2);
        uVar8 = uVar8 | uVar5;
      }
      else {
        FUN_0c60c5bc(unaff_r7 + 0x54);
        uVar8 = uVar8 | 1;
      }
    }
    else {
      iVar4 = FUN_0c609a48(iVar4,3,unaff_r7 + 0xd);
      iVar12 = (int)puVar3 - (int)unaff_r5;
      iVar6 = unaff_r7[0xd];
      unaff_r7[2] = (int)unaff_r5;
      if (iVar12 == -2) {
        while (iVar12 = func_0x0c4c8538(iVar4,0x25,iVar6), iVar12 != 0) {
          FUN_0c60c4d8(unaff_r7 + 0x54,iVar4,iVar12 - iVar4);
          uVar5 = (uint)*(byte *)(iVar12 + 1);
          if (uVar5 == 0x25) {
            uVar5 = unaff_r7[0x56];
            if ((uint)unaff_r7[0x55] <= uVar5) {
              FUN_0c60c4b8(unaff_r7 + 0x54,1);
              uVar5 = unaff_r7[0x56];
            }
            unaff_r7[0x56] = uVar5 + 1;
            *(undefined1 *)(unaff_r7[0x54] + uVar5) = *(undefined1 *)(iVar12 + 1);
          }
          else if (uVar5 == 0x30) {
            FUN_0c60c4d8(unaff_r7 + 0x54,unaff_r7[2],0xfffffffe);
          }
          else if (uVar5 - 0x30 < 10) {
            if ((int)(uVar5 - 0x31) < (int)(uint)*(byte *)(unaff_r7 + 0x13)) {
              iVar6 = unaff_r7[(uVar5 - 0x2e) * 2 + 0xf];
              iVar9 = unaff_r7[(uVar5 - 0x2e) * 2 + 0xe];
              if (iVar6 + 1 == 0) {
                unaff_r7[1] = iVar6;
                FUN_0c60b864(unaff_r7[0x11],0x2cc06298);
                iVar6 = unaff_r7[1];
              }
              else if (iVar6 == -2) {
                iVar9 = (iVar9 - unaff_r7[0xe]) + 1;
                FUN_0c609dbc(unaff_r7[0x11],iVar6 + 1,iVar9,iVar9 >> 0x1f);
                goto LAB_0c62a05a;
              }
              FUN_0c60c4d8(unaff_r7 + 0x54,iVar9,iVar6);
            }
            else {
              if (uVar5 != 0x31) {
                FUN_0c60b864(unaff_r7[0x11],_FUN_0c62a314);
              }
LAB_0c62a05a:
              FUN_0c60c5bc(unaff_r7 + 0x54);
            }
          }
          else {
            FUN_0c60b864(unaff_r7[9],0x2cc06390,0x25);
          }
          iVar6 = unaff_r7[0xd] - ((iVar12 + 2) - iVar4);
          unaff_r7[0xd] = iVar6;
          iVar4 = iVar12 + 2;
        }
      }
      else {
        unaff_r7[1] = iVar11;
        while (iVar11 = func_0x0c4c8538(iVar4,0x25,iVar6), iVar11 != 0) {
          FUN_0c60c4d8(unaff_r7 + 0x54,iVar4,iVar11 - iVar4);
          uVar5 = (uint)*(byte *)(iVar11 + 1);
          if (uVar5 == 0x25) {
            uVar5 = unaff_r7[0x56];
            if ((uint)unaff_r7[0x55] <= uVar5) {
              FUN_0c60c4b8(unaff_r7 + 0x54,1);
              uVar5 = unaff_r7[0x56];
            }
            unaff_r7[0x56] = uVar5 + 1;
            *(undefined1 *)(unaff_r7[0x54] + uVar5) = *(undefined1 *)(iVar11 + 1);
          }
          else if (uVar5 == 0x30) {
            FUN_0c60c4d8(unaff_r7 + 0x54,unaff_r7[2],iVar12);
          }
          else if (uVar5 - 0x30 < 10) {
            if ((int)(uVar5 - 0x31) < (int)(uint)*(byte *)(unaff_r7 + 0x13)) {
              iVar6 = unaff_r7[(uVar5 - 0x2e) * 2 + 0xf];
              iVar9 = (unaff_r7 + 0xe)[(uVar5 - 0x2e) * 2];
              if (iVar6 == -1) {
                *unaff_r7 = -1;
                FUN_0c60b864(unaff_r7[0x11],0x2cc06298);
                iVar6 = *unaff_r7;
              }
              else if (iVar6 == -2) {
                iVar6 = (iVar9 - unaff_r7[0xe]) + 1;
                FUN_0c609dbc(unaff_r7[0x11],unaff_r7 + 0xe,iVar6,iVar6 >> 0x1f);
                FUN_0c60c5bc(unaff_r7 + 0x54);
                goto LAB_0c62a1ca;
              }
            }
            else {
              if (uVar5 != 0x31) {
                FUN_0c60b864(unaff_r7[0x11],_FUN_0c62a314);
              }
              iVar9 = unaff_r7[2];
              iVar6 = iVar12;
            }
            FUN_0c60c4d8(unaff_r7 + 0x54,iVar9,iVar6);
          }
          else {
            FUN_0c60b864(unaff_r7[9],0x2cc06390,0x25);
          }
LAB_0c62a1ca:
          iVar6 = unaff_r7[0xd] - ((iVar11 + 2) - iVar4);
          unaff_r7[0xd] = iVar6;
          iVar4 = iVar11 + 2;
        }
        iVar11 = unaff_r7[1];
      }
      FUN_0c60c4d8(unaff_r7 + 0x54,iVar4,iVar6);
      uVar8 = uVar8 | 1;
    }
    puVar7 = puVar3;
    unaff_r5 = puVar3;
  } while (unaff_r7[5] != 0x5e);
LAB_0c629fd8:
  iVar4 = unaff_r7[3];
  if (uVar8 == 0) {
    FUN_0c609338(iVar4,1);
    uVar2 = extraout_r1;
  }
  else {
    FUN_0c60c4d8(unaff_r7 + 0x54,puVar3,unaff_r7[0xf] - (int)puVar3);
    FUN_0c60c550(unaff_r7 + 0x54);
    uVar2 = extraout_r1_00;
  }
  FUN_0c609dbc(iVar4,uVar2,uVar10,iVar11);
  return 2;
}


