// FUN_0c2c4d14 @ 0xc2c4d14  (thumb)

int FUN_0c2c4d14(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puStack_7c;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [48];
  
  FUN_0c29e2c0(auStack_74,8000000);
  uVar4 = func_0x0c5975d8(param_1);
  if (((8000000 < uVar4) || (uVar5 = FUN_0ca4e84c(param_1,0x2cd979f0), uVar4 != uVar5)) ||
     ((-1 < (int)(param_3 << 0x14) && (iVar6 = FUN_0ca4edf8(param_1,0x20), iVar6 != 0)))) {
    iVar6 = 3;
    goto LAB_0c2c4f34;
  }
  iVar6 = FUN_0c2c4c70(param_1,auStack_54,0x29);
  if (iVar6 == 0) {
    if ((param_3 & 0x204) == 0) {
      iVar6 = 0x1b;
      goto LAB_0c2c4f34;
    }
    iVar8 = param_1;
    if (-1 < (int)(param_3 << 0x1d)) {
      puStack_7c = (undefined1 *)0x0;
LAB_0c2c4d82:
      iVar7 = FUN_0ca4e84c(iVar8,0x2cbee534);
      if (iVar7 == 0) {
        if (-1 < (int)(param_3 << 0x15)) {
          iVar6 = 0xe;
          goto LAB_0c2c4f34;
        }
        iVar6 = FUN_0c29e3f8(auStack_74,0x2ccef414);
joined_r0x0c2c50de:
        if (iVar6 == 0) goto LAB_0c2c4f62;
      }
      else {
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        iVar6 = FUN_0c2c4884(param_2,iVar8,iVar7,param_3,auStack_74,iVar6);
        if (iVar6 != 0) goto LAB_0c2c4f34;
        if (((int)(param_3 << 0x16) < 0) && (puStack_7c == (undefined1 *)0x0)) {
          uVar10 = FUN_0c29e4d4(auStack_74);
          iVar6 = FUN_0c2be474(uVar10,0x2cbee538,4);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2be474(uVar10,0x2cbee540,5);
            if (iVar6 == 0) {
              iVar6 = FUN_0c2be474(uVar10,0x2cbee548,5);
              if (iVar6 == 0) {
                iVar6 = FUN_0c2be474(uVar10,0x2cbee550,5);
                if (iVar6 == 0) {
                  iVar6 = FUN_0c2be474(uVar10,0x2cbee558,5);
                  if (iVar6 == 0) {
                    iVar6 = FUN_0c2be474(uVar10,0x2cbee560,5);
                    uVar10 = 0x2cbee520;
                    if (iVar6 == 0) {
                      uVar10 = 0x2cbe6584;
                    }
                  }
                  else {
                    uVar10 = 0x2cbee518;
                  }
                }
                else {
                  uVar10 = 0x2cc75a18;
                }
              }
              else {
                uVar10 = 0x2cbee510;
              }
            }
            else {
              uVar10 = 0x2cbee508;
            }
          }
          else {
            uVar10 = 0x2cbea690;
          }
          iVar6 = (*pcRam200d300c)(uVar10);
          *param_2 = iVar6;
          goto joined_r0x0c2c50de;
        }
      }
      pbVar13 = (byte *)(iVar7 + iVar8);
      uVar5 = uVar4 - ((int)pbVar13 - param_1);
      goto LAB_0c2c4db2;
    }
    puStack_7c = (undefined1 *)0x2cbe9044;
LAB_0c2c4f52:
    iVar7 = (*pcRam200d300c)(puStack_7c);
    *param_2 = iVar7;
    if (iVar7 != 0) goto LAB_0c2c4d82;
    goto LAB_0c2c4f62;
  }
  iVar8 = func_0x0c597140(auStack_54,0x2ccd7ec8);
  if (iVar8 != 0) {
    iVar7 = iVar6 + 1 + param_1;
    if (*(char *)(param_1 + iVar6 + 1) == '/') {
      if (*(char *)(iVar7 + 1) == '/') {
        if (*(char *)(iVar7 + 2) != '/') {
          iVar14 = 2;
          iVar8 = iVar7 + 2;
          goto LAB_0c2c528e;
        }
        if (*(char *)(iVar7 + 3) != '/') {
          iVar14 = 3;
          iVar8 = iVar7 + 3;
          goto LAB_0c2c528e;
        }
        iVar8 = iVar7 + 4;
        if (*(char *)(iVar7 + 4) != '/') {
          iVar14 = 4;
          goto LAB_0c2c528e;
        }
        iVar7 = FUN_0c2c23b0(auStack_54,0xffffffff);
        if (iVar7 != 0) goto LAB_0c2c5154;
        iVar14 = 4;
LAB_0c2c503c:
        if (-1 < (int)(param_3 << 0x1c)) goto LAB_0c2c5250;
      }
      else {
        iVar14 = 1;
        iVar8 = iVar7 + 1;
LAB_0c2c528e:
        iVar7 = FUN_0c2c23b0(auStack_54,0xffffffff);
        if (iVar7 == 0) goto LAB_0c2c503c;
      }
      if (iVar14 != 4) {
        puStack_7c = auStack_54;
        goto LAB_0c2c4f52;
      }
    }
    else {
      iVar6 = FUN_0c2c23b0(auStack_54,0xffffffff);
      if ((iVar6 == 0) && (-1 < (int)(param_3 << 0x1c))) {
LAB_0c2c5250:
        iVar6 = 5;
        goto LAB_0c2c4f34;
      }
    }
LAB_0c2c5154:
    iVar6 = 0x1c;
    goto LAB_0c2c4f34;
  }
  if (uVar4 < 7) {
LAB_0c2c4fde:
    iVar6 = 0x13;
    goto LAB_0c2c4f34;
  }
  iVar6 = (*pcRam200d300c)(0x2ccd7ec8);
  pbVar13 = (byte *)(param_1 + 5);
  uVar5 = uVar4 - 5;
  *param_2 = iVar6;
  if (iVar6 == 0) goto LAB_0c2c4f62;
  if ((*(char *)(param_1 + 5) == '/') && (*(char *)(param_1 + 6) == '/')) {
    pbVar13 = (byte *)(param_1 + 7);
    if ((*(byte *)(param_1 + 7) == 0x2f) ||
       ((((*(byte *)(param_1 + 7) & 0xffffffdf) - 0x41 < 0x1a &&
         ((*(char *)(param_1 + 8) == ':' || (*(char *)(param_1 + 8) == '|')))) &&
        ((cVar1 = *(char *)(param_1 + 9), cVar1 == '/' || ((cVar1 == '\\' || (cVar1 == '\0'))))))))
    {
      iVar6 = 7;
    }
    else {
      iVar6 = FUN_0c2be474(pbVar13,0x2cbee448,10);
      if ((iVar6 == 0) && (iVar6 = FUN_0c2be474(pbVar13,0x2cbee528,10), iVar6 == 0))
      goto LAB_0c2c4fde;
      iVar6 = 0x10;
      pbVar13 = (byte *)(param_1 + 0x10);
    }
    uVar5 = uVar4 - iVar6;
  }
  FUN_0c29e2f4(auStack_74);
  if (*pbVar13 == 0x2f) {
    if (((pbVar13[1] & 0xffffffdf) - 0x41 < 0x1a) && ((pbVar13[2] == 0x3a || (pbVar13[2] == 0x7c))))
    {
      bVar2 = pbVar13[3];
      goto joined_r0x0c2c5230;
    }
  }
  else if (((*pbVar13 & 0xffffffdf) - 0x41 < 0x1a) && ((pbVar13[1] == 0x3a || (pbVar13[1] == 0x7c)))
          ) {
    bVar2 = pbVar13[2];
joined_r0x0c2c5230:
    if (((bVar2 == 0x2f) || (bVar2 == 0x5c)) || (bVar2 == 0)) goto LAB_0c2c4fde;
  }
