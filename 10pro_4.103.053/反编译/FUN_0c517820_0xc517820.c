// FUN_0c517820 @ 0xc517820  (thumb)

undefined4 * FUN_0c517820(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r8;
  undefined4 *puVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte bVar18;
  uint uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    puVar11 = *(undefined4 **)(param_2 + 4);
  }
  else {
    puVar11 = (undefined4 *)(uint)(*param_2 >> 1);
  }
  FUN_0c9c24dc(param_1,puVar11);
  if (puVar11 == (undefined4 *)0x0) {
    return param_1;
  }
  bVar18 = *param_2;
  puVar7 = param_3 + 2;
  puVar13 = (undefined4 *)0x0;
LAB_0c517856:
  bVar1 = bVar18 & 1;
  if (bVar1 == 0) {
    pbVar17 = param_2 + 1;
  }
  else {
    pbVar17 = *(byte **)(param_2 + 8);
  }
  pbVar8 = pbVar17 + (int)puVar13;
  puVar15 = (undefined4 *)((int)puVar13 + 1);
  if (pbVar17[(int)puVar13] == 0x7b) {
    unaff_r8 = puVar15;
    if (puVar15 < puVar11) {
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 0x7d) break;
        unaff_r8 = (undefined4 *)((int)unaff_r8 + 1);
      } while (unaff_r8 < puVar11);
      puVar13 = (undefined4 *)((int)unaff_r8 + (-1 - (int)puVar13));
    }
    else {
      puVar13 = (undefined4 *)0x0;
    }
    if (bVar1 == 0) {
      puVar14 = (undefined4 *)(uint)(*param_2 >> 1);
      cVar22 = SBORROW4((int)puVar15,(int)puVar14);
      cVar20 = (int)puVar15 - (int)puVar14 < 0;
      puVar10 = (undefined4 *)(uint)(*param_2 >> 1);
      if (puVar15 <= puVar14) goto LAB_0c517a54;
      goto LAB_0c517b74;
    }
    puVar10 = *(undefined4 **)(param_2 + 4);
    cVar22 = SBORROW4((int)puVar10,(int)puVar15);
    cVar20 = (int)puVar10 - (int)puVar15 < 0;
    if (puVar10 < puVar15) goto LAB_0c517b74;
LAB_0c517a54:
    puVar10 = (undefined4 *)((int)puVar10 - (int)puVar15);
    if (puVar13 <= puVar10) {
      puVar10 = puVar13;
    }
    cVar22 = SCARRY4((int)puVar10,0x11);
    cVar20 = (int)puVar10 + 0x11 < 0;
    if ((undefined4 *)0xffffffef < puVar10) goto LAB_0c517b74;
    if (puVar10 < (undefined4 *)0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)puVar10 << 1));
      iVar3 = (int)&uStack_4c + 1;
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c517bd8;
    }
    else {
      iVar3 = FUN_0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
      uStack_4c = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
      puStack_48 = puVar10;
      iStack_44 = iVar3;
LAB_0c517bd8:
      iVar3 = func_0x0c595c58(iVar3,pbVar17 + (int)puVar15,puVar10);
    }
    *(undefined1 *)(iVar3 + (int)puVar10) = 0;
    iVar3 = iStack_44;
    puVar13 = puStack_48;
    if (*(code **)*param_3 != (code *)&UNK_0c4dec41) {
      (**(code **)*param_3)(&uStack_34,param_3,&uStack_4c);
      goto LAB_0c517c4a;
    }
    puVar15 = (undefined4 *)param_3[2];
    if (puVar15 != (undefined4 *)0x0) {
      uVar19 = uStack_4c & 1;
      puVar9 = puVar7;
      puVar14 = puStack_48;
      iVar4 = iStack_44;
      if ((uStack_4c & 1) == 0) {
        puVar14 = (undefined4 *)(uStack_4c >> 1 & 0x7f);
        iVar4 = (int)&uStack_4c + 1;
      }
      do {
        while( true ) {
          puVar10 = puVar15;
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            puVar15 = (undefined4 *)puVar10[5];
            iVar2 = puVar10[6];
          }
          else {
            puVar15 = (undefined4 *)(uint)(*(byte *)(puVar10 + 4) >> 1);
            iVar2 = (int)puVar10 + 0x11;
          }
          puVar6 = puVar14;
          if (puVar15 <= puVar14) {
            puVar6 = puVar15;
          }
          iVar2 = FUN_0ca4ed90(iVar2,iVar4,puVar6);
          if (iVar2 == 0) break;
          if (iVar2 < 0) goto LAB_0c517b5c;
LAB_0c517aea:
          puVar15 = (undefined4 *)*puVar10;
          puVar9 = puVar10;
          if ((undefined4 *)*puVar10 == (undefined4 *)0x0) goto LAB_0c517af2;
        }
        if (puVar14 <= puVar15) goto LAB_0c517aea;
LAB_0c517b5c:
        puVar15 = (undefined4 *)puVar10[1];
      } while ((undefined4 *)puVar10[1] != (undefined4 *)0x0);
