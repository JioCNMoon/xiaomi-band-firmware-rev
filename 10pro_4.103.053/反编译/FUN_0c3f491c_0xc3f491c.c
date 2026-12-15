// FUN_0c3f491c @ 0xc3f491c  (thumb)

byte * FUN_0c3f491c(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar2 = (uint *)FUN_0c9c2710(param_1,0x28,0);
  if (puVar2 == (uint *)0xffffffff) {
    pbVar6 = (byte *)FUN_0c9c2ef4(&uStack_4c,param_1);
  }
  else {
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar6 = *(byte **)(param_1 + 8);
      puVar9 = *(uint **)(param_1 + 4);
      if (puVar2 <= *(uint **)(param_1 + 4)) {
        puVar9 = puVar2;
      }
      if ((uint *)0xffffffef < puVar9) goto LAB_0c3f4a9c;
    }
    else {
      puVar9 = (uint *)(uint)(*param_1 >> 1);
      if (puVar2 <= puVar9) {
        puVar9 = puVar2;
      }
      pbVar6 = param_1 + 1;
    }
    if (puVar9 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar9 << 1));
      pbVar8 = (byte *)((int)&uStack_34 + 1);
      if (puVar9 != (uint *)0x0) goto LAB_0c3f4b1c;
    }
    else {
      pbVar8 = (byte *)FUN_0c9c1e5c((uint)(puVar9 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar9;
      pbStack_2c = pbVar8;
LAB_0c3f4b1c:
      pbVar8 = (byte *)func_0x0c595c58(pbVar8,pbVar6,puVar9);
    }
    pbVar8[(int)puVar9] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c9c1eac(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar9 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar3 = FUN_0c9c2710(param_1,0x29,puVar2);
    puVar10 = (uint *)((int)puVar2 + 1);
    if (iVar3 == -1) {
      bVar1 = *param_1;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(param_1 + 4);
        if (puVar2 < puVar10) goto LAB_0c3f4a9c;
        pbVar6 = *(byte **)(param_1 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar10) goto LAB_0c3f4a9c;
        pbVar6 = param_1 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar10);
    }
    else {
      bVar1 = *param_1;
      puVar4 = (uint *)((iVar3 - (int)puVar2) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar2 = *(uint **)(param_1 + 4);
        if (puVar2 < puVar10) goto LAB_0c3f4a9c;
        pbVar6 = *(byte **)(param_1 + 8);
      }
      else {
        puVar2 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar10) goto LAB_0c3f4a9c;
        pbVar6 = param_1 + 1;
      }
      puVar2 = (uint *)((int)puVar2 - (int)puVar10);
      if (puVar4 <= puVar2) {
        puVar2 = puVar4;
      }
    }
    if ((uint *)0xffffffef < puVar2) {
LAB_0c3f4a9c:
      FUN_0ca47fd4();
      goto LAB_0c3f4aa0;
    }
    if (puVar2 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar2 << 1));
      pbVar8 = (byte *)((int)&uStack_34 + 1);
      if (puVar2 != (uint *)0x0) goto LAB_0c3f4b58;
    }
    else {
      pbVar8 = (byte *)FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar2;
      pbStack_2c = pbVar8;
LAB_0c3f4b58:
      pbVar8 = (byte *)func_0x0c595c58(pbVar8,pbVar6 + (int)puVar10,puVar2);
    }
    pbVar8[(int)puVar2] = 0;
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c4a5e00(&uStack_40,&puStack_58,0x2c,1);
    pbVar6 = (byte *)(uStack_40 << 0x1f);
    if ((int)pbVar6 < 0) {
      pbVar6 = (byte *)FUN_0c9c1eac(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  bVar11 = -1 < (int)(uStack_4c << 0x1f);
  pbVar8 = pbStack_44;
  puVar2 = puStack_48;
  if (bVar11) {
    pbVar8 = pbVar6;
    puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  if (bVar11) {
    pbVar8 = (byte *)((int)&uStack_4c + 1);
  }
  if (puVar2 + -1 < (uint *)0x9) {
    pbVar6 = (byte *)((uint)*(byte *)(*pbVar8 + 0x2cdaa168) + (int)puVar2);
    if ((((pbVar6 < (byte *)0x12) && (puVar2 == (uint *)(uint)pbVar6[0x2cdaa154])) &&
        (pbVar7 = *(byte **)((int)pbVar6 * 8 + 0x2cdaa0c4), (uint)*pbVar7 == (uint)*pbVar8)) &&
       (iVar3 = FUN_0ca4ed90(pbVar8 + 1,pbVar7 + 1,(byte *)((int)puVar2 + -1)), iVar3 == 0)) {
      *param_2 = *(undefined1 *)((int)pbVar6 * 8 + 0x2cdaa0c8);
      if ((int)(uStack_4c << 0x1f) < 0) {
        puVar2 = puStack_48;
        if (puStack_48 != (uint *)0xc) goto joined_r0x0c3f4bd8;
LAB_0c3f4c02:
        iVar3 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc08f3c,0xc);
        if (iVar3 != 0) {
          puVar2 = puStack_48;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
          }
          goto joined_r0x0c3f4bd8;
        }
        if ((int)puStack_54 - (int)puStack_58 == 0x30) {
          if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
            pbVar6 = (byte *)puStack_58[2];
          }
          else {
            pbVar6 = (byte *)((int)puStack_58 + 1);
          }
          uVar5 = FUN_0c4aba94(pbVar6);
          *(undefined4 *)(param_2 + 4) = uVar5;
          param_1 = (byte *)0x0;
          if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
            pbVar6 = (byte *)puStack_58[5];
          }
          else {
            pbVar6 = (byte *)((int)puStack_58 + 0xd);
          }
          uVar5 = FUN_0c4aba94(pbVar6);
          *(undefined4 *)(param_2 + 8) = uVar5;
          if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
            pbVar6 = (byte *)puStack_58[8];
          }
          else {
            pbVar6 = (byte *)((int)puStack_58 + 0x19);
          }
          uVar5 = FUN_0c4aba94(pbVar6);
          *(undefined4 *)(param_2 + 0xc) = uVar5;
          if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
            pbVar6 = (byte *)puStack_58[0xb];
          }
          else {
            pbVar6 = (byte *)((int)puStack_58 + 0x25);
          }
          uVar5 = FUN_0c4aba94(pbVar6);
          *(undefined4 *)(param_2 + 0x10) = uVar5;
          goto LAB_0c3f4a56;
        }