LAB_0c2c4db2:
  iVar6 = FUN_0ca4edf8(pbVar13,0x23);
  if (iVar6 != 0) {
    uVar4 = iVar6 - (int)pbVar13;
    uVar5 = uVar5 - uVar4;
    if (1 < uVar5) {
      if ((int)(param_3 << 0x18) < 0) {
        FUN_0c29e2c0(auStack_64,8000000);
        iVar8 = FUN_0c2c4774(auStack_64,iVar6 + 1,uVar5,1,0);
        if (iVar8 == 0) {
          iVar8 = FUN_0c29e4d4(auStack_64);
          param_2[9] = iVar8;
          goto LAB_0c2c4e0a;
        }
      }
      else {
        iVar8 = FUN_0c2be598(iVar6 + 1,uVar5);
        param_2[9] = iVar8;
        if (iVar8 != 0) goto LAB_0c2c4e0a;
      }
      goto LAB_0c2c4f62;
    }
LAB_0c2c4e0a:
    iVar8 = func_0x0c596668(pbVar13,0x3f,uVar4);
    uVar5 = uVar4;
    if (iVar8 != 0) {
      uVar12 = iVar6 - iVar8;
      uVar4 = uVar4 - uVar12;
      goto LAB_0c2c4e1e;
    }
LAB_0c2c50f6:
    if (uVar5 == 0) goto LAB_0c2c4f10;
    if (-1 < (int)(param_3 << 0x18)) goto LAB_0c2c5102;
LAB_0c2c4e5e:
    FUN_0c29e2c0(auStack_64,8000000);
    iVar6 = FUN_0c2c4774(auStack_64,pbVar13,uVar5,1,0);
    if (iVar6 != 0) goto LAB_0c2c4f62;
    uVar5 = FUN_0c29e4f4(auStack_64);
    pbVar13 = (byte *)FUN_0c29e4d4(auStack_64);
    param_2[7] = (int)pbVar13;
    if (uVar5 < 2) goto LAB_0c2c4f10;
    if (pbVar13 == (byte *)0x0) goto LAB_0c2c5112;
    pbVar13[uVar5] = 0;
    goto LAB_0c2c4e9c;
  }
  iVar8 = func_0x0c596668(pbVar13,0x3f,uVar5);
  if (iVar8 == 0) goto LAB_0c2c50f6;
  uVar4 = iVar8 - (int)pbVar13;
  uVar12 = uVar5 - uVar4;
