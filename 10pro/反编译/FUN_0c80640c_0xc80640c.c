// FUN_0c80640c @ 0xc80640c  (thumb)

undefined4 FUN_0c80640c(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  int iStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  uVar7 = (uint)*param_2;
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_2 + 4);
  }
  else {
    uVar8 = (uint)(*param_2 >> 1);
  }
  if (uVar8 != 0) {
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar8 = *(uint *)(param_3 + 4);
    }
    else {
      uVar8 = (uint)(*param_3 >> 1);
    }
    if ((uVar8 != 0) && (param_1[1] != *param_1)) {
      iVar9 = param_1[1] + -0xb;
      do {
        pbVar10 = (byte *)(iVar9 + -1);
        if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
          uVar8 = *(uint *)(iVar9 + 3);
        }
        else {
          uVar8 = (uint)(*(byte *)(iVar9 + -1) >> 1);
        }
        if (uVar8 == 0) {
          if ((uVar7 & 1) == 0) {
            uVar7 = (uint)(*param_2 >> 1);
          }
          else {
            uVar7 = *(uint *)(param_2 + 4);
          }
          if (uVar7 != 0) {
            FUN_0c859980(&uStack_58,param_2);
            goto LAB_0c806632;
          }
          uStack_58 = uStack_58 & 0xffff0000;
LAB_0c80647a:
          uVar7 = uStack_58 >> 1 & 0x7f;
          if ((int)((uint)*param_3 << 0x1f) < 0) {
            if (uVar7 == *(uint *)(param_3 + 4)) {
              bVar2 = 0;
LAB_0c806494:
              pbVar6 = *(byte **)(param_3 + 8);
              if (bVar2 != 0) goto LAB_0c8064a4;
LAB_0c806660:
              if (uVar7 == 0) {
                return 1;
              }
              pbVar14 = (byte *)&uStack_58;
              pbVar4 = pbVar6 + -1;
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar4 = pbVar4 + 1;
                if (*pbVar14 != *pbVar4) break;
                if (pbVar6 + (uVar7 - (int)pbVar4) + -1 == (byte *)0x0) {
                  return 1;
                }
              }
            }
          }
          else if (uVar7 == *param_3 >> 1) {
            pbVar6 = param_3 + 1;
            goto LAB_0c806660;
          }
        }
        else {
          puVar12 = &uStack_4c;
          uStack_4c = 0;
          uStack_48 = 0;
          iStack_44 = 0;
          if ((uVar7 & 1) == 0) goto LAB_0c80657a;
          uVar7 = *(uint *)(param_2 + 4);
          if (uVar7 != 0) goto LAB_0c806588;
          while (iVar3 = FUN_0c15d7d4(pbVar10,0x2f,0xffffffff), iVar3 != -1) {
            uVar7 = iVar3 + 1;
            if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
              uVar8 = *(uint *)(iVar9 + 3);
              if (uVar8 < uVar7) goto LAB_0c806576;
              iStack_60 = *(int *)(iVar9 + 7);
            }
            else {
              uVar8 = (uint)(*pbVar10 >> 1);
              iStack_60 = iVar9;
              if (*pbVar10 >> 1 < uVar7) goto LAB_0c806576;
            }
            puVar13 = (uint *)(uVar8 - uVar7);
            if ((uint *)0xffffffef < puVar13) goto LAB_0c806576;
            if (puVar13 < (uint *)0xb) {
              uStack_34 = CONCAT31(uStack_34._1_3_,(char)puVar13 * '\x02');
              uVar8 = (int)&uStack_34 + 1;
              if (puVar13 != (uint *)0x0) goto LAB_0c806786;
                    /* WARNING: Ignoring partial resolution of indirect */
              uStack_34._1_1_ = 0;
            }
            else {
              uVar8 = FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
              uStack_34 = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
              puStack_30 = puVar13;
              uStack_2c = uVar8;
LAB_0c806786:
              iVar3 = func_0x0c4c7d80(uVar8,iStack_60 + uVar7,puVar13);
              *(undefined1 *)(iVar3 + (int)puVar13) = 0;
            }
            if ((int)(uStack_4c << 0x1f) < 0) {
              FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
            }
            uVar7 = uStack_2c;
            puVar13 = puStack_30;
            *puVar12 = uStack_34;
            puVar12[1] = (uint)puVar13;
            puVar12[2] = uVar7;
            uVar7 = uStack_4c & 0xff;
            if (-1 < (int)(uVar7 << 0x1f)) {
              uVar8 = uStack_4c >> 1 & 0x7f;
              if (uVar8 == 0) {
LAB_0c806752:
                FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
                uStack_58 = uStack_58 & 0xffff0000;
              }
              else {
LAB_0c80659e:
                puVar12 = (uint *)(uVar8 + 1);
LAB_0c8065a2:
                if (puVar12 < (uint *)0xb) {
                  puStack_30 = (uint *)0x0;
                  uStack_2c = 0;
                  uStack_34 = ((uint)puVar12 & 0x7f) << 1;
                }
                else {
                  uVar7 = uVar8 + 0x11 & 0xfffffff0;
                  uStack_2c = FUN_0c689664(uVar7);
                  uStack_34 = uVar7 | 1;
                  uVar7 = uStack_4c & 0xff;
                  puStack_30 = puVar12;
                }
                uVar5 = uStack_2c;
                if (-1 < (int)(uStack_34 << 0x1f)) {
                  uVar5 = (int)&uStack_34 + 1;
                }
                iVar3 = iStack_44;
                if (-1 < (int)(uVar7 << 0x1f)) {
                  iVar3 = (int)&uStack_4c + 1;
                }
                if (uVar8 != 0) {
                  uVar5 = func_0x0c4c7d80(uVar5,iVar3);
                }
                *(undefined1 *)(uVar5 + uVar8) = 0x23;
                *(undefined1 *)(uVar5 + (int)puVar12) = 0;
                if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
                  uVar7 = *(uint *)(iVar9 + 3);
                  iVar3 = *(int *)(iVar9 + 7);
                }
                else {
                  uVar7 = (uint)(*pbVar10 >> 1);
                  iVar3 = iVar9;
                }
                puVar12 = (uint *)FUN_0c15d1c0(&uStack_34,iVar3,uVar7);
                uStack_40 = *puVar12;
                uStack_3c = puVar12[1];
                uStack_38 = puVar12[2];
                puVar12[1] = 0;
                puVar12[2] = 0;
                *puVar12 = 0;
                FUN_0c859980(&uStack_58,&uStack_40);
                if ((int)(uStack_40 << 0x1f) < 0) {
                  FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
                }
                if ((int)(uStack_34 << 0x1f) < 0) {
                  FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
                }
              }
              goto LAB_0c806626;
            }
            if (uStack_48 == 0) goto LAB_0c806752;
            while( true ) {
              puVar12 = (uint *)(uStack_48 + 1);
              uVar8 = uStack_48;
              if (puVar12 < (uint *)0xfffffff0) goto LAB_0c8065a2;
LAB_0c806576:
              heapcheck();
LAB_0c80657a:
              uVar7 = (uint)(*param_2 >> 1);
              if (uVar7 == 0) break;
LAB_0c806588:
              FUN_0c15daf8(puVar12,param_2);
              uVar7 = uStack_4c & 0xff;
              if (-1 < (int)(uVar7 << 0x1f)) {
                uVar8 = uStack_4c >> 1 & 0x7f;
                goto LAB_0c80659e;
              }
            }
          }
          FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
          uStack_58 = CONCAT22(uStack_58._2_2_,(short)uVar7);
LAB_0c806626:
          if ((int)(uStack_4c << 0x1f) < 0) {
            FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
          }
LAB_0c806632:
          if (((byte)uStack_58 & 1) == 0) goto LAB_0c80647a;
          bVar1 = *param_3;
          bVar2 = bVar1 & 1;
          uVar11 = uStack_50;
          if ((bVar1 & 1) == 0) {
            if (uStack_54 != bVar1 >> 1) goto LAB_0c8064b0;
            pbVar6 = param_3 + 1;
LAB_0c8064a4:
            uVar11 = uStack_50;
            iVar3 = FUN_0c130b48(uStack_50,pbVar6);
            if (iVar3 == 0) {
              FUN_0c688864(uVar11,uStack_58 & 0xfffffffe);
              return 1;
            }
          }
          else {
            uVar7 = uStack_54;
            if (uStack_54 == *(uint *)(param_3 + 4)) goto LAB_0c806494;
          }
LAB_0c8064b0:
          FUN_0c688864(uVar11,uStack_58 & 0xfffffffe);
        }
        iVar9 = iVar9 + -0xc;
        if (pbVar10 == (byte *)*param_1) {
          return 0;
        }
        uVar7 = (uint)*param_2;
      } while( true );
    }
  }
  return 0;
}


