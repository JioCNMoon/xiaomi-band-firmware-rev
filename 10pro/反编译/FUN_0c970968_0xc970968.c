// FUN_0c970968 @ 0xc970968  (thumb)

uint FUN_0c970968(char *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint unaff_r10;
  uint uVar15;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '#') {
    uVar1 = func_0x0ca00c88(param_1 + 1);
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      if (uVar1 != 0) goto LAB_0c971126;
    }
    else {
      uVar13 = uVar1 + 0x10 & 0xfffffff0;
      pbVar7 = (byte *)FUN_0c689664(uVar13);
      uStack_34 = uVar13 | 1;
      uStack_30 = uVar1;
      pbStack_2c = pbVar7;
LAB_0c971126:
      pbVar7 = (byte *)func_0x0ca01220(pbVar7,param_1 + 1,uVar1);
    }
    pbVar7[uVar1] = 0;
    if ((uStack_34 & 1) == 0) {
      pbVar7 = (byte *)((int)&uStack_34 + 1);
      pbVar8 = pbVar7 + ((byte)uStack_34 >> 1);
      if ((byte)uStack_34 >> 1 == 0) goto LAB_0c970e94;
    }
    else {
      pbVar8 = pbStack_2c + uStack_30;
      pbVar7 = pbStack_2c;
      if (pbStack_2c == pbVar8) {
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
        goto LAB_0c970e94;
      }
    }
    do {
      pbVar14 = pbVar7 + 1;
      if ((5 < *pbVar7 - 0x41) && (9 < *pbVar7 - 0x30)) {
        if ((uStack_34 & 1) == 0) {
          return 0;
        }
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
        return 0;
      }
      pbVar7 = pbVar14;
    } while (pbVar8 != pbVar14);
    if ((uStack_34 & 1) != 0) {
      FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
    }
LAB_0c970e94:
    uVar4 = FUN_0c96fe38(param_1);
LAB_0c970d2a:
    *(char *)param_2 = (char)uVar4;
    *(char *)((int)param_2 + 1) = (char)((uint)uVar4 >> 8);
    *(char *)((int)param_2 + 2) = (char)((uint)uVar4 >> 0x10);
    *(char *)((int)param_2 + 3) = (char)((uint)uVar4 >> 0x18);
    return 1;
  }
  uVar1 = func_0x0ca00c88();
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar7 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c970c9c;
  }
  else {
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    pbVar7 = (byte *)FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar7;
LAB_0c970c9c:
    pbVar7 = (byte *)func_0x0ca01220(pbVar7,param_1,uVar1);
  }
  uVar13 = uRam2013db48;
  pbVar7[uVar1] = 0;
  uVar9 = uStack_34 & 1;
  pbVar7 = pbStack_2c;
  uVar1 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar7 = (byte *)((int)&uStack_34 + 1);
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  uVar12 = uVar1;
  uVar11 = uVar1;
  pbVar8 = pbVar7;
  if (3 < uVar1) {
    do {
      pbVar14 = pbVar8 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar14;
    } while (pbVar14 != pbVar7 + (uVar1 - 4 & 0xfffffffc) + 4);
    uVar12 = uVar1 & 3;
    pbVar8 = pbVar7 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar12 == 2) {
LAB_0c970c0e:
    uVar11 = uVar11 ^ (uint)pbVar8[1] << 8;
LAB_0c970c16:
    uVar11 = (*pbVar8 ^ uVar11) * 0x5bd1e995;
    if (uRam2013db48 == 0) goto LAB_0c970c2c;
LAB_0c970a0c:
    uVar12 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    uVar15 = uRam2013db48 - 1;
    uVar11 = uRam2013db48 & uVar15;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar11 == 0) {
      unaff_r10 = uVar12 & uVar15;
    }
    else {
      unaff_r10 = uVar12;
      if (uRam2013db48 <= uVar12) {
        unaff_r10 = uVar12 - uRam2013db48 * (uVar12 / uRam2013db48);
      }
    }
    piVar6 = *(int **)(iRam2013db44 + unaff_r10 * 4);
    if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
    goto LAB_0c970c2c;
    do {
      uVar10 = piVar6[1];
      if (uVar12 == uVar10) {
LAB_0c970a84:
        uVar10 = (uint)*(byte *)(piVar6 + 2);
        pbVar8 = (byte *)(piVar6 + 2);
        if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c970a90;
LAB_0c970cda:
        if (uVar1 == uVar10 >> 1) {
          if (uVar1 != 0) {
            pbVar5 = pbVar7 + -1;
            pbVar14 = pbVar8;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar14 != *pbVar5) break;
              if (pbVar8 + ((uVar10 >> 1) - (int)pbVar14) == (byte *)0x0) goto joined_r0x0c97117e;
            }
            goto LAB_0c970aac;
          }
          goto joined_r0x0c97117e;
        }
      }
      else {
        if (uVar11 != 0) {
          do {
            if (uVar13 <= uVar10) {
              uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
            }
            if ((unaff_r10 != uVar10) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c970ab2;
            uVar10 = piVar6[1];
          } while (uVar12 != uVar10);
          goto LAB_0c970a84;
        }
        do {
          if ((unaff_r10 != (uVar10 & uVar15)) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
          goto LAB_0c970ab2;
          uVar10 = piVar6[1];
        } while (uVar12 != uVar10);
        uVar10 = (uint)*(byte *)(piVar6 + 2);
        pbVar8 = (byte *)(piVar6 + 2);
        if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c970cda;
LAB_0c970a90:
        if ((*(uint *)(pbVar8 + 4) == uVar1) &&
           (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar7), iVar2 == 0)) {
joined_r0x0c97117e:
          if (uVar9 != 0) {
            FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
          }
          uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,pbVar8[0xe]),*(undefined2 *)(pbVar8 + 0xc));
          uVar4 = func_0x0ca00508(uStack_34,0xff);
          goto LAB_0c970d2a;
        }
      }