LAB_0c517af2:
      if (puVar7 != puVar9) {
        puVar10 = puVar9 + 4;
        if ((*(byte *)(puVar9 + 4) & 1) == 0) {
          puVar15 = (undefined4 *)(uint)(*(byte *)(puVar9 + 4) >> 1);
          iVar4 = (int)puVar9 + 0x11;
        }
        else {
          puVar15 = (undefined4 *)puVar9[5];
          iVar4 = puVar9[6];
        }
        bVar21 = uVar19 == 0;
        if (bVar21) {
          puVar13 = puVar14;
        }
        if (bVar21) {
          iVar3 = (int)&uStack_4c + 1;
        }
        puVar14 = puVar15;
        if (puVar13 <= puVar15) {
          puVar14 = puVar13;
        }
        iVar3 = FUN_0ca4ed90(iVar3,iVar4,puVar14);
        cVar20 = iVar3 < 0;
        cVar22 = '\0';
        if (iVar3 != 0) goto LAB_0c517b78;
        if (puVar15 <= puVar13) goto LAB_0c517b44;
      }
    }
LAB_0c517b7a:
    uStack_34 = uStack_34 & 0xffff0000;
    goto LAB_0c517b7e;
  }
  if (pbVar17[(int)puVar13] == 0x24) {
    puVar13 = (undefined4 *)((int)puVar13 + 2);
    if ((puVar11 <= puVar15) || (pbVar17[(int)puVar15] == 0x7b)) {
      puVar10 = puVar13;
      if (puVar13 < puVar11) goto code_r0x0c5178b0;
      if (puVar11 == puVar13) {
        return param_1;
      }
      goto LAB_0c5178ca;
    }
    goto LAB_0c51788a;
  }
  FUN_0c9c2adc(param_1);
  if (puVar11 <= puVar15) {
    return param_1;
  }
  goto LAB_0c51788e;
code_r0x0c5178b0:
  pbVar8 = pbVar17 + (int)puVar15;
  do {
    pbVar8 = pbVar8 + 1;
    if (*pbVar8 == 0x7d) break;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  } while (puVar10 < puVar11);
  if (puVar11 == puVar10) goto LAB_0c517856;
