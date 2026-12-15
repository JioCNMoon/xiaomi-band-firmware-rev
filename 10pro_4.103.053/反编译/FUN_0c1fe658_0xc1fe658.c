// FUN_0c1fe658 @ 0xc1fe658  (thumb)

undefined4 FUN_0c1fe658(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  byte *pbVar21;
  byte *pbVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  bVar13 = *(byte *)(param_1 + 0xc);
  if (0x20 < bVar13) {
    if (bVar13 != 0x40) {
      if (bVar13 != 0x80) {
        return 0;
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        return 0;
      }
      iVar4 = func_0x0c5975d8();
      iVar5 = FUN_0c1fe3e0(param_2,iVar4 + 1);
      if (iVar5 == 0) {
        return 0;
      }
      func_0x0c595e30(iVar5,*(undefined4 *)(param_1 + 0x10),iVar4 + 1);
      return 1;
    }
    if (param_2[5] == 0) {
      uVar12 = 2;
      iVar4 = 1;
    }
    else {
      uVar12 = 3;
      iVar4 = 2;
    }
    piVar17 = *(int **)(param_1 + 8);
    puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,uVar12);
    if (puVar8 == (undefined1 *)0x0) {
      return 0;
    }
    *puVar8 = 0x7b;
    param_2[3] = param_2[3] + 1;
    if (param_2[5] != 0) {
      puVar8[1] = 10;
      iVar5 = param_2[5];
      param_2[2] = param_2[2] + iVar4;
      goto joined_r0x0c1feafc;
    }
    param_2[2] = param_2[2] + iVar4;
    iVar5 = 0;
    if (piVar17 != (int *)0x0) {
      do {
        if (iVar5 != 0) {
          puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,param_2[3]);
          if (puVar8 == (undefined1 *)0x0) {
            return 0;
          }
          uVar14 = param_2[3];
          if (uVar14 != 0) {
            uVar16 = 0;
            do {
              *puVar8 = 9;
              uVar14 = param_2[3];
              uVar16 = uVar16 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar16 < uVar14);
          }
          param_2[2] = param_2[2] + uVar14;
        }
        iVar4 = FUN_0c1fe46c(piVar17[10],param_2);
        if (iVar4 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar5 = param_2[2];
          iVar4 = func_0x0c5975d8(*param_2 + iVar5);
          param_2[2] = iVar4 + iVar5;
        }
        if (param_2[5] == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,iVar4);
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar8 = 0x3a;
        if (param_2[5] != 0) {
          puVar8[1] = 9;
        }
        param_2[2] = param_2[2] + iVar4;
        iVar4 = FUN_0c1fe658(piVar17,param_2);
        if (iVar4 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar5 = param_2[2];
          iVar4 = func_0x0c5975d8(*param_2 + iVar5);
          param_2[2] = iVar4 + iVar5;
        }
        iVar4 = *piVar17;
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        if (param_2[5] != 0) {
          iVar4 = iVar4 + 1;
        }
        puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,iVar4 + 1);
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        puVar9 = puVar8;
        if (*piVar17 != 0) {
          puVar9 = puVar8 + 1;
          *puVar8 = 0x2c;
        }
        if (param_2[5] == 0) {
          *puVar9 = 0;
        }
        else {
          *puVar9 = 10;
          puVar9[1] = 0;
        }
        param_2[2] = param_2[2] + iVar4;
        piVar17 = (int *)*piVar17;
        iVar5 = param_2[5];
joined_r0x0c1feafc:
      } while (piVar17 != (int *)0x0);
      if (iVar5 != 0) {
        iVar4 = param_2[3] + 1;
        goto LAB_0c1fea62;
      }
    }
    iVar4 = 2;
