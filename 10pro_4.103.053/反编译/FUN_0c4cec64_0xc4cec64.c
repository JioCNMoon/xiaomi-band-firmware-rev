// FUN_0c4cec64 @ 0xc4cec64  (thumb)

void FUN_0c4cec64(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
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
  uVar5 = func_0x0c5975d8(param_2);
  if (uVar5 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar5 << 1));
    iVar7 = (int)&uStack_58 + 1;
    if (uVar5 == 0) goto LAB_0c4cec92;
  }
  else {
    uVar14 = uVar5 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c9c1e5c(uVar14);
    uStack_58 = uVar14 | 1;
    piStack_54 = (int *)uVar5;
    uStack_50 = iVar7;
  }
  iVar7 = func_0x0c595e30(iVar7,param_2,uVar5);
LAB_0c4cec92:
  *(undefined1 *)(iVar7 + uVar5) = 0;
  FUN_0c52fc24(&uStack_34,&uStack_58);
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
  }
  uStack_58 = uStack_34;
  piStack_54 = piStack_30;
  uStack_50 = uStack_2c;
  FUN_0c52f7dc(&puStack_4c,&uStack_58,0x3b);
  if (puStack_48 == puStack_4c) {
    FUN_0ca4ef40(4,0,0x2cc20368,0x2cc20358,0x3ea);
    puVar15 = puStack_4c;
    puVar12 = puStack_48;
    if (puStack_4c != (uint *)0x0) {
      while (puVar11 = puStack_4c, puVar10 = puVar12, puStack_48 = puVar15, puVar12 != puVar15) {
        while (puVar12 = puVar10 + -3, (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar10[-1],*puVar12 & 0xfffffffe);
          puVar11 = puStack_4c;
          puVar10 = puVar12;
          if (puVar12 == puVar15) goto LAB_0c4cef7c;
        }
      }
LAB_0c4cef7c:
      FUN_0c9c1eac(puVar11,iStack_44 - (int)puVar11);
    }
  }
  else {
    piVar6 = (int *)FUN_0c9c1e5c(0xc);
    puVar15 = puStack_48;
    puVar12 = puStack_4c;
    if (piVar6 != (int *)0x0) {
      uVar3 = (short)((int)puStack_48 - (int)puStack_4c >> 2) * -0x5555;
      if (uVar3 == 0) {
        *piVar6 = 0;
        piVar6[1] = 0;
        *(undefined2 *)(piVar6 + 2) = 0;
      }
      else {
        iVar7 = FUN_0ca57fd4((uint)uVar3 << 3);
        *(ushort *)(piVar6 + 1) = uVar3;
        *piVar6 = iVar7;
        *(undefined2 *)((int)piVar6 + 6) = 0;
        *(undefined2 *)(piVar6 + 2) = 0;
        if (iVar7 != 0) {
          func_0x0c596e18(iVar7,0,(uint)uVar3 << 3);
          puVar12 = puStack_4c;
          puVar15 = puStack_48;
        }
      }
    }
    if (puVar15 != puVar12) {
      pbVar13 = (byte *)((int)puVar12 + 1);
      do {
        FUN_0c52f7dc(&puStack_40,puVar12,0x3a);
        if ((int)puStack_3c - (int)puStack_40 == 0x18) {
          FUN_0c52fc24(&uStack_34);
          puVar11 = puStack_40;
          if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_40[2],*puStack_40 & 0xfffffffe);
          }
          *puVar11 = uStack_34;
          puVar11[1] = (uint)piStack_30;
          puVar11[2] = uStack_2c;
          FUN_0c52fc24(&uStack_34,puStack_40 + 3);
          puVar11 = puStack_40;
          if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_40[5],puStack_40[3] & 0xfffffffe);
          }
          puVar11[3] = uStack_34;
          puVar11[4] = (uint)piStack_30;
          puVar11[5] = uStack_2c;
          if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
            uVar5 = puStack_40[1];
            pbVar8 = (byte *)puStack_40[2];
          }
          else {
            pbVar8 = (byte *)((int)puStack_40 + 1);
            uVar5 = (uint)(byte)((byte)*puStack_40 >> 1);
          }
          iVar7 = FUN_0c4ef8a0(pbVar8,uVar5);
          uStack_34 = 0;
          piStack_30 = (int *)0x0;
          if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
            pbVar8 = (byte *)puStack_40[5];
          }
          else {
            pbVar8 = (byte *)((int)puStack_40 + 0xd);
          }
          FUN_0c514d08(&uStack_34,pbVar8);
          uStack_34 = CONCAT22(0xb7,(ushort)uStack_34 & 0xf000 |
                                    (ushort)((uint)(iVar7 << 0x14) >> 0x14));
          FUN_0c515368(piVar6,&uStack_34);
          if (((int)(uStack_34 & 0xffff) >> 0xc == 5) && (piStack_30 != (int *)0x0)) {
            if (*piStack_30 == 0) {
              puVar11 = (uint *)0x60;
              FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                           0x2cc1f4c8);
              FUN_0ca3dfe4(0x2cc1f544,0x60,0);
              puStack_48 = puVar11;
              goto LAB_0c4cef7c;
            }
            iVar7 = *piStack_30 + -1;
            *piStack_30 = iVar7;
            if (iVar7 < 1) {
              FUN_0ca57f88();
            }
          }
          puVar10 = puStack_40;
          puVar11 = puStack_3c;
          if (puStack_40 != (uint *)0x0) {
            while (puVar10 != puStack_3c) {
              puVar4 = puStack_3c + -3;
              bVar2 = (byte)*puVar4;
              while (-1 < (int)((uint)bVar2 << 0x1f)) {
                puVar11 = puStack_40;
                if (puVar10 == puVar4) goto LAB_0c4ced62;
                puVar4 = puVar4 + -3;
                bVar2 = (byte)*puVar4;
              }
              FUN_0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
              puVar11 = puStack_40;
              puStack_3c = puVar4;
            }
            goto LAB_0c4ced62;
          }
        }
        else {
          pbVar8 = pbVar13;
          if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
            pbVar8 = (byte *)puVar12[2];
          }
          FUN_0ca4ef40(3,0,0x2cc20398,0x2cc20358,0x3f3,pbVar8,
                       ((int)puStack_3c - (int)puStack_40 >> 2) * -0x55555555);
          puVar10 = puStack_40;
          puVar4 = puStack_3c;
          if (puStack_40 != (uint *)0x0) {
            while (puVar11 = puStack_3c, puVar9 = puVar4, puVar10 != puVar4) {
              while (puVar4 = puVar9 + -3, puStack_3c = puStack_40,
                    (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar9[-1],*puVar4 & 0xfffffffe);
                puVar11 = puStack_40;
                puVar9 = puVar4;
                if (puVar10 == puVar4) goto LAB_0c4ced62;
              }
            }
LAB_0c4ced62:
            puStack_3c = puVar10;
            FUN_0c9c1eac(puVar11,iStack_38 - (int)puVar11);
          }
        }
        puVar12 = puVar12 + 3;
        pbVar13 = pbVar13 + 0xc;
      } while (puVar15 != puVar12);
    }
    if (piVar6 != *(int **)(param_1 + 0x90)) {
      FUN_0c4cb514(param_1,piVar6);
    }
    puVar11 = puStack_4c;
    bVar1 = puStack_4c != (uint *)0x0;
    puVar15 = puStack_4c;
    puVar12 = puStack_48;
    puStack_4c = puStack_48;
    if (bVar1) {
      while (puVar10 = puVar12, puVar11 != puVar12) {
        while (puStack_4c = puVar15, puVar12 = puVar10 + -3, puVar15 = puStack_4c,
              (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar10[-1],*puVar12 & 0xfffffffe);
          puVar10 = puVar12;
          puVar15 = puStack_4c;
          if (puVar11 == puVar12) goto LAB_0c4ceda8;
        }
      }
LAB_0c4ceda8:
      puStack_48 = puVar11;
      FUN_0c9c1eac(puStack_4c,iStack_44 - (int)puStack_4c);
    }
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
  }
  return;
}


