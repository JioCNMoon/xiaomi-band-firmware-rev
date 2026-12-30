// FUN_0c7f2b9c @ 0xc7f2b9c  (thumb)

void FUN_0c7f2b9c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  uVar6 = func_0x0c4c85b0(param_2);
  if (uVar6 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar6 << 1));
    iVar8 = (int)&uStack_58 + 1;
    if (uVar6 == 0) goto LAB_0c7f2bca;
  }
  else {
    uVar15 = uVar6 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar15);
    uStack_58 = uVar15 | 1;
    piStack_54 = (int *)uVar6;
    uStack_50 = iVar8;
  }
  iVar8 = func_0x0c4c8db0(iVar8,param_2,uVar6);
LAB_0c7f2bca:
  *(undefined1 *)(iVar8 + uVar6) = 0;
  FUN_0c858a80(&uStack_34,&uStack_58);
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
  }
  uStack_58 = uStack_34;
  piStack_54 = piStack_30;
  uStack_50 = uStack_2c;
  FUN_0c858638(&puStack_4c,&uStack_58,0x3b);
  if (puStack_48 == puStack_4c) {
    FUN_0c85475c(2,0x2cc98d6c,0x2cc98d20,0x3ba);
    puVar5 = puStack_4c;
    puVar16 = puStack_48;
    if (puStack_4c != (uint *)0x0) {
      while (puVar13 = puStack_4c, puVar12 = puVar16, puStack_48 = puVar5, puVar16 != puVar5) {
        while (puVar16 = puVar12 + -3, (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
          FUN_0c688864(puVar12[-1],*puVar16 & 0xfffffffe);
          puVar13 = puStack_4c;
          puVar12 = puVar16;
          if (puVar16 == puVar5) goto LAB_0c7f2e8c;
        }
      }
LAB_0c7f2e8c:
      FUN_0c688864(puVar13,iStack_44 - (int)puVar13);
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_0c689664(0xc);
    puVar5 = puStack_48;
    puVar16 = puStack_4c;
    if (puVar7 != (undefined4 *)0x0) {
      uVar3 = (short)((int)puStack_48 - (int)puStack_4c >> 2) * -0x5555;
      if (uVar3 == 0) {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined2 *)(puVar7 + 2) = 0;
      }
      else {
        uVar9 = async_complete_screen_state_change((uint)uVar3 << 3,1);
        *(ushort *)(puVar7 + 1) = uVar3;
        *puVar7 = uVar9;
        *(undefined2 *)((int)puVar7 + 6) = 0;
        *(undefined2 *)(puVar7 + 2) = 0;
      }
    }
    if (puVar5 != puVar16) {
      pbVar14 = (byte *)((int)puVar16 + 1);
      do {
        FUN_0c858638(&puStack_40,puVar16,0x3a);
        if ((int)puStack_3c - (int)puStack_40 == 0x18) {
          FUN_0c858a80(&uStack_34);
          puVar13 = puStack_40;
          if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
            FUN_0c688864(puStack_40[2],*puStack_40 & 0xfffffffe);
          }
          *puVar13 = uStack_34;
          puVar13[1] = (uint)piStack_30;
          puVar13[2] = uStack_2c;
          FUN_0c858a80(&uStack_34,puStack_40 + 3);
          puVar13 = puStack_40;
          if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
            FUN_0c688864(puStack_40[5],puStack_40[3] & 0xfffffffe);
          }
          puVar13[3] = uStack_34;
          puVar13[4] = (uint)piStack_30;
          puVar13[5] = uStack_2c;
          if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
            uVar6 = puStack_40[1];
            pbVar10 = (byte *)puStack_40[2];
          }
          else {
            pbVar10 = (byte *)((int)puStack_40 + 1);
            uVar6 = (uint)(byte)((byte)*puStack_40 >> 1);
          }
          iVar8 = FUN_0c81cf14(pbVar10,uVar6);
          uStack_34 = 0;
          piStack_30 = (int *)0x0;
          if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
            pbVar10 = (byte *)puStack_40[5];
          }
          else {
            pbVar10 = (byte *)((int)puStack_40 + 0xd);
          }
          monitor_mesure_ill_clicked(&uStack_34,pbVar10);
          uStack_34 = CONCAT22(0xb4,(ushort)uStack_34 & 0xf000 |
                                    (ushort)((uint)(iVar8 << 0x14) >> 0x14));
          FUN_0c840d20(puVar7,&uStack_34);
          if (((int)(uStack_34 & 0xffff) >> 0xc == 5) && (piStack_30 != (int *)0x0)) {
            if (*piStack_30 == 0) {
              puVar13 = (uint *)0x2cc98174;
              FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc98174,0x2cc98148,0x2cb343d8,0x2cc967c4)
              ;
              FUN_0c124180(0x2cc981b4,0x60,0);
              puStack_48 = puVar13;
              goto LAB_0c7f2e8c;
            }
            iVar8 = *piStack_30 + -1;
            *piStack_30 = iVar8;
            if (iVar8 < 1) {
              aod_alarm_cb();
            }
          }
          puVar12 = puStack_40;
          puVar13 = puStack_3c;
          if (puStack_40 != (uint *)0x0) {
            while (puVar12 != puStack_3c) {
              puVar4 = puStack_3c + -3;
              bVar2 = (byte)*puVar4;
              while (-1 < (int)((uint)bVar2 << 0x1f)) {
                puVar13 = puStack_40;
                if (puVar12 == puVar4) goto LAB_0c7f2c90;
                puVar4 = puVar4 + -3;
                bVar2 = (byte)*puVar4;
              }
              FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
              puVar13 = puStack_40;
              puStack_3c = puVar4;
            }
            goto LAB_0c7f2c90;
          }
        }
        else {
          pbVar10 = pbVar14;
          if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
            pbVar10 = (byte *)puVar16[2];
          }
          FUN_0c85475c(3,0x2cc98d9c,0x2cc98d20,0x3c3,pbVar10,
                       ((int)puStack_3c - (int)puStack_40 >> 2) * -0x55555555);
          puVar12 = puStack_40;
          puVar4 = puStack_3c;
          if (puStack_40 != (uint *)0x0) {
            while (puVar13 = puStack_3c, puVar11 = puVar4, puVar12 != puVar4) {
              while (puVar4 = puVar11 + -3, puStack_3c = puStack_40,
                    (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
                FUN_0c688864(puVar11[-1],*puVar4 & 0xfffffffe);
                puVar13 = puStack_40;
                puVar11 = puVar4;
                if (puVar12 == puVar4) goto LAB_0c7f2c90;
              }
            }
LAB_0c7f2c90:
            puStack_3c = puVar12;
            FUN_0c688864(puVar13,iStack_38 - (int)puVar13);
          }
        }
        puVar16 = puVar16 + 3;
        pbVar14 = pbVar14 + 0xc;
      } while (puVar5 != puVar16);
    }
    FUN_0c7f2a2c(param_1,puVar7);
    puVar5 = puStack_4c;
    bVar1 = puStack_4c != (uint *)0x0;
    puVar16 = puStack_4c;
    puStack_4c = puStack_48;
    if (bVar1) {
      while (puVar13 = puStack_48, puVar5 != puStack_48) {
        while (puStack_4c = puVar16, puStack_48 = puVar13 + -3, puVar16 = puStack_4c,
              (int)((uint)(byte)*puStack_48 << 0x1f) < 0) {
          FUN_0c688864(puVar13[-1],*puStack_48 & 0xfffffffe);
          puVar13 = puStack_48;
          puVar16 = puStack_4c;
          if (puVar5 == puStack_48) goto LAB_0c7f2ccc;
        }
      }
LAB_0c7f2ccc:
      puStack_48 = puVar5;
      FUN_0c688864(puStack_4c,iStack_44 - (int)puStack_4c);
    }
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
  }
  return;
}