LAB_0c1fea62:
    puVar10 = (undefined2 *)FUN_0c1fe3e0(param_2,iVar4);
    if (puVar10 == (undefined2 *)0x0) {
      return 0;
    }
    if ((param_2[5] != 0) && (param_2[3] != 1)) {
      uVar14 = 0;
      puVar11 = puVar10;
      do {
        puVar10 = (undefined2 *)((int)puVar11 + 1);
        *(undefined1 *)puVar11 = 9;
        uVar14 = uVar14 + 1;
        puVar11 = puVar10;
      } while (uVar14 < param_2[3] - 1U);
    }
    *puVar10 = 0x7d;
    param_2[3] = param_2[3] + -1;
    return 1;
  }
  if (bVar13 == 0) {
    return 0;
  }
  switch(bVar13) {
  case 1:
    iVar4 = FUN_0c1fe3e0(param_2,6);
    if (iVar4 != 0) {
      func_0x0c596378(iVar4,0x2cbbcec4);
      return 1;
    }
    return 0;
  case 2:
    iVar4 = FUN_0c1fe3e0(param_2,5);
    if (iVar4 != 0) {
      func_0x0c596378(iVar4,0x2cbbcebc);
      return 1;
    }
    break;
  case 4:
    iVar4 = FUN_0c1fe3e0(param_2,5);
    if (iVar4 != 0) {
      func_0x0c596378(iVar4,0x2cc9bdb4);
      return 1;
    }
    break;
  case 8:
    uVar12 = *(undefined4 *)(param_1 + 0x20);
    uVar14 = *(uint *)(param_1 + 0x24);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    iVar4 = FUN_0ca9d940(uVar12,uVar14,uVar12,uVar14);
    if (iVar4 == 0) {
      uVar16 = uVar14 & 0x7fffffff;
      iVar4 = FUN_0ca9d940(uVar12,uVar16,0xffffffff,0x7fefffff);
      if ((iVar4 == 0) && (iVar4 = FUN_0ca9d904(uVar12,uVar16,0xffffffff,0x7fefffff), iVar4 == 0))
      goto code_r0x0c1fe880;
      uVar24 = FUN_0caa4820(uVar12);
      iVar4 = FUN_0ca9d8dc(uVar12,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      if (iVar4 == 0) {
code_r0x0c1fe6c2:
        uStack_54 = FUN_0ca468b8(&uStack_44,0x2cbd8b14,uVar12,uVar14);
        iVar4 = FUN_0ca46c20(&uStack_44,0x2cbd8b1c,&uStack_50);
        uVar2 = uStack_4c;
        uVar1 = uStack_50;
        if (iVar4 == 1) {
          uVar18 = uStack_4c & 0x7fffffff;
          iVar4 = FUN_0ca9d8f0(uVar12,uVar16,uStack_50,uVar18);
          uVar20 = uVar12;
          if (iVar4 != 0) {
            uVar20 = uVar1;
            uVar16 = uVar18;
          }
          uVar24 = FUN_0ca9d09c(uVar1,uVar2,uVar12,uVar14);
          uVar25 = FUN_0ca9d40c(uVar20,uVar16,0,0x3cb00000);
          iVar4 = FUN_0ca9d904((int)uVar24,(uint)((ulonglong)uVar24 >> 0x20) & 0x7fffffff,
                               (int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          if (iVar4 == 0) goto code_r0x0c1fe736;
        }
        else {
code_r0x0c1fe736:
          uStack_54 = FUN_0ca468b8(&uStack_44,0x2cbd8b20,uVar12,uVar14);
        }
        if (0x19 < uStack_54) {
          return 0;
        }
      }
      else {
        iVar19 = *(int *)(param_1 + 0x18);
        iVar5 = *(int *)(param_1 + 0x1c);
        iVar4 = (iVar5 + -0x80000000) - (uint)(iVar19 == 0);
        bVar23 = 0xfffffffd < iVar19 - 1U;
        if (iVar4 + 1U < (uint)bVar23) {
          uVar24 = FUN_0ca9d3b0(iVar19,iVar5,iVar19 + 1,(iVar4 + 1) - (uint)!bVar23);
          iVar4 = FUN_0ca9d8dc(uVar12,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
          if (iVar4 == 0) goto code_r0x0c1fe6c2;
        }
        uStack_54 = FUN_0ca468b8(&uStack_44,0x2cbe9dcc,iVar19,iVar5);
      }
    }
    else {
code_r0x0c1fe880:
      uStack_54 = 4;
      uStack_44 = uRam2cc9bdb4;
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uRam2cc9bdb8);
    }
    puVar7 = (undefined4 *)FUN_0c1fe3e0(param_2,uStack_54 + 1);
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    if (uStack_54 == 0) goto code_r0x0c1fe8c8;
    if ((uStack_54 - 1 < 6) || ((uint)((int)puVar7 - ((int)&uStack_44 + 1)) < 3)) {
      puVar8 = (undefined1 *)((int)puVar7 + -1);
      puVar15 = &uStack_44;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      } while (puVar8 != (undefined1 *)((uStack_54 - 1) + (int)puVar7));
    }
    else {
      uVar14 = uStack_54 >> 2;
      *puVar7 = uStack_44;
      if (uVar14 == 1) {
        uVar14 = 4;
      }
      else {
        puVar7[1] = uStack_40;
        if (((uVar14 != 2) && (puVar7[2] = uStack_3c, uVar14 != 3)) &&
           (puVar7[3] = uStack_38, uVar14 != 4)) {
          puVar7[4] = uStack_34;
          uVar16 = uVar14;
          if (uVar14 == 6) {
            uVar16 = uStack_30;
          }
          if (uVar14 == 6) {
            puVar7[5] = uVar16;
          }
        }
        if ((uStack_54 & 3) == 0) goto code_r0x0c1fe8c6;
        uVar14 = uStack_54 & 0xfffffffc;
      }
      *(undefined1 *)((int)puVar7 + uVar14) = *(undefined1 *)((int)&uStack_44 + uVar14);
      if (uVar14 + 1 < uStack_54) {
        *(undefined1 *)((int)puVar7 + uVar14 + 1) = *(undefined1 *)((int)&uStack_44 + uVar14 + 1);
        if (uVar14 + 2 < uStack_54) {
          *(undefined1 *)((int)puVar7 + uVar14 + 2) = *(undefined1 *)((int)&uStack_44 + uVar14 + 2);
        }
      }
    }
code_r0x0c1fe8c6:
    puVar7 = (undefined4 *)((int)puVar7 + uStack_54);
code_r0x0c1fe8c8:
    *(undefined1 *)puVar7 = 0;
    param_2[2] = param_2[2] + uStack_54;
    return 1;
  case 0x10:
    pbVar6 = *(byte **)(param_1 + 0x10);
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if (pbVar6 == (byte *)0x0) {
      iVar4 = FUN_0c1fe3e0(param_2,3);
      if (iVar4 == 0) {
        return 0;
      }
      func_0x0c596378(iVar4,0x2cd1ccbc);
    }
    else {
      bVar13 = *pbVar6;
      if (bVar13 == 0) {
        puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,3);
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        pbVar3 = (byte *)0x2;
        pbVar21 = (byte *)0x1;
        pbVar22 = (byte *)0x0;
      }
      else {
        iVar4 = 0;
        pbVar21 = pbVar6;
LAB_0c1fe4a0:
        do {
          pbVar3 = pbVar21;
          if (bVar13 < 0x23) {
            if (bVar13 < 8) {
LAB_0c1fe538:
              iVar4 = iVar4 + 5;
            }
            else {
              if ((int)((0x4000037U >> (uint)(byte)(bVar13 - 8)) << 0x1f) < 0) goto LAB_0c1fe498;
              if (bVar13 < 0x20) goto LAB_0c1fe538;
            }
          }
          else {
            if (bVar13 != 0x5c) {
              bVar13 = pbVar3[1];
              pbVar21 = pbVar3 + 1;
              if (bVar13 == 0) break;
              goto LAB_0c1fe4a0;
            }
LAB_0c1fe498:
            iVar4 = iVar4 + 1;
          }
          bVar13 = pbVar3[1];
          pbVar21 = pbVar3 + 1;
        } while (bVar13 != 0);
        pbVar22 = pbVar3 + (iVar4 - (int)pbVar6) + 1;
        puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,pbVar22 + 3);
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        pbVar21 = pbVar22 + 1;
        if (iVar4 != 0) {
          *puVar8 = 0x22;
          bVar13 = *pbVar6;
          if (bVar13 == 0) {
LAB_0c1fe552:
            *(undefined2 *)(puVar8 + (int)pbVar21) = 0x22;
            return 1;
          }
          pbVar22 = puVar8 + 1;
LAB_0c1fe4f8:
          do {
            if (((bVar13 < 0x20) || (bVar13 == 0x22)) || (bVar13 == 0x5c)) {
              pbVar3 = pbVar22 + 1;
              *pbVar22 = 0x5c;
              bVar13 = *pbVar6;
              if (0x22 < bVar13) {
                if (bVar13 != 0x5c) goto LAB_0c1fe540;
                goto LAB_0c1fe566;
              }
              switch(bVar13) {
              case 8:
                bVar13 = 0x62;
                break;
              case 9:
                bVar13 = 0x74;
                break;
              case 10:
                bVar13 = 0x6e;
                break;
              default:
                goto LAB_0c1fe540;
              case 0xc:
                bVar13 = 0x66;
                break;
              case 0xd:
                pbVar22[1] = 0x72;
                goto LAB_0c1fe4f0;
              case 0x22:
                break;
              }
LAB_0c1fe566:
              pbVar22[1] = bVar13;
            }
            else {
              *pbVar22 = bVar13;
              pbVar3 = pbVar22;
            }
LAB_0c1fe4f0:
            pbVar6 = pbVar6 + 1;
            bVar13 = *pbVar6;
            pbVar22 = pbVar3 + 1;
          } while (bVar13 != 0);
          goto LAB_0c1fe552;
        }
        pbVar3 = pbVar3 + (3 - (int)pbVar6);
      }
      *puVar8 = 0x22;
      func_0x0c595e30(puVar8 + 1,pbVar6,pbVar22);
      puVar8[(int)pbVar21] = 0x22;
      puVar8[(int)pbVar3] = 0;
    }
    return 1;
  case 0x20:
    piVar17 = *(int **)(param_1 + 8);
    puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,1);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0x5b;
      param_2[2] = param_2[2] + 1;
      param_2[3] = param_2[3] + 1;
      for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        iVar4 = FUN_0c1fe658(piVar17,param_2);
        if (iVar4 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar5 = param_2[2];
          iVar4 = func_0x0c5975d8(*param_2 + iVar5);
          param_2[2] = iVar4 + iVar5;
        }
        if (*piVar17 == 0) break;
        if (param_2[5] == 0) {
          uVar12 = 2;
          iVar4 = 1;
        }
        else {
          uVar12 = 3;
          iVar4 = 2;
        }
        puVar8 = (undefined1 *)FUN_0c1fe3e0(param_2,uVar12);
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar8 = 0x2c;
        if (param_2[5] == 0) {
          puVar8[1] = 0;
        }
        else {
          puVar8[1] = 0x20;
          puVar8[2] = 0;
        }
        param_2[2] = param_2[2] + iVar4;
      }
      puVar10 = (undefined2 *)FUN_0c1fe3e0(param_2,2);
      if (puVar10 != (undefined2 *)0x0) {
        *puVar10 = 0x5d;
        param_2[3] = param_2[3] + -1;
        return 1;
      }
    }
  }
  return 0;
LAB_0c1fe540:
  FUN_0ca468b8(pbVar3,0x2cbd8b0c);
  pbVar6 = pbVar6 + 1;
  bVar13 = *pbVar6;
  pbVar22 = pbVar22 + 6;
  if (bVar13 == 0) goto LAB_0c1fe552;
  goto LAB_0c1fe4f8;
}


