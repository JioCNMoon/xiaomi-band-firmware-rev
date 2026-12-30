// FUN_0c21f6d8 @ 0xc21f6d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c21f6d8(uint param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  int unaff_r9;
  uint in_r12;
  int iVar8;
  bool bVar9;
  undefined1 auStack_3c [8];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  uVar6 = *(uint *)(param_1 + 0x5c);
  uVar7 = uVar6 << 0x1e;
  if (uVar7 != 0) {
    uVar4 = 0;
    FUN_0c124180(0x2cb3e9e4,0x163);
    param_1 = extraout_r1;
    goto LAB_0c21fa3c;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 100) == param_3) {
    *(undefined4 *)(param_1 + 0x60) = param_2;
    return 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0c21f1a8();
  }
  iVar1 = FUN_0c12a4c8(&puStack_34);
  if (iVar1 == 0) {
    FUN_0c12a4b0(auStack_3c);
    iVar1 = FUN_0c145078(3,&puStack_34,auStack_3c);
    if (iVar1 == 0) {
      do {
        iVar1 = FUN_0c21ea38();
        iVar1 = FUN_0c11129c(*(undefined4 *)(iVar1 + 800),&puStack_34,1);
        if (-1 < iVar1) {
          puVar2 = (undefined *)FUN_0c21eef4(param_3);
          if (puVar2 == (undefined *)0x0) {
            puStack_34 = puVar2;
            puStack_30 = puVar2;
            puStack_2c = puVar2;
            puStack_28 = puVar2;
            puStack_24 = puVar2;
            iVar1 = FUN_0c12a4c8(&puStack_30);
            if (iVar1 != 0) goto LAB_0c21fa8c;
            puStack_28 = (undefined *)0x50;
            if (param_4 == (undefined *)0x0) {
LAB_0c21f822:
              puStack_28 = (undefined *)0x10;
            }
            puStack_34 = &UNK_0c2df0b5;
            iVar1 = FUN_0c1478b4(param_3,&puStack_34,0);
            if (iVar1 != 0) {
              piVar3 = (int *)FUN_0c1245bc();
              iVar1 = *piVar3;
              if (iVar1 != 0) {
                puStack_34 = (undefined *)CONCAT31(puStack_34._1_3_,0x2a);
                goto LAB_0c21fa62;
              }
            }
            *(int *)(param_1 + 100) = param_3;
            if (param_4 != (undefined *)0x0) {
LAB_0c21f75e:
              *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000000;
            }
          }
          else {
            if (param_4 != (undefined *)0x0) {
              *(int *)(param_1 + 100) = param_3;
              goto LAB_0c21f75e;
            }
            if (*(int *)(puVar2 + 0x5c) << 6 < 0) {
              puStack_34 = param_4;
              puStack_30 = param_4;
              puStack_2c = param_4;
              puStack_28 = param_4;
              puStack_24 = param_4;
              iVar1 = FUN_0c12a4c8(&puStack_30);
              if (iVar1 == 0) goto LAB_0c21f822;
              goto LAB_0c21fa8c;
            }
            *(int *)(param_1 + 100) = param_3;
          }
          unaff_r9 = FUN_0c21ea38();
          uVar6 = *(uint *)(unaff_r9 + 0x31c);
          uVar7 = param_1;
          if (uVar6 != 0) {
            iVar1 = *(int *)(uVar6 + 100);
            goto joined_r0x0c21f77c;
          }
          *(undefined4 *)(param_1 + 0x68) = 0;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          *(undefined4 *)(param_1 + 0x70) = 0;
          *(undefined4 *)(param_1 + 0x74) = 1;
          *(uint *)(unaff_r9 + 0x31c) = param_1;
          goto LAB_0c21f870;
        }
        piVar3 = (int *)FUN_0c1245bc();
      } while (*piVar3 == 4);
LAB_0c21fa96:
      FUN_0c124180(0x2cb3e9e4,0x8d,0);
      goto LAB_0c21faa0;
    }
    FUN_0c124180(0x2cb3e9e4,0x87,0);
  }
  FUN_0c124180(0x2cb3e9e4,0x82,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
joined_r0x0c21f77c:
  if (*(int *)(param_1 + 100) < iVar1) {
LAB_0c21f854:
    uVar4 = *(uint *)(uVar6 + 0x68);
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 100) <= iVar1) {
      uVar4 = *(uint *)(param_1 + 0x5c) & 0x2000000;
      uVar5 = *(uint *)(uVar6 + 0x5c) & 0x2000000;
      if (uVar4 < uVar5) goto LAB_0c21f854;
      if (uVar4 <= uVar5) {
        if (*(uint *)(param_1 + 4) < *(uint *)(uVar6 + 4)) goto LAB_0c21f854;
        if (*(uint *)(param_1 + 4) <= *(uint *)(uVar6 + 4)) {
          if (param_1 < uVar6) goto LAB_0c21f854;
          if (param_1 <= uVar6) goto LAB_0c21f7a2;
        }
      }
    }
    uVar4 = *(uint *)(uVar6 + 0x6c);
    iVar1 = 1;
  }
  if (uVar4 == 0) goto LAB_0c21f85e;
  iVar1 = *(int *)(uVar4 + 100);
  uVar6 = uVar4;
  goto joined_r0x0c21f77c;