LAB_0c2c4e1e:
  uVar5 = uVar4;
  if (uVar12 < 2) {
    iVar6 = (*pcRam200d300c)(0x2ccef414);
    param_2[8] = iVar6;
    if (iVar6 == 0) goto LAB_0c2c4f62;
    goto LAB_0c2c50f6;
  }
  if ((param_3 & 0x80) != 0) {
    FUN_0c29e2c0(auStack_64,8000000);
    iVar6 = FUN_0c2c4774(auStack_64,iVar8 + 1,uVar12 - 1,1,1);
    if (iVar6 == 0) {
      iVar6 = FUN_0c29e4d4(auStack_64);
      param_2[8] = iVar6;
      if (uVar4 == 0) goto LAB_0c2c4f10;
      goto LAB_0c2c4e5e;
    }
    goto LAB_0c2c4f62;
  }
  iVar6 = FUN_0c2be598(iVar8 + 1,uVar12);
  param_2[8] = iVar6;
  if (iVar6 == 0) goto LAB_0c2c4f62;
  *(undefined1 *)(iVar6 + uVar12 + -1) = 0;
  if (uVar4 == 0) goto LAB_0c2c4f10;
LAB_0c2c5102:
  if (uVar5 == 1) goto LAB_0c2c4f10;
  if (param_2[7] == 0) {
LAB_0c2c5112:
    iVar6 = FUN_0c2be598(pbVar13,uVar5 + 1);
    param_2[7] = iVar6;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + uVar5) = 0;
      pbVar13 = (byte *)param_2[7];
      goto LAB_0c2c4e9c;
    }
  }
  else {
LAB_0c2c4e9c:
    if (((param_3 & 0x10) != 0) || (iVar6 = func_0x0c596668(pbVar13,0x2e,uVar5), iVar6 == 0))
    goto LAB_0c2c4f10;
    pbVar9 = (byte *)(*pcRam200d3018)(uVar5 + 1);
    if (pbVar9 != (byte *)0x0) {
      *pbVar9 = 0;
      pbVar11 = pbVar13 + uVar5;
      pbVar16 = pbVar9;
      do {
        pbVar15 = pbVar16;
        pbVar3 = pbVar13;
        if (*pbVar13 == 0x2e) {
          iVar6 = FUN_0ca4eea8(0x2cbee568,pbVar13,2);
          if (iVar6 == 0) {
LAB_0c2c5168:
            pbVar13 = pbVar13 + 2;
          }
          else {
            iVar6 = FUN_0ca4eea8(0x2cbee56c,pbVar13,3);
            if (iVar6 != 0) {
              iVar6 = func_0x0c597140(0x2cc774f8,pbVar13);
              if ((((iVar6 != 0) && (iVar6 = func_0x0c597140(0x2cbc9d20,pbVar13), iVar6 != 0)) &&
                  (iVar6 = FUN_0ca4eea8(0x2cbee570,pbVar13,2), iVar6 != 0)) &&
                 (iVar6 = FUN_0ca4eea8(0x2cbee574,pbVar13,3), iVar6 != 0)) goto LAB_0c2c4ee2;
              *pbVar9 = 0;
              break;
            }
            pbVar13 = pbVar13 + 3;
          }
        }
        else {
          if (*pbVar13 == 0x2f) {
            iVar6 = FUN_0ca4eea8(0x2cbee578,pbVar13,3);
            if (iVar6 == 0) goto LAB_0c2c5168;
            iVar6 = func_0x0c597140(0x2cbdf804,pbVar13);
            if ((iVar6 == 0) || (iVar6 = FUN_0ca4eea8(0x2cbee57c,pbVar13,3), iVar6 == 0))
            goto LAB_0c2c51ca;
            iVar6 = FUN_0ca4eea8(0x2cbee580,pbVar13,4);
            if (iVar6 != 0) {
              iVar6 = func_0x0c597140(0x2cbdf808,pbVar13);
              if ((iVar6 != 0) && (iVar6 = FUN_0ca4eea8(0x2cbee588,pbVar13,4), iVar6 != 0))
              goto LAB_0c2c4ee2;
              goto LAB_0c2c51c6;
            }
            pbVar13 = pbVar13 + 3;
            do {
              if (pbVar16 <= pbVar9) break;
              pbVar16 = pbVar16 + -1;
            } while (*pbVar16 != 0x2f);
          }
          else {
LAB_0c2c4ee2:
            do {
              pbVar13 = pbVar3 + 1;
              pbVar16 = pbVar15 + 1;
              *pbVar15 = *pbVar3;
              if (*pbVar13 == 0) break;
              pbVar15 = pbVar16;
              pbVar3 = pbVar13;
            } while ((*pbVar13 & 0xef) != 0x2f);
          }
          *pbVar16 = 0;
        }
      } while (pbVar13 < pbVar11);
      goto LAB_0c2c4f02;
    }
  }
LAB_0c2c4f62:
  iVar6 = 7;
LAB_0c2c4f34:
  FUN_0c29e2d8(auStack_74);
  FUN_0c2c4520(param_2);
  return iVar6;
  while (pbVar16 = pbVar16 + -1, *pbVar16 != 0x2f) {
LAB_0c2c51c6:
    if (pbVar16 <= pbVar9) break;
  }
LAB_0c2c51ca:
  pbVar16[0] = 0x2f;
  pbVar16[1] = 0;
LAB_0c2c4f02:
  (*pcRam200d3014)(param_2[7]);
  param_2[7] = (int)pbVar9;
LAB_0c2c4f10:
  iVar6 = FUN_0c29e4d4(auStack_74);
  param_2[4] = iVar6;
  return 0;
}


