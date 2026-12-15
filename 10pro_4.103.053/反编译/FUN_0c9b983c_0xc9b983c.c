// FUN_0c9b983c @ 0xc9b983c  (thumb)

int * FUN_0c9b983c(int *param_1,int *param_2,int param_3,uint *param_4,undefined8 *param_5)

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
  undefined4 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined8 uVar18;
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
  FUN_0c9b8188(&uStack_fc,param_3,auStack_e4,&bStack_101);
  iVar10 = 0;
  uStack_ec = 0;
  puStack_e8 = (undefined1 *)0x0;
  uStack_f0 = 0x14;
  if (param_1 != (int *)0x0) {
    puVar8 = (undefined1 *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    puVar5 = puVar8;
    goto LAB_0c9b9956;
  }
  if (param_2 != (int *)0x0) {
    puVar8 = (undefined1 *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    iVar10 = 0;
    puVar5 = puVar8;
LAB_0c9b98b0:
    if ((param_2[3] != param_2[4]) || (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)
       ) {
      param_1 = (int *)0x0;
      do {
        puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
        if ((uStack_f0 & 1) == 0) {
          uVar9 = (uint)((byte)uStack_f0 >> 1);
          if (puVar8 == puVar5 + ((byte)uStack_f0 >> 1)) {
            uVar17 = uVar9 * 2;
            if (uVar9 < uVar9 << 1) {
              if (10 - uVar9 < uVar9) {
                iVar2 = 10;
                goto LAB_0c9b9d08;
              }
LAB_0c9b9ca0:
              puVar5 = puStack_114 + uVar9;
              puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
              goto LAB_0c9b9c58;
            }
            uStack_f0 = CONCAT31(uStack_f0._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_f0 >> 1) << 2));
            uVar11 = uStack_ec;
LAB_0c9b9a90:
            uStack_ec = uVar11;
            puStack_114[uVar17] = 0;
            uVar11 = uStack_f0 & 0xff;
            if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c9b9ba8;
LAB_0c9b9a9e:
            uVar12 = (uStack_f0 & 0xfffffffe) - 1;
            puVar5 = puStack_e8;
            uVar17 = uVar12;
            if (uStack_ec < uVar12) {
              iVar2 = uVar12 - uStack_ec;
              puStack_114 = puStack_e8 + uStack_ec;
              goto LAB_0c9b9c7c;
            }
            goto LAB_0c9b9ab2;
          }
LAB_0c9b98da:
          pbVar7 = (byte *)param_1[3];
          if (pbVar7 != (byte *)param_1[4]) goto LAB_0c9b98e4;
LAB_0c9b9ad2:
          bVar1 = (**(code **)(*param_1 + 0x24))(param_1);
          puVar16 = puVar8;
          if (puVar5 == puVar8) goto LAB_0c9b9ae8;
LAB_0c9b98f2:
          piStack_110 = aiStack_c8;
          uVar9 = uStack_fc & 1;
          uVar17 = uStack_fc & 1;
          uVar11 = uStack_f8;
          if ((uStack_fc & 1) == 0) {
            uVar11 = (uStack_fc & 0xff) >> 1;
          }
          if ((uVar11 == 0) || (bStack_101 != bVar1)) {
            iVar2 = func_0x0cbbb0f0(auStack_e4,bVar1,0x1a);
            piVar4 = piStack_10c;
            if ((iVar2 == 0) || (iVar2 = iVar2 - (int)auStack_e4, 0x17 < iVar2))
            goto joined_r0x0c9b9b46;
            if (iVar14 == 10) {
LAB_0c9b9b3c:
              uVar17 = uVar9;
              if (iVar14 <= iVar2) goto joined_r0x0c9b9b46;
            }
            else if (iVar14 == 0x10) {
              if (0x15 < iVar2) {
                if (((puVar5 != puVar8) && ((int)puVar8 - (int)puVar5 < 3)) && (puVar8[-1] == '0'))
                {
                  iVar10 = 0;
                  *puVar8 = *(undefined1 *)(iVar2 + 0x2ce12fe0);
                  puVar8 = puVar8 + 1;
                  goto LAB_0c9b9948;
                }
                goto joined_r0x0c9b9b46;
              }
            }
            else if (iVar14 == 8) goto LAB_0c9b9b3c;
            iVar10 = iVar10 + 1;
            *puVar8 = *(undefined1 *)(iVar2 + 0x2ce12fe0);
            puVar8 = puVar8 + 1;
          }
          else if ((int)piStack_10c - (int)piStack_110 < 0x9d) {
            *piStack_10c = iVar10;
            iVar10 = 0;
            piStack_10c = piStack_10c + 1;
          }
        }
        else {
          if (puVar8 != puVar5 + uStack_ec) goto LAB_0c9b98da;
          uVar17 = uStack_ec * 2;
          uVar9 = uStack_ec;
          if (uStack_ec < uStack_ec << 1) {
            iVar2 = (uStack_f0 & 0xfffffffe) - 1;
            if (iVar2 - uStack_ec < uStack_ec) {
LAB_0c9b9d08:
              FUN_0c9c2924(&uStack_f0,iVar2,uVar17 - iVar2,uVar9,uVar9,0,0);
              uStack_ec = uVar9;
              if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c9b9ca0;
            }
            puVar5 = puStack_e8 + uStack_ec;
            puStack_114 = puStack_e8;
            uVar9 = uStack_ec;
LAB_0c9b9c58:
            func_0x0cbbb510(puVar5,0,uVar9);
            uVar11 = uVar17;
            if ((uStack_f0 & 1) == 0) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar17 << 1));
              uVar11 = uStack_ec;
            }
            goto LAB_0c9b9a90;
          }
          puStack_e8[uVar17] = 0;
          uVar11 = uStack_f0 & 0xff;
          uStack_ec = uVar17;
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c9b9a9e;
LAB_0c9b9ba8:
          puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
          if (uVar11 < 0x14) {
            puStack_114 = puStack_114 + (uVar11 >> 1);
            uVar12 = 10;
            iVar2 = 10 - (uVar11 >> 1);
            puVar5 = (undefined1 *)((int)&uStack_f0 + 1);
LAB_0c9b9c7c:
            func_0x0cbbb510(puStack_114,0,iVar2);
            uVar17 = uVar12;
            if (-1 < (int)(uStack_f0 << 0x1f)) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar12 << 1));
              uVar17 = uStack_ec;
            }
          }
          else {
            uVar12 = 10;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,0x14);
            puVar5 = puStack_114;
            uVar17 = uStack_ec;
          }