LAB_0c3f4d08:
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          param_1 = *(byte **)(param_1 + 8);
        }
        else {
          param_1 = param_1 + 1;
        }
        FUN_0c45f594(1,0x2cc1bb54,0x2cc1bb38,param_1);
        param_1 = (byte *)0x1;
      }
      else {
        puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
        if (puVar2 == (uint *)0xc) goto LAB_0c3f4c02;
joined_r0x0c3f4bd8:
        if (puVar2 == (uint *)0x5) {
          iVar3 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc110b0,5);
          if (iVar3 == 0) {
            if ((int)puStack_54 - (int)puStack_58 == 0xc) {
              param_2[0x1c] = 0;
              if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
                pbVar6 = (byte *)puStack_58[2];
              }
              else {
                pbVar6 = (byte *)((int)puStack_58 + 1);
              }
            }
            else {
              if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c3f4d08;
              bVar11 = -1 < (int)(uStack_4c << 0x1f);
              pbVar6 = pbStack_44;
              puVar2 = puStack_48;
              if (bVar11) {
                pbVar6 = (byte *)0x0;
                puVar2 = (uint *)(uint)((byte)uStack_4c >> 1);
              }
              if (bVar11) {
                pbVar6 = (byte *)((int)&uStack_4c + 1);
              }
              if (((((byte *)0x7 < (byte *)((int)puVar2 + -3)) ||
                   ((puVar9 = puVar2, (byte *)0x2 < (byte *)((int)puVar2 + -3) &&
                    (puVar9 = (uint *)((uint)*(byte *)(pbVar6[5] + 0x2cdaa320) + (int)puVar2),
                    (uint *)0xe < puVar9)))) || (puVar2 != (uint *)(uint)(byte)puVar9[0xb36a8c4]))
                 || (pbVar8 = *(byte **)((int)puVar9 * 8 + 0x2cdaa298), *pbVar6 != *pbVar8)) {
                param_1 = (byte *)0x1;
                goto LAB_0c3f4a56;
              }
              iVar3 = FUN_0ca4ed90(pbVar6 + 1,pbVar8 + 1,(byte *)((int)puVar2 + -1));
              if (iVar3 != 0) goto LAB_0c3f4a52;
              param_2[0x1c] = *(undefined1 *)((int)puVar9 * 8 + 0x2cdaa29c);
              if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
                pbVar6 = (byte *)puStack_58[2];
              }
              else {
                pbVar6 = (byte *)((int)puStack_58 + 1);
              }
            }
            uVar5 = FUN_0c4abaac(pbVar6);
            param_1 = (byte *)0x0;
            *(undefined4 *)(param_2 + 0x18) = uVar5;
            goto LAB_0c3f4a56;
          }
          puVar2 = puStack_48;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            puVar2 = (uint *)(uint)((byte)uStack_4c >> 1);
          }
        }
        if (puVar2 == (uint *)0xa) {
          iVar3 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc1bb68,10);
          if (iVar3 == 0) {
            param_2[0x1c] = 4;
            param_1 = (byte *)0x0;
            goto LAB_0c3f4a56;
          }
          puVar2 = puStack_48;
          if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
            puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
          }
        }
        if ((puVar2 == (uint *)0x8) &&
           (iVar3 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc1bb74,8), iVar3 == 0)) {
          param_2[0x1c] = 5;
          param_1 = (byte *)0x0;
        }
        else {
          param_1 = (byte *)0x0;
        }
      }
      goto LAB_0c3f4a56;
    }
  }
LAB_0c3f4a52:
  param_1 = (byte *)0x1;
LAB_0c3f4a56:
  if (puStack_58 != (uint *)0x0) {
    puVar9 = puStack_54;
    puVar2 = puStack_58;
    if (puStack_54 != puStack_58) {
      do {
        while (puVar9 = puVar9 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
LAB_0c3f4aa0:
          FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
          if (puVar9 == puVar2) goto LAB_0c3f4a6e;
        }
      } while (puVar9 != puVar2);
    }
LAB_0c3f4a6e:
    puStack_54 = puVar2;
    FUN_0c9c1eac(puStack_58,iStack_50 - (int)puStack_58);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(pbStack_44,uStack_4c & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


