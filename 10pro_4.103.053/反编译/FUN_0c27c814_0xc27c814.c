// FUN_0c27c814 @ 0xc27c814  (thumb)

int FUN_0c27c814(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  int unaff_r9;
  uint in_r12;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  uVar7 = uVar6 << 0x1e;
  if (uVar7 != 0) {
    uVar3 = 0;
    FUN_0ca3dfe4(0x2cbe5ce4,0x163);
    param_1 = extraout_r1;
    goto LAB_0c27cb78;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x38) == param_3) {
    *(undefined4 *)(param_1 + 0x34) = param_2;
    return 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c27c2e4();
  }
  iVar1 = FUN_0ca4650c(&iStack_34);
  if (iVar1 == 0) {
    FUN_0ca464f4(auStack_3c);
    iVar1 = FUN_0ca66264(3,&iStack_34,auStack_3c);
    if (iVar1 == 0) {
      do {
        iVar1 = FUN_0c27bb18();
        iVar1 = FUN_0ca28e80(*(undefined4 *)(iVar1 + 0x2d0),&iStack_34,1);
        if (-1 < iVar1) {
          iVar1 = FUN_0c27c030(param_3);
          if (iVar1 == 0) {
            iStack_34 = iVar1;
            iStack_30 = iVar1;
            iStack_2c = iVar1;
            iStack_28 = iVar1;
            iStack_24 = iVar1;
            iVar1 = FUN_0ca4650c(&iStack_30);
            if (iVar1 != 0) goto LAB_0c27cbc8;
            iStack_28 = 0x50;
            if (param_4 == 0) {
LAB_0c27c95e:
              iStack_28 = 0x10;
            }
            iStack_34 = 0xc27c1f1;
            iVar1 = FUN_0ca68c84(param_3,&iStack_34,0);
            if (iVar1 != 0) {
              piVar2 = (int *)FUN_0ca40254();
              iVar1 = *piVar2;
              if (iVar1 != 0) {
                iStack_34 = CONCAT31(iStack_34._1_3_,0x2a);
                goto LAB_0c27cb9e;
              }
            }
            *(int *)(param_1 + 0x38) = param_3;
            if (param_4 != 0) {
LAB_0c27c89a:
              *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x2000000;
            }
          }
          else {
            if (param_4 != 0) {
              *(int *)(param_1 + 0x38) = param_3;
              goto LAB_0c27c89a;
            }
            if (*(int *)(iVar1 + 0x30) << 6 < 0) {
              iStack_34 = param_4;
              iStack_30 = param_4;
              iStack_2c = param_4;
              iStack_28 = param_4;
              iStack_24 = param_4;
              iVar1 = FUN_0ca4650c(&iStack_30);
              if (iVar1 == 0) goto LAB_0c27c95e;
              goto LAB_0c27cbc8;
            }
            *(int *)(param_1 + 0x38) = param_3;
          }
          unaff_r9 = FUN_0c27bb18();
          uVar6 = *(uint *)(unaff_r9 + 0x2cc);
          uVar7 = param_1;
          if (uVar6 != 0) {
            iVar1 = *(int *)(uVar6 + 0x38);
            goto joined_r0x0c27c8b8;
          }
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(undefined4 *)(param_1 + 0x48) = 1;
          *(uint *)(unaff_r9 + 0x2cc) = param_1;
          goto LAB_0c27c9ac;
        }
        piVar2 = (int *)FUN_0ca40254();
      } while (*piVar2 == 4);
LAB_0c27cbd2:
      FUN_0ca3dfe4(0x2cbe5ce4,0x8d,0);
      goto LAB_0c27cbdc;
    }
    FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
  }
  uVar10 = FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  *puVar4 = (int)uVar10;
  puVar4[1] = param_1;
  puVar4[2] = param_3;
  puVar4[3] = param_4;
  puVar4[4] = auStack_40;
  iVar1 = FUN_0c27bb18((int)uVar10,puVar4 + 5);
  if (*(int *)(iVar1 + 0x2d0) != -1) {
    iVar1 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar1 + 0x2d0));
    iVar1 = FUN_0c27bb18();
    *(undefined4 *)(iVar1 + 0x2d0) = 0xffffffff;
  }
  iVar1 = FUN_0c27bb18();
  if (*(int *)(iVar1 + 0x2d4) == -1) {
    return iVar1;
  }
  iVar1 = FUN_0c27bb18();
  FUN_0c278c40(*(undefined4 *)(iVar1 + 0x2d4));
  iVar1 = FUN_0c27bb18();
  *(undefined4 *)(iVar1 + 0x2d4) = 0xffffffff;
  return iVar1;