LAB_0c9b9ab2:
          uStack_ec = uVar17;
          puStack_114 = (undefined1 *)((int)&uStack_f0 + 1);
          puVar5[uVar12] = 0;
          puVar5 = puStack_e8;
          if (-1 < (int)(uStack_f0 << 0x1f)) {
            puVar5 = puStack_114;
          }
          pbVar7 = (byte *)param_1[3];
          puVar8 = puVar5 + uVar9;
          if (pbVar7 == (byte *)param_1[4]) goto LAB_0c9b9ad2;
LAB_0c9b98e4:
          bVar1 = *pbVar7;
          puVar16 = puVar8;
          if (puVar5 != puVar8) goto LAB_0c9b98f2;
LAB_0c9b9ae8:
          if (bStack_cc == bVar1) {
            uVar6 = 0x2b;
          }
          else {
            puVar8 = puVar16;
            if (bStack_cb != bVar1) goto LAB_0c9b98f2;
            uVar6 = 0x2d;
          }
          iVar10 = 0;
          puVar8 = puVar16 + 1;
          *puVar16 = uVar6;
        }
LAB_0c9b9948:
        if (param_1[3] == param_1[4]) {
          (**(code **)(*param_1 + 0x28))(param_1);
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
LAB_0c9b9956:
        if ((param_1[3] == param_1[4]) &&
           (iVar2 = (**(code **)(*param_1 + 0x24))(param_1), iVar2 == -1)) goto code_r0x0c9b9a60;
        if ((param_2 != (int *)0x0) &&
           ((param_2[3] != param_2[4] ||
            (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)))) goto LAB_0c9b997e;
        param_2 = (int *)0x0;
      } while( true );
    }
    param_1 = (int *)0x0;
    param_2 = param_1;