LAB_0c21f85e:
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(uint *)(param_1 + 0x70) = uVar6;
  *(undefined4 *)(param_1 + 0x74) = 1;
  if (iVar1 == -1) {
    *(uint *)(uVar6 + 0x68) = param_1;
  }
  else {
    *(uint *)(uVar6 + 0x6c) = param_1;
  }
LAB_0c21f870:
  uVar4 = *(uint *)(param_1 + 0x70);
  if (uVar4 != 0) {
    param_4 = (undefined *)0x0;
    unaff_r5 = 1;
    do {
      while( true ) {
        if (*(int *)(uVar4 + 0x74) != 1) goto LAB_0c21f92e;
        uVar6 = *(uint *)(uVar4 + 0x70);
        in_r12 = *(uint *)(uVar6 + 0x68);
        if (uVar4 == in_r12) break;
        if ((in_r12 == 0) || (*(int *)(in_r12 + 0x74) != 1)) {
          uVar5 = param_1;
          if (*(uint *)(uVar4 + 0x68) == param_1) {
            iVar1 = *(int *)(param_1 + 0x6c);
            *(int *)(uVar4 + 0x68) = iVar1;
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x70) = uVar6;
              uVar5 = uVar6;
LAB_0c21f958:
              bVar9 = uVar4 == *(uint *)(uVar5 + 0x68);
              if (bVar9) {
                *(uint *)(uVar5 + 0x68) = param_1;
              }
              if (!bVar9) {
                *(uint *)(uVar5 + 0x6c) = param_1;
              }
            }
            else {
              *(uint *)(iVar1 + 0x70) = uVar4;
              uVar5 = *(uint *)(uVar4 + 0x70);
              *(uint *)(param_1 + 0x70) = uVar5;
              if (uVar5 != 0) goto LAB_0c21f958;
              *(uint *)(unaff_r9 + 0x31c) = param_1;
            }
            *(uint *)(param_1 + 0x6c) = uVar4;
            *(uint *)(uVar4 + 0x70) = param_1;
            uVar5 = uVar4;
            uVar4 = param_1;
          }
          *(undefined **)(uVar4 + 0x74) = param_4;
          iVar8 = *(int *)(uVar6 + 0x6c);
          *(undefined4 *)(uVar6 + 0x74) = unaff_r5;
          iVar1 = *(int *)(iVar8 + 0x68);
          *(int *)(uVar6 + 0x6c) = iVar1;
          if (iVar1 != 0) {
            *(uint *)(iVar1 + 0x70) = uVar6;
          }
          iVar1 = *(int *)(uVar6 + 0x70);
          *(int *)(iVar8 + 0x70) = iVar1;
          if (iVar1 == 0) {
            *(int *)(unaff_r9 + 0x31c) = iVar8;
          }
          else {
            bVar9 = uVar6 == *(uint *)(iVar1 + 0x68);
            if (bVar9) {
              *(int *)(iVar1 + 0x68) = iVar8;
            }
            if (!bVar9) {
              *(int *)(iVar1 + 0x6c) = iVar8;
            }
          }
          *(uint *)(iVar8 + 0x68) = uVar6;
          *(int *)(uVar6 + 0x70) = iVar8;
          param_1 = uVar5;
        }
        else {
          *(undefined4 *)(in_r12 + 0x74) = 0;
LAB_0c21f980:
          *(undefined4 *)(uVar4 + 0x74) = 0;
          *(undefined4 *)(uVar6 + 0x74) = 1;
          param_1 = uVar6;
        }
        uVar4 = *(uint *)(param_1 + 0x70);
        if (uVar4 == 0) goto LAB_0c21f92e;
      }
      iVar1 = *(int *)(uVar6 + 0x6c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x74) == 1)) {
        *(undefined4 *)(iVar1 + 0x74) = 0;
        goto LAB_0c21f980;
      }
      uVar5 = param_1;
      if (*(uint *)(uVar4 + 0x6c) == param_1) {
        iVar1 = *(int *)(param_1 + 0x68);
        *(int *)(uVar4 + 0x6c) = iVar1;
        unaff_r8 = param_2;
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0x70) = uVar6;
          uVar5 = uVar6;