LAB_0c970aac:
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
LAB_0c970ab2:
    if (uVar9 != 0) goto LAB_0c970abe;
LAB_0c970c32:
    uVar1 = func_0x0ca00c88(param_1);
    if (uVar1 < 0xb) goto LAB_0c970ad8;
LAB_0c970c40:
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar13);
    uStack_58 = uVar13 | 1;
    uStack_54 = uVar1;
    iStack_50 = iVar2;
LAB_0c970c5a:
    iVar2 = func_0x0ca01220(iVar2,param_1,uVar1);
  }
  else {
    if (uVar12 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar8[2] << 0x10;
      goto LAB_0c970c0e;
    }
    if (uVar12 == 1) goto LAB_0c970c16;
    if (uRam2013db48 != 0) goto LAB_0c970a0c;
LAB_0c970c2c:
    if ((uStack_34 & 1) == 0) goto LAB_0c970c32;
LAB_0c970abe:
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
    uVar1 = func_0x0ca00c88(param_1);
    if (10 < uVar1) goto LAB_0c970c40;
LAB_0c970ad8:
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_58 + 1;
    if (uVar1 != 0) goto LAB_0c970c5a;
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  uVar1 = uStack_54;
  if (-1 < (int)(uStack_58 << 0x1f)) {
    uVar1 = uStack_58 >> 1 & 0x7f;
  }
  if ((uVar1 == 0xb) && (iVar2 = FUN_0c15da8c(&uStack_58,0,0xffffffff,0x2cca72c0,0xb), iVar2 == 0))
  {
    unaff_r10 = 1;
    *param_2 = 0;
    uVar1 = uStack_58 & 1;
    goto LAB_0c970bf4;
  }
  uVar1 = func_0x0ca00c88(param_1);
  if (uVar1 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_4c + 1;
    if (uVar1 != 0) goto LAB_0c970efa;
  }
  else {
    uVar13 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar13);
    uStack_4c = uVar13 | 1;
    uStack_48 = uVar1;
    iStack_44 = iVar2;
LAB_0c970efa:
    iVar2 = func_0x0ca01220(iVar2,param_1,uVar1);
  }
  uVar13 = uStack_4c;
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = iStack_44;
  uVar1 = uStack_48;
  if ((uStack_4c & 1) == 0) {
    iVar2 = (int)&uStack_4c + 1;
    uVar1 = uStack_4c >> 1 & 0x7f;
  }
  uVar9 = uVar1;
  if (3 < uVar1) {
    uVar9 = 4;
  }
  uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar9 << 1));
  if (uVar1 != 0) {
    func_0x0ca00680((int)&uStack_34 + 1,iVar2,uVar9);
  }
  *(undefined1 *)((int)&uStack_34 + uVar9 + 1) = 0;
  uVar1 = uStack_30;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  if ((uVar1 == 4) &&
     (iVar2 = FUN_0c15da8c(&uStack_34,0,0xffffffff,0x2cca80b4,4), uVar13 = uStack_4c, iVar2 == 0)) {
LAB_0c970d70:
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
    }
