// FUN_0c154dc0 @ 0xc154dc0  (thumb)

int * FUN_0c154dc0(int *param_1,int *param_2,int param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 *puStack_114;
  int *piStack_110;
  int *piStack_10c;
  byte bStack_101;
  undefined1 *puStack_100;
  uint uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined1 *puStack_e8;
  undefined1 auStack_e4 [24];
  byte bStack_cc;
  byte bStack_cb;
  int aiStack_c8 [41];
  
  uVar9 = *(uint *)(param_3 + 4) & 0x4a;
  if (uVar9 == 0x40) {
    iVar14 = 8;
  }
  else if (uVar9 == 8) {
    iVar14 = 0x10;
  }
  else if (uVar9 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 10;
  }
  FUN_0c1531b4(&uStack_fc,param_3,auStack_e4,&bStack_101);
  iVar10 = 0;
  uStack_ec = 0;
  puStack_e8 = (undefined1 *)0x0;
  uStack_f0 = 0x14;
  if (param_1 != (int *)0x0) {
    puVar8 = (undefined1 *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    puVar5 = puVar8;
    goto LAB_0c154eda;
  }
  if (param_2 != (int *)0x0) {
    puVar8 = (undefined1 *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    iVar10 = 0;
    puVar5 = puVar8;
LAB_0c154e34:
    if ((param_2[4] != param_2[3]) || (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)
       ) {
      param_1 = (int *)0x0;
      do {
        puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
        if ((uStack_f0 & 1) == 0) {
          uVar9 = (uint)((byte)uStack_f0 >> 1);
          if (puVar8 == puVar5 + ((byte)uStack_f0 >> 1)) {
            uVar16 = uVar9 * 2;
            if (uVar9 < uVar9 << 1) {
              if (10 - uVar9 < uVar9) {
                iVar2 = 10;
                goto LAB_0c155276;
              }
LAB_0c15522e:
              puVar5 = puStack_114 + uVar9;
              puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
              goto LAB_0c1551ae;
            }
            uStack_f0 = CONCAT31(uStack_f0._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_f0 >> 1) << 2));
            uVar11 = uStack_ec;
LAB_0c154fe8:
            uStack_ec = uVar11;
            puStack_114[uVar16] = 0;
            uVar11 = uStack_f0 & 0xff;
            if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c155100;
LAB_0c154ff6:
            uVar12 = (uStack_f0 & 0xfffffffe) - 1;
            puVar5 = puStack_e8;
            uVar16 = uVar12;
            if (uStack_ec < uVar12) {
              iVar2 = uVar12 - uStack_ec;
              puStack_114 = puStack_e8 + uStack_ec;
              goto LAB_0c1551d2;
            }
            goto LAB_0c15500a;
          }
LAB_0c154e5e:
          pbVar7 = (byte *)param_1[3];
          if (pbVar7 != (byte *)param_1[4]) goto LAB_0c154e68;
LAB_0c15502a:
          bVar1 = (**(code **)(*param_1 + 0x24))(param_1);
          puVar15 = puVar8;
          if (puVar5 == puVar8) goto LAB_0c155040;
LAB_0c154e76:
          piStack_110 = aiStack_c8;
          uVar9 = uStack_fc & 1;
          uVar16 = uStack_fc & 1;
          uVar11 = uStack_f8;
          if ((uStack_fc & 1) == 0) {
            uVar11 = (uStack_fc & 0xff) >> 1;
          }
          if ((uVar11 == 0) || (bStack_101 != bVar1)) {
            iVar2 = func_0x0c4c8538(auStack_e4,bVar1,0x1a);
            piVar4 = piStack_10c;
            if ((iVar2 == 0) || (iVar2 = iVar2 - (int)auStack_e4, 0x17 < iVar2))
            goto joined_r0x0c15506e;
            if (iVar14 == 10) {
LAB_0c155064:
              uVar16 = uVar9;
              if (iVar14 <= iVar2) goto joined_r0x0c15506e;
            }
            else if (iVar14 == 0x10) {
              if (0x15 < iVar2) {
                if (((puVar5 != puVar8) && ((int)puVar8 - (int)puVar5 < 3)) && (puVar8[-1] == '0'))
                {
                  iVar10 = 0;
                  *puVar8 = *(undefined1 *)(iVar2 + 0x2cccaa60);
                  puVar8 = puVar8 + 1;
                  goto LAB_0c154ecc;
                }
                goto joined_r0x0c15506e;
              }
            }
            else if (iVar14 == 8) goto LAB_0c155064;
            iVar10 = iVar10 + 1;
            *puVar8 = *(undefined1 *)(iVar2 + 0x2cccaa60);
            puVar8 = puVar8 + 1;
          }
          else if ((int)piStack_10c - (int)piStack_110 < 0x9d) {
            *piStack_10c = iVar10;
            iVar10 = 0;
            piStack_10c = piStack_10c + 1;
          }
        }
        else {
          if (puVar8 != puVar5 + uStack_ec) goto LAB_0c154e5e;
          uVar16 = uStack_ec * 2;
          uVar9 = uStack_ec;
          if (uStack_ec < uStack_ec << 1) {
            iVar2 = (uStack_f0 & 0xfffffffe) - 1;
            if (iVar2 - uStack_ec < uStack_ec) {
LAB_0c155276:
              FUN_0c15d528(&uStack_f0,iVar2,uVar16 - iVar2,uVar9,uVar9,0,0);
              uStack_ec = uVar9;
              if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c15522e;
            }
            puVar5 = puStack_e8 + uStack_ec;
            puStack_114 = puStack_e8;
            uVar9 = uStack_ec;
LAB_0c1551ae:
            func_0x0c4c8980(puVar5,0,uVar9);
            uVar11 = uVar16;
            if ((uStack_f0 & 1) == 0) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar16 << 1));
              uVar11 = uStack_ec;
            }
            goto LAB_0c154fe8;
          }
          puStack_e8[uVar16] = 0;
          uVar11 = uStack_f0 & 0xff;
          uStack_ec = uVar16;
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c154ff6;
LAB_0c155100:
          puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
          if (uVar11 < 0x14) {
            puStack_114 = puStack_114 + (uVar11 >> 1);
            uVar12 = 10;
            iVar2 = 10 - (uVar11 >> 1);
            puVar5 = (undefined1 *)((int)&uStack_f0 + 1);
LAB_0c1551d2:
            func_0x0c4c8980(puStack_114,0,iVar2);
            uVar16 = uVar12;
            if (-1 < (int)(uStack_f0 << 0x1f)) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar12 << 1));
              uVar16 = uStack_ec;
            }
          }
          else {
            uVar12 = 10;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,0x14);
            puVar5 = puStack_114;
            uVar16 = uStack_ec;
          }