joined_r0x0c27c8b8:
  if (*(int *)(param_1 + 0x38) < iVar1) {
LAB_0c27c990:
    uVar3 = *(uint *)(uVar6 + 0x3c);
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0x38) <= iVar1) {
      uVar3 = *(uint *)(param_1 + 0x30) & 0x2000000;
      uVar5 = *(uint *)(uVar6 + 0x30) & 0x2000000;
      if (uVar3 < uVar5) goto LAB_0c27c990;
      if (uVar3 <= uVar5) {
        if (*(uint *)(param_1 + 4) < *(uint *)(uVar6 + 4)) goto LAB_0c27c990;
        if (*(uint *)(param_1 + 4) <= *(uint *)(uVar6 + 4)) {
          if (param_1 < uVar6) goto LAB_0c27c990;
          if (param_1 <= uVar6) goto LAB_0c27c8de;
        }
      }
    }
    uVar3 = *(uint *)(uVar6 + 0x40);
    iVar1 = 1;
  }
  if (uVar3 == 0) goto LAB_0c27c99a;
  iVar1 = *(int *)(uVar3 + 0x38);
  uVar6 = uVar3;
  goto joined_r0x0c27c8b8;
LAB_0c27c99a:
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(uint *)(param_1 + 0x44) = uVar6;
  *(undefined4 *)(param_1 + 0x48) = 1;
  if (iVar1 == -1) {
    *(uint *)(uVar6 + 0x3c) = param_1;
  }
  else {
    *(uint *)(uVar6 + 0x40) = param_1;
  }
LAB_0c27c9ac:
  uVar3 = *(uint *)(param_1 + 0x44);
  if (uVar3 != 0) {
    param_4 = 0;
    unaff_r5 = 1;
    do {
      while( true ) {
        if (*(int *)(uVar3 + 0x48) != 1) goto LAB_0c27ca6a;
        uVar6 = *(uint *)(uVar3 + 0x44);
        in_r12 = *(uint *)(uVar6 + 0x3c);
        if (uVar3 == in_r12) break;
        if ((in_r12 == 0) || (*(int *)(in_r12 + 0x48) != 1)) {
          uVar5 = param_1;
          if (*(uint *)(uVar3 + 0x3c) == param_1) {
            iVar1 = *(int *)(param_1 + 0x40);
            *(int *)(uVar3 + 0x3c) = iVar1;
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x44) = uVar6;
              uVar5 = uVar6;
LAB_0c27ca94:
              bVar9 = uVar3 == *(uint *)(uVar5 + 0x3c);
              if (bVar9) {
                *(uint *)(uVar5 + 0x3c) = param_1;
              }
              if (!bVar9) {
                *(uint *)(uVar5 + 0x40) = param_1;
              }
            }
            else {
              *(uint *)(iVar1 + 0x44) = uVar3;
              uVar5 = *(uint *)(uVar3 + 0x44);
              *(uint *)(param_1 + 0x44) = uVar5;
              if (uVar5 != 0) goto LAB_0c27ca94;
              *(uint *)(unaff_r9 + 0x2cc) = param_1;
            }
            *(uint *)(param_1 + 0x40) = uVar3;
            *(uint *)(uVar3 + 0x44) = param_1;
            uVar5 = uVar3;
            uVar3 = param_1;
          }
          *(int *)(uVar3 + 0x48) = param_4;
          iVar8 = *(int *)(uVar6 + 0x40);
          *(undefined4 *)(uVar6 + 0x48) = unaff_r5;
          iVar1 = *(int *)(iVar8 + 0x3c);
          *(int *)(uVar6 + 0x40) = iVar1;
          if (iVar1 != 0) {
            *(uint *)(iVar1 + 0x44) = uVar6;
          }
          iVar1 = *(int *)(uVar6 + 0x44);
          *(int *)(iVar8 + 0x44) = iVar1;
          if (iVar1 == 0) {
            *(int *)(unaff_r9 + 0x2cc) = iVar8;
          }
          else {
            bVar9 = uVar6 == *(uint *)(iVar1 + 0x3c);
            if (bVar9) {
              *(int *)(iVar1 + 0x3c) = iVar8;
            }
            if (!bVar9) {
              *(int *)(iVar1 + 0x40) = iVar8;
            }
          }
          *(uint *)(iVar8 + 0x3c) = uVar6;
          *(int *)(uVar6 + 0x44) = iVar8;
          param_1 = uVar5;
        }
        else {
          *(undefined4 *)(in_r12 + 0x48) = 0;
LAB_0c27cabc:
          *(undefined4 *)(uVar3 + 0x48) = 0;
          *(undefined4 *)(uVar6 + 0x48) = 1;
          param_1 = uVar6;
        }
        uVar3 = *(uint *)(param_1 + 0x44);
        if (uVar3 == 0) goto LAB_0c27ca6a;
      }
      iVar1 = *(int *)(uVar6 + 0x40);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x48) == 1)) {
        *(undefined4 *)(iVar1 + 0x48) = 0;
        goto LAB_0c27cabc;
      }
      uVar5 = param_1;
      if (*(uint *)(uVar3 + 0x40) == param_1) {
        iVar1 = *(int *)(param_1 + 0x3c);
        *(int *)(uVar3 + 0x40) = iVar1;
        unaff_r8 = param_2;
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0x44) = uVar6;
          uVar5 = uVar6;