LAB_0c5178ca:
  puVar15 = (undefined4 *)((int)puVar10 + (-1 - (int)puVar15));
  if (bVar1 == 0) {
    puVar14 = (undefined4 *)(uint)(*param_2 >> 1);
    puVar9 = (undefined4 *)(uint)(*param_2 >> 1);
  }
  else {
    puVar9 = *(undefined4 **)(param_2 + 4);
    puVar14 = puVar9;
  }
  cVar20 = (int)puVar13 - (int)puVar14 < 0;
  cVar22 = SBORROW4((int)puVar13,(int)puVar14);
  if (puVar13 <= puVar14) {
    unaff_r8 = (undefined4 *)((int)puVar9 - (int)puVar13);
    if (puVar15 <= (undefined4 *)((int)puVar9 - (int)puVar13)) {
      unaff_r8 = puVar15;
    }
    cVar22 = SCARRY4((int)unaff_r8,0x11);
    cVar20 = (int)unaff_r8 + 0x11 < 0;
    if (unaff_r8 < (undefined4 *)0xfffffff0) {
      if (unaff_r8 < (undefined4 *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)unaff_r8 << 1));
        iVar3 = (int)&uStack_40 + 1;
        if (unaff_r8 != (undefined4 *)0x0) goto LAB_0c517c6e;
      }
      else {
        iVar3 = FUN_0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
        uStack_40 = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
        puStack_3c = unaff_r8;
        iStack_38 = iVar3;
LAB_0c517c6e:
        iVar3 = func_0x0c595c58(iVar3,pbVar17 + (int)puVar13,unaff_r8);
      }
      *(undefined1 *)(iVar3 + (int)unaff_r8) = 0;
      iVar3 = iStack_38;
      puVar13 = puStack_3c;
      if (*(code **)*param_3 == (code *)&UNK_0c4dec41) {
        puVar15 = param_3 + 2;
        puVar14 = (undefined4 *)*puVar15;
        if (puVar14 != (undefined4 *)0x0) {
          uVar19 = uStack_40 & 1;
          puVar6 = puVar15;
          puVar9 = puStack_3c;
          iVar4 = iStack_38;
          if ((uStack_40 & 1) == 0) {
            puVar9 = (undefined4 *)(uStack_40 >> 1 & 0x7f);
            iVar4 = (int)&uStack_40 + 1;
          }
          do {
            while( true ) {
              if ((int)((uint)*(byte *)(puVar14 + 4) << 0x1f) < 0) {
                puVar12 = (undefined4 *)puVar14[5];
                iVar2 = puVar14[6];
              }
              else {
                puVar12 = (undefined4 *)(uint)(*(byte *)(puVar14 + 4) >> 1);
                iVar2 = (int)puVar14 + 0x11;
              }
              puVar5 = puVar9;
              if (puVar12 <= puVar9) {
                puVar5 = puVar12;
              }
              iVar2 = FUN_0ca4ed90(iVar2,iVar4,puVar5);
              if (iVar2 == 0) break;
              if (iVar2 < 0) goto LAB_0c517bb4;
LAB_0c51798a:
              puVar12 = (undefined4 *)*puVar14;
              puVar6 = puVar14;
              puVar14 = puVar12;
              if (puVar12 == (undefined4 *)0x0) goto LAB_0c517992;
            }
            if (puVar9 <= puVar12) goto LAB_0c51798a;
LAB_0c517bb4:
            puVar14 = (undefined4 *)puVar14[1];
          } while (puVar14 != (undefined4 *)0x0);
LAB_0c517992:
          unaff_r8 = puVar13;
          if (puVar6 != puVar15) {
            if ((*(byte *)(puVar6 + 4) & 1) == 0) {
              iVar4 = (int)puVar6 + 0x11;
              puVar13 = (undefined4 *)(uint)(*(byte *)(puVar6 + 4) >> 1);
            }
            else {
              puVar13 = (undefined4 *)puVar6[5];
              iVar4 = puVar6[6];
            }
            bVar21 = uVar19 == 0;
            if (bVar21) {
              unaff_r8 = puVar9;
            }
            if (bVar21) {
              iVar3 = (int)&uStack_40 + 1;
            }
            puVar15 = puVar13;
            if (unaff_r8 <= puVar13) {
              puVar15 = unaff_r8;
            }
            iVar3 = FUN_0ca4ed90(iVar3,iVar4,puVar15);
            if (iVar3 == 0) {
              if (puVar13 <= unaff_r8) {
LAB_0c5179e8:
                if ((int)((uint)*(byte *)(puVar6 + 7) << 0x1f) < 0) {
                  unaff_r8 = (undefined4 *)puVar6[8];
                  uVar16 = puVar6[9];
                  if (unaff_r8 < (undefined4 *)0xb) {
                    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)unaff_r8 << 1));
                    iVar3 = (int)&uStack_34 + 1;
                  }
                  else {
                    cVar22 = SCARRY4((int)unaff_r8,0x11);
                    cVar20 = (int)unaff_r8 + 0x11 < 0;
                    if ((undefined4 *)0xffffffef < unaff_r8) goto LAB_0c517b74;
                    iVar3 = FUN_0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
                    uStack_34 = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
                    puStack_30 = unaff_r8;
                    iStack_2c = iVar3;
                  }
                  func_0x0c595c58(iVar3,uVar16,(int)unaff_r8 + 1);
                  goto LAB_0c517ce4;
                }
                uStack_34 = puVar6[7];
                puStack_30 = (undefined4 *)puVar6[8];
                iStack_2c = puVar6[9];
                goto LAB_0c5179fe;
              }
            }
            else if (-1 < iVar3) goto LAB_0c5179e8;
          }
        }
        uStack_34 = uStack_34 & 0xffff0000;