LAB_0c970d7a:
    iVar2 = FUN_0c15d314(&uStack_4c,0x28,0);
    iVar3 = FUN_0c15d314(&uStack_4c,0x29,0);
    if (iVar2 == -1) {
      uVar13 = uStack_4c & 1;
    }
    else {
      uVar13 = uStack_4c & 1;
      if (iVar3 != -1) {
        uVar1 = (iVar3 + -1) - iVar2;
        uVar13 = iVar2 + 1;
        if ((uStack_4c & 1) == 0) {
          if (uVar13 <= (byte)uStack_4c >> 1) {
            uVar9 = (uint)((byte)uStack_4c >> 1);
            iVar2 = (int)&uStack_4c + 1;
            goto LAB_0c970dbe;
          }
LAB_0c9711de:
          heapcheck();
        }
        else {
          uVar9 = uStack_48;
          iVar2 = iStack_44;
          if (uStack_48 < uVar13) goto LAB_0c9711de;
LAB_0c970dbe:
          uVar12 = uVar9 - uVar13;
          if (uVar1 <= uVar9 - uVar13) {
            uVar12 = uVar1;
          }
          if (0xffffffef < uVar12) goto LAB_0c9711de;
          if (uVar12 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar12 << 1));
            pbVar7 = (byte *)((int)&uStack_34 + 1);
            if (uVar12 != 0) goto LAB_0c971220;
          }
          else {
            uVar1 = uVar12 + 0x10 & 0xfffffff0;
            pbVar7 = (byte *)FUN_0c689664(uVar1);
            uStack_34 = uVar1 | 1;
            uStack_30 = uVar12;
            pbStack_2c = pbVar7;
LAB_0c971220:
            pbVar7 = (byte *)func_0x0ca00680(pbVar7,iVar2 + uVar13,uVar12);
          }
          pbVar7[uVar12] = 0;
          uVar13 = uStack_34 & 1;
          if ((uStack_34 & 1) == 0) {
            pbVar7 = (byte *)((int)&uStack_34 + 1);
            do {
              do {
                if (pbVar7 == (byte *)((int)&uStack_34 + 1) + (uStack_34 >> 1 & 0x7f)) {
                  uVar13 = 1;
                  goto LAB_0c970fcc;
                }
                pbVar8 = pbVar7 + 1;
                uVar1 = (uint)*pbVar7;
                if (uVar1 - 0x61 < 0x1a) goto LAB_0c970fcc;
                pbVar7 = pbVar8;
              } while (uVar1 - 0x30 < 10);
              uVar1 = uVar1 - 0x20 & 0xff;
              if (0xe < uVar1) goto LAB_0c970fcc;
            } while ((0x5001U >> uVar1 & 1) != 0);
            uVar13 = 0;
          }
          else {
            pbVar7 = pbStack_2c + -1;
            do {
              do {
                if (pbVar7 == pbStack_2c + (uStack_30 - 1)) goto LAB_0c970fc2;
                pbVar7 = pbVar7 + 1;
                uVar1 = (uint)*pbVar7;
                if (uVar1 - 0x61 < 0x1a) {
LAB_0c970fc0:
                  uVar13 = 0;
                  goto LAB_0c970fc2;
                }
              } while (uVar1 - 0x30 < 10);
              uVar1 = uVar1 - 0x20 & 0xff;
              if (0xe < uVar1) goto LAB_0c970fc0;
            } while ((0x5001U >> uVar1 & 1) != 0);
            uVar13 = 0;
LAB_0c970fc2:
            FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
          }
LAB_0c970fcc:
          if ((int)(uStack_4c << 0x1f) < 0) {
            FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
          }
          uVar1 = uStack_58 & 1;
          unaff_r10 = uVar13;
          if (uVar13 == 0) goto LAB_0c970bf4;
          iVar2 = iStack_50;
          uVar9 = uStack_54;
          if ((uStack_58 & 1) == 0) {
            iVar2 = (int)&uStack_58 + 1;
            uVar9 = uStack_58 >> 1 & 0x7f;
          }
          uVar12 = uVar9;
          if (3 < uVar9) {
            uVar12 = 4;
          }
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar12 << 1));
          if (uVar9 != 0) {
            func_0x0ca00680((int)&uStack_34 + 1,iVar2,uVar12);
          }
          *(undefined1 *)((int)&uStack_34 + uVar12 + 1) = 0;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            if ((byte)uStack_34 >> 1 != 4) goto LAB_0c97108e;