LAB_0c21f9ac:
          bVar9 = uVar4 == *(uint *)(uVar5 + 0x68);
          if (bVar9) {
            *(uint *)(uVar5 + 0x68) = param_1;
          }
          if (!bVar9) {
            *(uint *)(uVar5 + 0x6c) = param_1;
          }
        }
        else {
          *(uint *)(iVar1 + 0x70) = uVar4;
          uVar5 = *(uint *)(uVar4 + 0x70);
          *(uint *)(param_1 + 0x70) = uVar5;
          if (uVar5 != 0) goto LAB_0c21f9ac;
LAB_0c21fa3c:
          *(uint *)(unaff_r9 + 0x31c) = param_1;
        }
        *(uint *)(param_1 + 0x68) = uVar4;
        *(uint *)(uVar4 + 0x70) = param_1;
        uVar5 = in_r12;
        param_2 = unaff_r8;
        in_r12 = param_1;
      }
      param_1 = uVar5;
      *(undefined **)(in_r12 + 0x74) = param_4;
      iVar8 = *(int *)(uVar6 + 0x68);
      *(undefined4 *)(uVar6 + 0x74) = unaff_r5;
      iVar1 = *(int *)(iVar8 + 0x6c);
      *(int *)(uVar6 + 0x68) = iVar1;
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0x70) = uVar6;
      }
      iVar1 = *(int *)(uVar6 + 0x70);
      *(int *)(iVar8 + 0x70) = iVar1;
      if (iVar1 == 0) {
        *(int *)(unaff_r9 + 0x31c) = iVar8;
      }
      else {
        bVar9 = uVar6 == *(uint *)(iVar1 + 0x68);
        if (bVar9) {
          *(int *)(iVar1 + 0x68) = iVar8;
        }
        if (!bVar9) {
          *(int *)(iVar1 + 0x6c) = iVar8;
        }
      }
      *(uint *)(iVar8 + 0x6c) = uVar6;
      *(int *)(uVar6 + 0x70) = iVar8;
      uVar4 = *(uint *)(param_1 + 0x70);
    } while (uVar4 != 0);
  }
LAB_0c21f92e:
  *(undefined4 *)(*(int *)(unaff_r9 + 0x31c) + 0x74) = 0;
LAB_0c21f7a2:
  puStack_34 = (undefined *)CONCAT31(puStack_34._1_3_,0x2a);
LAB_0c21f7b4:
  iVar1 = FUN_0c21ea38();
  iVar1 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x324),&puStack_34,1);
  if (iVar1 < 0) goto LAB_0c21f7a8;
  iVar1 = FUN_0c145078(3,auStack_3c,0);
  if (iVar1 == 0) {
    uVar6 = *(uint *)(uVar7 + 0x5c);
    *(undefined4 *)(uVar7 + 0x60) = param_2;
    if ((int)(uVar6 << 0x1d) < 0) {
      return 0;
    }
    *(uint *)(uVar7 + 0x5c) = uVar6 | 4;
    if (-1 < (int)(uVar6 << 0x1c)) {
      return 0;
    }
    *(int *)(*(int *)(uVar7 + 4) + 4) = *(int *)(*(int *)(uVar7 + 4) + 4) + 1;
    return 0;
  }
LAB_0c21fa88:
  FUN_0c21eecc();
LAB_0c21fa8c:
  FUN_0c124180(0x2cb3e9e4,0xdf,0);
  goto LAB_0c21fa96;
LAB_0c21f7a8:
  piVar3 = (int *)FUN_0c1245bc();
  if (*piVar3 != 4) goto LAB_0c21faa0;
  goto LAB_0c21f7b4;
  while (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 4) {
LAB_0c21fa62:
    iVar8 = FUN_0c21ea38();
    iVar8 = FUN_0c112640(*(undefined4 *)(iVar8 + 0x324),&puStack_34,1);
    if (-1 < iVar8) {
      iVar8 = FUN_0c145078(3,auStack_3c,0);
      if (iVar8 == 0) {
        return -iVar1;
      }
      goto LAB_0c21fa88;
    }
  }
LAB_0c21faa0:
  FUN_0c21eee0();
  return -0x16;
}