LAB_0c27cae8:
          bVar9 = uVar3 == *(uint *)(uVar5 + 0x3c);
          if (bVar9) {
            *(uint *)(uVar5 + 0x3c) = param_1;
          }
          if (!bVar9) {
            *(uint *)(uVar5 + 0x40) = param_1;
          }
        }
        else {
          *(uint *)(iVar1 + 0x44) = uVar3;
          uVar5 = *(uint *)(uVar3 + 0x44);
          *(uint *)(param_1 + 0x44) = uVar5;
          if (uVar5 != 0) goto LAB_0c27cae8;
LAB_0c27cb78:
          *(uint *)(unaff_r9 + 0x2cc) = param_1;
        }
        *(uint *)(param_1 + 0x3c) = uVar3;
        *(uint *)(uVar3 + 0x44) = param_1;
        uVar5 = in_r12;
        param_2 = unaff_r8;
        in_r12 = param_1;
      }
      param_1 = uVar5;
      *(int *)(in_r12 + 0x48) = param_4;
      iVar8 = *(int *)(uVar6 + 0x3c);
      *(undefined4 *)(uVar6 + 0x48) = unaff_r5;
      iVar1 = *(int *)(iVar8 + 0x40);
      *(int *)(uVar6 + 0x3c) = iVar1;
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0x44) = uVar6;
      }
      iVar1 = *(int *)(uVar6 + 0x44);
      *(int *)(iVar8 + 0x44) = iVar1;
      if (iVar1 == 0) {
        *(int *)(unaff_r9 + 0x2cc) = iVar8;
      }
      else {
        bVar9 = uVar6 == *(uint *)(iVar1 + 0x3c);
        if (bVar9) {
          *(int *)(iVar1 + 0x3c) = iVar8;
        }
        if (!bVar9) {
          *(int *)(iVar1 + 0x40) = iVar8;
        }
      }
      *(uint *)(iVar8 + 0x40) = uVar6;
      *(int *)(uVar6 + 0x44) = iVar8;
      uVar3 = *(uint *)(param_1 + 0x44);
    } while (uVar3 != 0);
  }
LAB_0c27ca6a:
  *(undefined4 *)(*(int *)(unaff_r9 + 0x2cc) + 0x48) = 0;
LAB_0c27c8de:
  iStack_34 = CONCAT31(iStack_34._1_3_,0x2a);
LAB_0c27c8f0:
  iVar1 = FUN_0c27bb18();
  iVar1 = FUN_0ca2a76c(*(undefined4 *)(iVar1 + 0x2d4),&iStack_34,1);
  if (iVar1 < 0) goto LAB_0c27c8e4;
  iVar1 = FUN_0ca66264(3,auStack_3c,0);
  if (iVar1 == 0) {
    uVar6 = *(uint *)(uVar7 + 0x30);
    *(undefined4 *)(uVar7 + 0x34) = param_2;
    if ((int)(uVar6 << 0x1d) < 0) {
      return 0;
    }
    *(uint *)(uVar7 + 0x30) = uVar6 | 4;
    if (-1 < (int)(uVar6 << 0x1c)) {
      return 0;
    }
    *(int *)(*(int *)(uVar7 + 4) + 4) = *(int *)(*(int *)(uVar7 + 4) + 4) + 1;
    return 0;
  }
LAB_0c27cbc4:
  FUN_0c27c008();
LAB_0c27cbc8:
  FUN_0ca3dfe4(0x2cbe5ce4,0xdf,0);
  goto LAB_0c27cbd2;
LAB_0c27c8e4:
  piVar2 = (int *)FUN_0ca40254();
  if (*piVar2 != 4) goto LAB_0c27cbdc;
  goto LAB_0c27c8f0;
  while (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 4) {
LAB_0c27cb9e:
    iVar8 = FUN_0c27bb18();
    iVar8 = FUN_0ca2a76c(*(undefined4 *)(iVar8 + 0x2d4),&iStack_34,1);
    if (-1 < iVar8) {
      iVar8 = FUN_0ca66264(3,auStack_3c,0);
      if (iVar8 == 0) {
        return -iVar1;
      }
      goto LAB_0c27cbc4;
    }
  }
LAB_0c27cbdc:
  FUN_0c27c01c();
  return -0x16;
}


