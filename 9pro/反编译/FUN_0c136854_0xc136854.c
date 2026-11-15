//  @ 0xc136854  (thumb)

int FUN_0c136854(uint param_1,byte *param_2,byte param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *unaff_r4;
  int *piVar14;
  uint unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  while ((0x1c < param_3 || (-1 < (int)((param_1 >> (uint)param_3) << 0x1f)))) {
    unaff_r4 = param_2;
    if (*param_2 == 0) break;
    param_3 = *param_2 - 0x23;
    param_2 = param_2 + 1;
  }
  if (unaff_r4 == unaff_r6) {
    iVar4 = 0xe;
    goto LAB_0c1366e2;
  }
  iVar4 = func_0x0c13bfb4(unaff_r7 + 5);
  if (iVar4 != 0) goto LAB_0c136874;
  if (unaff_r8 != 0) {
    iVar4 = (*pcRam200a1a04)();
    unaff_r7[0x1d] = iVar4;
    if (iVar4 == 0) goto LAB_0c136874;
  }
  if ((*unaff_r4 != 0) && ((int)(unaff_r5 << 0x18) < 0)) {
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 8000000;
    iVar4 = list_update_item_content(unaff_r7 + 0xd,unaff_r4);
    if (iVar4 != 0) goto LAB_0c136874;
    unaff_r4 = (byte *)unaff_r7[0xd];
    unaff_r7[0x24] = (int)unaff_r4;
  }
  uVar2 = func_0x0c0667a4(unaff_r4,0x23);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c434888();
    if (1 < uVar3) {
      iVar4 = func_0x0c124590(uVar2 + 1,uVar3);
      unaff_r7[0x26] = iVar4;
      if (iVar4 == 0) goto LAB_0c136874;
      iVar4 = FUN_0c12f1b4();
      if (iVar4 != 0) {
        iVar4 = 0x14;
        goto LAB_0c1366e2;
      }
    }
  }
  uVar5 = func_0x0c0667a4(unaff_r4,0x3f);
  if ((uVar5 == 0) || ((uVar2 != 0 && (uVar2 <= uVar5)))) {
    iVar4 = func_0x0c434888(unaff_r4);
    iVar4 = iVar4 - uVar3;
LAB_0c136914:
    if (iVar4 != 0) {
      if (unaff_r7[0x24] == 0) {
        iVar6 = func_0x0c124590(unaff_r4,iVar4 + 1);
        unaff_r7[0x24] = iVar6;
        if (iVar6 == 0) goto LAB_0c136874;
        *(undefined1 *)(iVar6 + iVar4) = 0;
        unaff_r4 = (byte *)unaff_r7[0x24];
      }
      else if ((int)(unaff_r5 << 0x18) < 0) {
        *(undefined1 *)(unaff_r7[0x24] + iVar4) = 0;
      }
      iVar6 = FUN_0c12f1b4(unaff_r7[0x24]);
      if (iVar6 != 0) {
        iVar4 = 0x19;
        goto LAB_0c1366e2;
      }
      if ((unaff_r5 & 0x10) == 0) {
        pbVar7 = (byte *)(*pcRam200a19d0)(iVar4 + 1);
        if (pbVar7 != (byte *)0x0) {
          *pbVar7 = 0;
          if (*unaff_r4 != 0) {
            pbVar8 = (byte *)func_0x0c0667a4(unaff_r4,0x3f);
            pbVar10 = pbVar7;
            do {
              pbVar12 = pbVar10;
              pbVar1 = unaff_r4;
              if (*unaff_r4 == 0x2e) {
                iVar4 = func_0x0c066608(0x2c656a96,unaff_r4,2);
                if (iVar4 == 0) {
LAB_0c136988:
                  unaff_r4 = unaff_r4 + 2;
                }
                else {
                  iVar4 = func_0x0c066608(0x2c656a95,unaff_r4,3);
                  if (iVar4 != 0) {
                    iVar4 = func_0x0c434c78(0x2c62b00f,unaff_r4);
                    if ((((iVar4 != 0) && (iVar4 = func_0x0c434c78(0x2c6f6a08,unaff_r4), iVar4 != 0)
                         ) && (iVar4 = func_0x0c066608(0x2c656a9f,unaff_r4,2), iVar4 != 0)) &&
                       (iVar4 = func_0x0c066608(0x2c656a9e,unaff_r4,3), iVar4 != 0))
                    goto LAB_0c136aa6;
                    *pbVar7 = 0;
                    goto LAB_0c1369e4;
                  }
                  unaff_r4 = unaff_r4 + 3;
                }
              }
              else {
                if (*unaff_r4 == 0x2f) {
                  iVar4 = func_0x0c066608(0x2c656a89,unaff_r4,3);
                  if (iVar4 == 0) goto LAB_0c136988;
                  iVar4 = func_0x0c434c78(0x2c656a8d,unaff_r4);
                  if ((iVar4 == 0) || (iVar4 = func_0x0c066608(0x2c656a90,unaff_r4,3), iVar4 == 0))
                  goto LAB_0c136aea;
                  iVar4 = func_0x0c066608(0x2c656a94,unaff_r4,4);
                  if (iVar4 != 0) {
                    iVar4 = func_0x0c434c78(0x2c656a99,unaff_r4);
                    if ((iVar4 != 0) && (iVar4 = func_0x0c066608(0x2c656a9d,unaff_r4,4), iVar4 != 0)
                       ) goto LAB_0c136aa6;
                    goto LAB_0c136b32;
                  }
                  unaff_r4 = unaff_r4 + 3;
                  do {
                    if (pbVar10 <= pbVar7) break;
                    pbVar10 = pbVar10 + -1;
                  } while (*pbVar10 != 0x2f);
                }
                else {
LAB_0c136aa6:
                  do {
                    unaff_r4 = pbVar1 + 1;
                    pbVar10 = pbVar12 + 1;
                    *pbVar12 = *pbVar1;
                    if (*unaff_r4 == 0) break;
                    pbVar12 = pbVar10;
                    pbVar1 = unaff_r4;
                  } while ((*unaff_r4 & 0xef) != 0x2f);
                }
                *pbVar10 = 0;
                pbVar12 = pbVar10;
              }
              if (*unaff_r4 == 0) goto LAB_0c1369e4;
              pbVar10 = pbVar12;
            } while ((pbVar8 == (byte *)0x0) || (unaff_r4 < pbVar8));
            goto LAB_0c1369c0;
          }
          goto LAB_0c1369ea;
        }
        goto LAB_0c136874;
      }
    }
LAB_0c1369f8:
    iVar6 = unaff_r7[5];
    uVar2 = unaff_r7[6];
    if (uVar2 == 0) goto LAB_0c136df2;
    unaff_r7[4] = 0;
    unaff_r7[9] = 0;
    unaff_r7[0xd] = 0;
    iVar4 = func_0x0c0667a4(iVar6,0x40);
    if (iVar4 == 0) goto LAB_0c136a4e;
    if (unaff_r7[0x1d] != 0) {
      alarm_page_msgbox_set_content();
    }
    iVar9 = on_create(iVar6,((iVar4 + 1) - iVar6) + -1,unaff_r7 + 4,unaff_r7 + 9);
    if (iVar9 == 0) {
      if (unaff_r7[4] != 0) {
        if ((int)(unaff_r5 << 0x1a) < 0) {
          iVar4 = 8;
        }
        else {
          iVar9 = FUN_0c12f1b4();
          if (iVar9 == 0) {
            unaff_r7[0x1e] = unaff_r7[4];
            goto LAB_0c136b96;
          }
          iVar4 = 0x1d;
        }
        goto LAB_0c136a4e;
      }
LAB_0c136b96:
      if (unaff_r7[9] != 0) {
        iVar9 = FUN_0c12f1b4();
        if (iVar9 != 0) {
          iVar4 = 0x18;
          goto LAB_0c136a4e;
        }
        unaff_r7[0x1f] = unaff_r7[9];
      }
      if (unaff_r7[0xd] != 0) {
        iVar9 = FUN_0c12f1b4();
        if (iVar9 != 0) goto LAB_0c136a4c;
        unaff_r7[0x20] = unaff_r7[0xd];
      }
      uVar3 = func_0x0c434888(iVar4 + 1);
      if (uVar2 < uVar3) goto LAB_0c136874;
      if (uVar2 != uVar3) {
        if (uVar3 == 0) {
          func_0x0c13c6e0(unaff_r7 + 5);
        }
        else {
          func_0x0c434b28(iVar6,(uVar2 - uVar3) + iVar6,uVar3);
          unaff_r7[6] = uVar3;
          *(undefined1 *)(iVar6 + uVar3) = 0;
        }
      }
    }
    else {
LAB_0c136a4c:
      iVar4 = 0x17;
LAB_0c136a4e:
      (*pcRam200a19cc)(unaff_r7[4]);
      (*pcRam200a19cc)(unaff_r7[9]);
      (*pcRam200a19cc)(unaff_r7[0xd]);
      unaff_r7[0x1e] = 0;
      unaff_r7[0x1f] = 0;
      unaff_r7[0x20] = 0;
      if (iVar4 != 0) goto LAB_0c1366e2;
    }
    pbVar7 = (byte *)unaff_r7[5];
    iVar4 = func_0x0c0674b4(pbVar7,0x2c656aa2,(int)unaff_r7 + 0xf,unaff_r7 + 4);
    if (iVar4 == 1) {
      if (*(char *)((int)unaff_r7 + 0xf) == ']') {
        iVar4 = unaff_r7[4];
LAB_0c136bf6:
        pbVar10 = pbVar7 + iVar4;
        if ((pbVar10 == (byte *)0x0) || (*pbVar10 == 0)) goto LAB_0c136c86;
        if (*pbVar10 == 0x3a) goto LAB_0c136c06;
      }
      else if (*(char *)((int)unaff_r7 + 0xf) == '%') {
        iVar4 = unaff_r7[4];
        iVar6 = func_0x0c0674b4(pbVar7 + iVar4,0x2c656ac6,(int)unaff_r7 + 0xf,unaff_r7 + 4);
        if ((iVar6 == 1) && (*(char *)((int)unaff_r7 + 0xf) == ']')) {
          iVar4 = iVar4 + unaff_r7[4];
          goto LAB_0c136bf6;
        }
      }
      iVar4 = 0x16;
      goto LAB_0c1366e2;
    }
    pbVar10 = (byte *)func_0x0c0667a4(pbVar7,0x3a);
    if (pbVar10 != (byte *)0x0) {
LAB_0c136c06:
      if ((uint)((int)pbVar10 - (int)pbVar7) <= (uint)unaff_r7[6]) {
        unaff_r7[6] = (int)pbVar10 - (int)pbVar7;
        *pbVar10 = 0;
      }
      if (pbVar10[1] == 0) {
        if (unaff_r11 == 0) {
LAB_0c136c22:
          iVar4 = 4;
          goto LAB_0c1366e2;
        }
      }
      else {
        if (((9 < pbVar10[1] - 0x30) ||
            (iVar4 = func_0x0c065a9c(pbVar10 + 1,unaff_r7 + 9,10), 0xffff < iVar4)) ||
           (*(char *)unaff_r7[9] != '\0')) goto LAB_0c136c22;
        FUN_0c13665c(unaff_r7 + 0xd,7,0x2c683dc1,iVar4);
        unaff_r7[0x27] = iVar4;
        iVar4 = (*pcRam200a1a04)(unaff_r7 + 0xd);
        unaff_r7[0x23] = iVar4;
        if (iVar4 == 0) goto LAB_0c136874;
      }
    }
LAB_0c136c86:
    iVar4 = FUN_0c12f1b4(pbVar7);
    if (iVar4 != 0) {
LAB_0c136f1c:
      iVar4 = 0x15;
      goto LAB_0c1366e2;
    }
    func_0x0c4349c0(unaff_r7 + 9,0,0x10);
    iVar4 = 0;
    piVar14 = unaff_r7 + 9;
    pbVar10 = pbVar7;
    while (*pbVar10 - 0x30 < 10) {
      iVar6 = func_0x0c0657ec(pbVar10,unaff_r7 + 0xd,0);
      if (iVar6 == -1) {
        *unaff_r7 = -1;
        piVar11 = (int *)func_0x0c064120();
        iVar6 = *unaff_r7;
        if (*piVar11 == 0x22) break;
      }
      pbVar8 = (byte *)unaff_r7[0xd];
      if (pbVar8 == pbVar10) break;
      *piVar14 = iVar6;
      if (*pbVar8 == 0) {
        uVar2 = unaff_r7[9];
        switch(iVar4) {
        case 1:
          if ((0xff < uVar2) || (0xffffff < (uint)unaff_r7[10])) goto LAB_0c136cca;
          break;
        case 2:
          if (((0xff < uVar2) || (0xff < (uint)unaff_r7[10])) || (0xffff < (uint)unaff_r7[0xb]))
          goto LAB_0c136cca;
          break;
        case 3:
          if (((0xff < uVar2) || (0xff < (uint)unaff_r7[10])) ||
             ((0xff < (uint)unaff_r7[0xb] || (0xff < (uint)unaff_r7[0xc])))) goto LAB_0c136cca;
          break;
        default:
          uVar2 = uVar2 >> 0x18;
        }
        FUN_0c13665c(unaff_r7 + 0xd,0x11,0x2c6575ee,uVar2);
        func_0x0c13c6e0(unaff_r7 + 5);
        iVar4 = func_0x0c13c7b0(unaff_r7 + 5,unaff_r7 + 0xd);
        if (iVar4 != 0) goto LAB_0c136874;
        goto LAB_0c136dec;
      }
      if ((*pbVar8 != 0x2e) || (iVar4 == 3)) break;
      iVar4 = iVar4 + 1;
      piVar14 = piVar14 + 1;
      pbVar10 = pbVar8 + 1;
    }
LAB_0c136cca:
    if ((*pbVar7 != 0x5b) && (iVar4 = func_0x0c0667a4(pbVar7,0x25), iVar4 != 0)) {
      iVar4 = func_0x0c4578ac(pbVar7,unaff_r7 + 0xd,unaff_r7 + 9,3);
      if (iVar4 != 0) goto LAB_0c136f1c;
      func_0x0c13c6e0(unaff_r7 + 5);
      iVar4 = func_0x0c13bfb4(unaff_r7 + 5,unaff_r7[0xd],unaff_r7[9]);
      (*pcRam200a19cc)(unaff_r7[0xd]);
      if (iVar4 != 0) goto LAB_0c136874;
    }
    iVar4 = FUN_0c131510(unaff_r7 + 0x1d,unaff_r7[5],unaff_r7[6]);
    if (iVar4 != 0) goto LAB_0c1366e2;
LAB_0c136dec:
    iVar4 = unaff_r7[5];
    if ((-1 < (int)(unaff_r5 << 0x16)) || (unaff_r8 != 0)) {
LAB_0c136df2:
      unaff_r7[0x21] = unaff_r7[5];
      FUN_0c12dab8(unaff_r7[1]);
      piVar14 = (int *)unaff_r7[1];
      iVar4 = unaff_r7[0x1e];
      iVar6 = unaff_r7[0x1f];
      iVar9 = unaff_r7[0x20];
      *piVar14 = unaff_r7[0x1d];
      piVar14[1] = iVar4;
      piVar14[2] = iVar6;
      piVar14[3] = iVar9;
      iVar4 = unaff_r7[0x22];
      iVar6 = unaff_r7[0x23];
      iVar9 = unaff_r7[0x24];
      piVar14[4] = unaff_r7[0x21];
      piVar14[5] = iVar4;
      piVar14[6] = iVar6;
      piVar14[7] = iVar9;
      iVar4 = unaff_r7[0x26];
      iVar6 = unaff_r7[0x27];
      piVar14[8] = unaff_r7[0x25];
      piVar14[9] = iVar4;
      piVar14[10] = iVar6;
      return 0;
    }
    iVar6 = alarm_del_cb(iVar4,0x2c650056,4);
    if (iVar6 == 0) {
      iVar6 = alarm_del_cb(iVar4,0x2c656ad1,5);
      if (iVar6 == 0) {
        iVar6 = alarm_del_cb(iVar4,0x2c656ad7,5);
        if (iVar6 == 0) {
          iVar6 = alarm_del_cb(iVar4,0x2c656add,5);
          if (iVar6 == 0) {
            iVar6 = alarm_del_cb(iVar4,0x2c656ae3,5);
            if (iVar6 == 0) {
              iVar4 = alarm_del_cb(iVar4,0x2c656ae9,5);
              uVar13 = 0x2c656a79;
              if (iVar4 == 0) {
                uVar13 = 0x2c624630;
              }
            }
            else {
              uVar13 = 0x2c656a74;
            }
          }
          else {
            uVar13 = 0x2c656a6f;
          }
        }
        else {
          uVar13 = 0x2c656a6a;
        }
      }
      else {
        uVar13 = 0x2c636f7c;
      }
    }
    else {
      uVar13 = 0x2c656fd1;
    }
    iVar4 = (*pcRam200a1a04)(uVar13);
    unaff_r7[0x1d] = iVar4;
    if (iVar4 != 0) goto LAB_0c136df2;
  }
  else {
    iVar6 = func_0x0c434888(uVar5);
    uVar3 = iVar6 - uVar3;
    iVar4 = func_0x0c434888(unaff_r4);
    iVar4 = iVar4 - iVar6;
    if (uVar3 < 2) {
      iVar6 = (*pcRam200a1a04)(0x2c62996e);
      unaff_r7[0x25] = iVar6;
      if (iVar6 != 0) goto LAB_0c136914;
    }
    else {
      iVar6 = func_0x0c124590(uVar5 + 1,uVar3);
      unaff_r7[0x25] = iVar6;
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + uVar3 + -1) = 0;
        iVar6 = FUN_0c12f1b4(unaff_r7[0x25]);
        if (iVar6 != 0) {
          iVar4 = 0x1a;
          goto LAB_0c1366e2;
        }
        goto LAB_0c136914;
      }
    }
  }
LAB_0c136874:
  iVar4 = 7;
LAB_0c1366e2:
  func_0x0c13bf3c(unaff_r7 + 5);
  FUN_0c12dab8(unaff_r7 + 0x1d);
  return iVar4;
  while (pbVar10 = pbVar10 + -1, *pbVar10 != 0x2f) {
LAB_0c136b32:
    if (pbVar10 <= pbVar7) break;
  }
LAB_0c136aea:
  pbVar12 = pbVar10 + 1;
  *pbVar10 = 0x2f;
  pbVar10[1] = 0;
LAB_0c1369e4:
  if (pbVar8 != (byte *)0x0) {
LAB_0c1369c0:
    iVar4 = func_0x0c434888(pbVar8);
    func_0x0c4349f0(pbVar12,pbVar8,iVar4 + 1);
  }
LAB_0c1369ea:
  (*pcRam200a19cc)(unaff_r7[0x24]);
  unaff_r7[0x24] = (int)pbVar7;
  goto LAB_0c1369f8;
}