LAB_0c15500a:
          uStack_ec = uVar16;
          puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
          puVar5[uVar12] = 0;
          puVar5 = puStack_e8;
          if (-1 < (int)(uStack_f0 << 0x1f)) {
            puVar5 = puStack_114;
          }
          pbVar7 = (byte *)param_1[3];
          puVar8 = puVar5 + uVar9;
          if (pbVar7 == (byte *)param_1[4]) goto LAB_0c15502a;
LAB_0c154e68:
          bVar1 = *pbVar7;
          puVar15 = puVar8;
          if (puVar5 != puVar8) goto LAB_0c154e76;
LAB_0c155040:
          if (bStack_cc == bVar1) {
            uVar6 = 0x2b;
          }
          else {
            puVar8 = puVar15;
            if (bStack_cb != bVar1) goto LAB_0c154e76;
            uVar6 = 0x2d;
          }
          iVar10 = 0;
          puVar8 = puVar15 + 1;
          *puVar15 = uVar6;
        }
LAB_0c154ecc:
        if (param_1[3] == param_1[4]) {
          (**(code **)(*param_1 + 0x28))(param_1);
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
LAB_0c154eda:
        if ((param_1[3] == param_1[4]) &&
           (iVar2 = (**(code **)(*param_1 + 0x24))(param_1), iVar2 == -1)) goto code_r0x0c154fb8;
        if ((param_2 != (int *)0x0) &&
           ((param_2[3] != param_2[4] ||
            (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)))) goto LAB_0c154f02;
        param_2 = (int *)0x0;
      } while( true );
    }
    param_1 = (int *)0x0;
    param_2 = param_1;
