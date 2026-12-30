// FUN_0c9704d8 @ 0xc9704d8  (thumb)

int FUN_0c9704d8(char *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar12;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '#') {
    iVar2 = FUN_0c96fe38();
    return iVar2;
  }
  uVar1 = func_0x0ca00c88();
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar3 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c9707cc;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    pbVar3 = (byte *)FUN_0c689664(uVar8);
    uStack_34 = uVar8 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar3;
LAB_0c9707cc:
    pbVar3 = (byte *)func_0x0ca01220(pbVar3,param_1,uVar1);
  }
  uVar13 = uStack_34;
  uVar8 = uRam2013db48;
  pbVar3[uVar1] = 0;
  uVar6 = uStack_34 & 1;
  pbVar3 = pbStack_2c;
  uVar1 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar3 = (byte *)((int)&uStack_34 + 1);
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  uVar10 = uVar1;
  uVar9 = uVar1;
  pbVar12 = pbVar3;
  if (3 < uVar1) {
    do {
      pbVar11 = pbVar12 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar12 = pbVar11;
    } while (pbVar3 + (uVar1 - 4 & 0xfffffffc) + 4 != pbVar11);
    uVar10 = uVar1 & 3;
    pbVar12 = pbVar3 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar10 == 2) {
LAB_0c97065e:
    uVar9 = uVar9 ^ (uint)pbVar12[1] << 8;
LAB_0c970666:
    uVar9 = (*pbVar12 ^ uVar9) * 0x5bd1e995;
  }
  else {
    if (uVar10 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar12[2] << 0x10;
      goto LAB_0c97065e;
    }
    if (uVar10 == 1) goto LAB_0c970666;
  }
  if (uRam2013db48 != 0) {
    uVar10 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar15 = uRam2013db48 - 1;
    uVar9 = uRam2013db48 & uVar15;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if (uVar9 == 0) {
      uVar14 = uVar10 & uVar15;
    }
    else {
      uVar14 = uVar10;
      if (uRam2013db48 <= uVar10) {
        uVar14 = uVar10 - uRam2013db48 * (uVar10 / uRam2013db48);
      }
    }
    piVar5 = *(int **)(iRam2013db44 + uVar14 * 4);
    if (piVar5 != (int *)0x0) {
      for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        uVar7 = piVar5[1];
        if (uVar10 == uVar7) {
LAB_0c9705e6:
          uVar7 = (uint)*(byte *)(piVar5 + 2);
          pbVar12 = (byte *)(piVar5 + 2);
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c9705f2;
LAB_0c97075a:
          if (uVar1 == uVar7 >> 1) {
            if (uVar1 == 0) goto joined_r0x0c970938;
            pbVar4 = pbVar3 + -1;
            pbVar11 = pbVar12;
            while( true ) {
              pbVar11 = pbVar11 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar11 != *pbVar4) break;
              if (pbVar12 + ((uVar7 >> 1) - (int)pbVar11) == (byte *)0x0) goto joined_r0x0c970938;
            }
          }
        }
        else {
          if (uVar9 != 0) {
            do {
              if (uVar8 <= uVar7) {
                uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
              }
              if ((uVar14 != uVar7) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
              goto joined_r0x0c970616;
              uVar7 = piVar5[1];
            } while (uVar10 != uVar7);
            goto LAB_0c9705e6;
          }
          do {
            if ((uVar14 != (uVar7 & uVar15)) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
            goto joined_r0x0c970616;
            uVar7 = piVar5[1];
          } while (uVar10 != uVar7);
          uVar7 = (uint)*(byte *)(piVar5 + 2);
          pbVar12 = (byte *)(piVar5 + 2);
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c97075a;
LAB_0c9705f2:
          if ((*(uint *)(pbVar12 + 4) == uVar1) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar3,uVar1), iVar2 == 0)) {
joined_r0x0c970938:
            if (uVar6 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,pbVar12[0xe]),
                                 *(undefined2 *)(pbVar12 + 0xc));
            iVar2 = func_0x0ca00508(uStack_44,0xff);
            return iVar2;
          }
        }
      }
    }
  }