LAB_0c5179fe:
        iVar3 = (int)&uStack_34 + 1;
        puVar13 = (undefined4 *)(uStack_34 >> 1 & 0x7f);
      }
      else {
        (**(code **)*param_3)(&uStack_34,param_3,&uStack_40);
LAB_0c517ce4:
        iVar3 = iStack_2c;
        puVar13 = puStack_30;
        if (((byte)uStack_34 & 1) == 0) goto LAB_0c5179fe;
      }
      FUN_0c9c25bc(param_1,iVar3,puVar13);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
      }
      puVar13 = (undefined4 *)((int)puVar10 + 1);
      goto LAB_0c51788a;
    }
  }
LAB_0c517b74:
  do {
    FUN_0ca47fd4();
LAB_0c517b78:
    if (cVar20 != cVar22) goto LAB_0c517b7a;
LAB_0c517b44:
    if (-1 < (int)((uint)*(byte *)(puVar10 + 3) << 0x1f)) {
      uStack_34 = puVar10[3];
      puStack_30 = (undefined4 *)puVar10[4];
      iStack_2c = puVar10[5];
      goto LAB_0c517b7e;
    }
    puVar13 = (undefined4 *)puVar10[4];
    uVar16 = puVar10[5];
    if (puVar13 < (undefined4 *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar13 << 1));
      iVar3 = (int)&uStack_34 + 1;
      goto LAB_0c517c3a;
    }
    cVar22 = SCARRY4((int)puVar13,0x11);
    cVar20 = (int)puVar13 + 0x11 < 0;
  } while ((undefined4 *)0xffffffef < puVar13);
  iVar3 = FUN_0c9c1e5c((uint)(puVar13 + 4) & 0xfffffff0);
  uStack_34 = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
  puStack_30 = puVar13;
  iStack_2c = iVar3;
LAB_0c517c3a:
  func_0x0c595c58(iVar3,uVar16,(int)puVar13 + 1);
LAB_0c517c4a:
  iVar3 = iStack_2c;
  puVar13 = puStack_30;
  if (((byte)uStack_34 & 1) == 0) {
LAB_0c517b7e:
    iVar3 = (int)&uStack_34 + 1;
    puVar13 = (undefined4 *)(uStack_34 >> 1 & 0x7f);
  }
  FUN_0c9c25bc(param_1,iVar3,puVar13);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_44,uStack_4c & 0xfffffffe);
  }
  puVar13 = (undefined4 *)((int)unaff_r8 + 1);
LAB_0c51788a:
  puVar15 = puVar13;
  if (puVar11 <= puVar13) {
    return param_1;
  }
LAB_0c51788e:
  bVar18 = *param_2;
  puVar13 = puVar15;
  goto LAB_0c517856;
}