LAB_0c971020:
            iVar2 = FUN_0c15da8c(&uStack_34,0,0xffffffff,0x2cca80b4,4);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            if (iVar2 != 0) {
              uVar1 = uStack_58 & 1;
              goto LAB_0c97108e;
            }
            param_1 = param_1 + 4;
LAB_0c971048:
            uVar4 = FUN_0c9703d0(param_1);
            *(char *)param_2 = (char)uVar4;
            uVar1 = uStack_58 & 1;
            *(char *)((int)param_2 + 1) = (char)((uint)uVar4 >> 8);
            *(char *)((int)param_2 + 2) = (char)((uint)uVar4 >> 0x10);
            *(char *)((int)param_2 + 3) = (char)((uint)uVar4 >> 0x18);
            unaff_r10 = uVar13;
            goto LAB_0c970bf4;
          }
          if (uStack_30 == 4) goto LAB_0c971020;
          FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
          uVar1 = uStack_58 & 1;
LAB_0c97108e:
          iVar2 = iStack_50;
          uVar9 = uStack_54;
          if (uVar1 == 0) {
            iVar2 = (int)&uStack_58 + 1;
            uVar9 = uStack_58 >> 1 & 0x7f;
          }
          uVar12 = uVar9;
          if (2 < uVar9) {
            uVar12 = 3;
          }
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar12 << 1));
          if (uVar9 != 0) {
            func_0x0ca00680((int)&uStack_34 + 1,iVar2,uVar12);
          }
          *(undefined1 *)((int)&uStack_34 + uVar12 + 1) = 0;
          unaff_r10 = uStack_34 & 1;
          if ((uStack_34 & 1) == 0) {
            if ((byte)uStack_34 >> 1 != 3) goto LAB_0c970bf4;
LAB_0c9710cc:
            iVar2 = FUN_0c15da8c(&uStack_34,0,0xffffffff,0x2cb24fb4,3);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            if (iVar2 != 0) {
              unaff_r10 = 0;
              uVar1 = uStack_58 & 1;
              goto LAB_0c970bf4;
            }
            param_1 = param_1 + 3;
            goto LAB_0c971048;
          }
          unaff_r10 = 0;
          if (uStack_30 == 3) goto LAB_0c9710cc;
        }
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
        uVar1 = uStack_58 & 1;
        goto LAB_0c970bf4;
      }
    }
  }
  else {
    uVar13 = uVar13 & 1;
    iVar2 = iStack_44;
    uVar1 = uStack_48;
    if (uVar13 == 0) {
      iVar2 = (int)&uStack_4c + 1;
      uVar1 = uStack_4c >> 1 & 0x7f;
    }
    uVar9 = uVar1;
    if (2 < uVar1) {
      uVar9 = 3;
    }
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar9 << 1));
    if (uVar1 != 0) {
      func_0x0ca00680((int)&uStack_40 + 1,iVar2,uVar9);
    }
    *(undefined1 *)((int)&uStack_40 + uVar9 + 1) = 0;
    if ((int)(uStack_40 << 0x1f) < 0) {
      if (iStack_3c == 3) {
LAB_0c970ba6:
        iVar2 = FUN_0c15da8c(&uStack_40,0,0xffffffff,0x2cb24fb4,3);
        if (iVar2 == 0) {
          uVar1 = uStack_40 & 1;
          if ((uStack_40 & 1) == 0) goto LAB_0c970d70;
          goto LAB_0c970f4c;
        }
        if ((int)(uStack_40 << 0x1f) < 0) goto LAB_0c970f4a;
        if ((int)(uStack_34 << 0x1f) < 0) goto LAB_0c970bd4;
      }
      else {
LAB_0c970f4a:
        uVar1 = 0;
LAB_0c970f4c:
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
        }
        if (uVar1 != 0) goto LAB_0c970d7a;
      }
      uVar13 = uStack_4c & 1;
    }
    else {
      if ((byte)uStack_40 >> 1 == 3) goto LAB_0c970ba6;
      if ((int)(uStack_34 << 0x1f) < 0) {
LAB_0c970bd4:
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
        uVar13 = uStack_4c & 1;
      }
    }
  }
  if (uVar13 == 0) {
    uVar1 = uStack_58 & 1;
    unaff_r10 = 0;
  }
  else {
    FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
    uVar1 = uStack_58 & 1;
    unaff_r10 = 0;
  }
LAB_0c970bf4:
  if (uVar1 != 0) {
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
  }
  return unaff_r10;
}