LAB_0c154f02:
    uVar16 = uStack_fc & 1;
    piVar4 = piStack_10c;
    goto joined_r0x0c15506e;
  }
  piVar4 = aiStack_c8;
  puVar5 = (undefined1 *)((int)&uStack_f0 + 1);
  uVar16 = uStack_fc & 1;
  iVar10 = 0;
  param_1 = (int *)0x0;
  puVar8 = puVar5;
joined_r0x0c15506e:
  if (uVar16 == 0) {
    uStack_f8 = uStack_fc >> 1 & 0x7f;
  }
  piStack_110 = aiStack_c8;
  piStack_10c = piVar4;
  if ((uStack_f8 != 0) && ((int)piVar4 - (int)piStack_110 < 0x9d)) {
    piStack_10c = piVar4 + 1;
    *piVar4 = iVar10;
  }
  if (puVar5 == puVar8) {
LAB_0c154f5c:
    uVar9 = 0;
    *param_4 = 4;
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar13 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0;
    uVar17 = FUN_0c12c240(puVar5,&puStack_100,iVar14);
    iVar14 = (int)((ulonglong)uVar17 >> 0x20);
    uVar9 = (uint)uVar17;
    piVar4 = (int *)FUN_0c1245bc();
    if (*piVar4 == 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = uVar13;
      if (puStack_100 != puVar8) goto LAB_0c154f5c;
LAB_0c15524a:
      if ((int)((iVar14 + 1) - (uint)(uVar9 < 0x80000000)) < 0 ==
          (SBORROW4(iVar14,-1) != SBORROW4(iVar14 + 1,(uint)(uVar9 < 0x80000000)))) {
        if ((int)(uint)(uVar9 < 0x80000000) <= iVar14) {
          *param_4 = 4;
          goto LAB_0c1552ba;
        }
      }
      else {
        *param_4 = 4;
LAB_0c15525a:
        uVar9 = 0x80000000;
      }
    }
    else {
      if (puStack_100 != puVar8) goto LAB_0c154f5c;
      if (*piVar4 != 0x22) goto LAB_0c15524a;
      *param_4 = 4;
      if (iVar14 < (int)(uint)(uVar9 == 0)) goto LAB_0c15525a;
LAB_0c1552ba:
      uVar9 = 0x7fffffff;
    }
  }
  *param_5 = uVar9;
  FUN_0c151db8(&uStack_fc,piStack_110,piStack_10c,param_4);
  if ((param_1 == (int *)0x0) ||
     ((param_1[3] == param_1[4] && (iVar14 = (**(code **)(*param_1 + 0x24))(param_1), iVar14 == -1))
     )) {
    if ((param_2 != (int *)0x0) &&
       ((param_2[3] != param_2[4] ||
        (iVar14 = (**(code **)(*param_2 + 0x24))(param_2), iVar14 != -1)))) {
      param_1 = (int *)0x0;
      goto LAB_0c155168;
    }
    param_1 = (int *)0x0;
  }
  else if ((param_2 == (int *)0x0) ||
          ((param_2[3] == param_2[4] &&
           (iVar14 = (**(code **)(*param_2 + 0x24))(param_2), iVar14 == -1)))) goto LAB_0c155168;
  *param_4 = *param_4 | 2;
LAB_0c155168:
  if ((int)(uStack_f0 << 0x1f) < 0) {
    FUN_0c688864(puStack_e8,uStack_f0 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_fc << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
  return param_1;
code_r0x0c154fb8:
  if (param_2 == (int *)0x0) goto LAB_0c155182;
  goto LAB_0c154e34;
LAB_0c155182:
  uVar16 = uStack_fc & 1;
  param_1 = (int *)0x0;
  piVar4 = piStack_10c;
  goto joined_r0x0c15506e;
}