joined_r0x0c970616:
  if ((uVar13 & 1) != 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar1 = func_0x0ca00c88(param_1);
  if (uVar1 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_40 + 1;
    if (uVar1 != 0) goto LAB_0c970890;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar8);
    uStack_40 = uVar8 | 1;
    uStack_3c = uVar1;
    iStack_38 = iVar2;
LAB_0c970890:
    iVar2 = func_0x0ca01220(iVar2,param_1,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  if ((int)(uStack_40 << 0x1f) < 0) {
    if (uStack_3c != 0xb) {
LAB_0c9706b4:
      uVar1 = 1;
      iVar2 = iStack_38;
      uVar8 = uStack_3c;
      goto LAB_0c9706b8;
    }
LAB_0c9708bc:
    iVar2 = FUN_0c15da8c(&uStack_40,0,0xffffffff,0x2cca72c0,0xb);
    if (iVar2 != 0) {
      if (-1 < (int)(uStack_40 << 0x1f)) goto LAB_0c9707e0;
      goto LAB_0c9706b4;
    }
LAB_0c97071a:
    uVar1 = uStack_40 & 1;
    uStack_34 = iVar2;
    goto LAB_0c970722;
  }
  if ((byte)uStack_40 >> 1 == 0xb) goto LAB_0c9708bc;
LAB_0c9707e0:
  uVar1 = 0;
  iVar2 = (int)&uStack_40 + 1;
  uVar8 = uStack_40 >> 1 & 0x7f;
LAB_0c9706b8:
  uVar13 = uVar8;
  if (3 < uVar8) {
    uVar13 = 4;
  }
  uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar13 << 1));
  if (uVar8 != 0) {
    func_0x0ca00680((int)&uStack_34 + 1,iVar2,uVar13);
  }
  *(undefined1 *)((int)&uStack_34 + uVar13 + 1) = 0;
  if ((int)(uStack_34 << 0x1f) < 0) {
    if (uStack_30 == 4) {
LAB_0c9706ee:
      iVar2 = FUN_0c15da8c(&uStack_34,0,0xffffffff,0x2cca80b4,4);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
      }
      if (iVar2 == 0) {
        iVar2 = FUN_0c9703d0(param_1 + 4);
        goto LAB_0c97071a;
      }
    }
    else {
      FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
    }
    uVar1 = uStack_40 & 1;
  }
  else if ((byte)uStack_34 >> 1 == 4) goto LAB_0c9706ee;
  iVar2 = iStack_38;
  uVar8 = uStack_3c;
  if (uVar1 == 0) {
    iVar2 = (int)&uStack_40 + 1;
    uVar8 = uStack_40 >> 1 & 0x7f;
  }
  uVar13 = uVar8;
  if (2 < uVar8) {
    uVar13 = 3;
  }
  uStack_34._1_3_ = (undefined3)(uStack_34 >> 8);
  uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar13 << 1));
  if (uVar8 != 0) {
    func_0x0ca00680((int)&uStack_34 + 1,iVar2,uVar13);
  }
  *(undefined1 *)((int)&uStack_34 + uVar13 + 1) = 0;
  if ((int)(uStack_34 << 0x1f) < 0) {
    if (uStack_30 == 3) {
LAB_0c97083c:
      iVar2 = FUN_0c15da8c(&uStack_34,0,0xffffffff,0x2cb24fb4,3);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
      }
      if (iVar2 == 0) {
        uStack_34 = FUN_0c9703d0(param_1 + 3);
        uVar1 = uStack_40 & 1;
        goto LAB_0c970722;
      }
      uVar1 = uStack_40 & 1;
    }
    else {
      FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
      uVar1 = uStack_40 & 1;
    }
  }
  else if ((byte)uStack_34 >> 1 == 3) goto LAB_0c97083c;
  uStack_34 = 0;
LAB_0c970722:
  if (uVar1 != 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  return uStack_34;
}