LAB_0c9b997e:
    uVar17 = uStack_fc & 1;
    piVar4 = piStack_10c;
    goto joined_r0x0c9b9b46;
  }
  piVar4 = aiStack_c8;
  puVar5 = (undefined1 *)((int)&uStack_f0 + 1);
  uVar17 = uStack_fc & 1;
  iVar10 = 0;
  param_1 = (int *)0x0;
  puVar8 = puVar5;
joined_r0x0c9b9b46:
  if (uVar17 == 0) {
    uStack_f8 = uStack_fc >> 1 & 0x7f;
  }
  piStack_110 = aiStack_c8;
  if ((uStack_f8 == 0) || (0x9c < (int)piVar4 - (int)piStack_110)) {
    piStack_10c = piVar4;
    if (puVar5 != puVar8) goto LAB_0c9b99a6;
LAB_0c9b9bde:
    uVar18 = 0;
    *param_4 = 4;
  }
  else {
    piStack_10c = piVar4 + 1;
    *piVar4 = iVar10;
    if (puVar5 == puVar8) goto LAB_0c9b9bde;
LAB_0c9b99a6:
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar13 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0;
    uVar18 = FUN_0ca48584(puVar5,&puStack_100,iVar14);
    piVar4 = (int *)FUN_0ca40254();
    if (*piVar4 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = uVar13;
      if (puStack_100 != puVar8) goto LAB_0c9b99e0;
    }
    else if (puStack_100 == puVar8) {
      if (*piVar4 == 0x22) {
        if ((int)((ulonglong)uVar18 >> 0x20) < (int)(uint)((int)uVar18 == 0)) {
          uVar13 = 0;
          uVar15 = 0x80000000;
        }
        else {
          uVar13 = 0xffffffff;
          uVar15 = 0x7fffffff;
        }
        uVar18 = CONCAT44(uVar15,uVar13);
        *param_4 = 4;
      }
    }
    else {
LAB_0c9b99e0:
      uVar18 = 0;
      *param_4 = 4;
    }
  }
  *param_5 = uVar18;
  FUN_0c9b6d74(&uStack_fc,piStack_110,piStack_10c,param_4);
  if ((param_1 == (int *)0x0) ||
     ((param_1[3] == param_1[4] && (iVar14 = (**(code **)(*param_1 + 0x24))(param_1), iVar14 == -1))
     )) {
    if ((param_2 != (int *)0x0) &&
       ((param_2[4] != param_2[3] ||
        (iVar14 = (**(code **)(*param_2 + 0x24))(param_2), iVar14 != -1)))) {
      param_1 = (int *)0x0;
      goto LAB_0c9b9a30;
    }
    param_1 = (int *)0x0;
  }
  else if ((param_2 == (int *)0x0) ||
          ((param_2[3] == param_2[4] &&
           (iVar14 = (**(code **)(*param_2 + 0x24))(param_2), iVar14 == -1)))) goto LAB_0c9b9a30;
  *param_4 = *param_4 | 2;
LAB_0c9b9a30:
  if ((int)(uStack_f0 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_e8,uStack_f0 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_fc << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(uStack_f4,uStack_fc & 0xfffffffe);
  return param_1;
code_r0x0c9b9a60:
  if (param_2 == (int *)0x0) goto LAB_0c9b9bea;
  goto LAB_0c9b98b0;
LAB_0c9b9bea:
  uVar17 = uStack_fc & 1;
  param_1 = (int *)0x0;
  piVar4 = piStack_10c;
  goto joined_r0x0c9b9b46;
}


