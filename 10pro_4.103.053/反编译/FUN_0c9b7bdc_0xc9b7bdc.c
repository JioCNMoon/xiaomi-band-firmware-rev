// FUN_0c9b7bdc @ 0xc9b7bdc  (thumb)

int * FUN_0c9b7bdc(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,uint *param_5,
                  undefined8 *param_6)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined8 uVar13;
  byte *pbStack_120;
  uint uStack_11c;
  int iStack_118;
  int *piStack_114;
  byte bStack_10e;
  byte bStack_10d;
  byte *pbStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  byte *pbStack_f4;
  undefined1 auStack_f0 [32];
  int aiStack_d0 [41];
  
  FUN_0c9b6ef0(&uStack_108,param_4,auStack_f0,&bStack_10e,&bStack_10d);
  uStack_f8 = 0;
  pbStack_f4 = (byte *)0x0;
  uStack_fc = 0x14;
  if (param_2 != (int *)0x0) {
    iStack_118 = 0;
    pbVar9 = (byte *)((int)&uStack_fc + 1);
    piStack_114 = aiStack_d0;
    bVar1 = true;
    uStack_11c = 0x45;
    pbVar12 = pbVar9;
    goto LAB_0c9b7856;
  }
  if (param_3 != (int *)0x0) {
    pbVar9 = (byte *)((int)&uStack_fc + 1);
    bVar1 = true;
    uStack_11c = 0x45;
    piStack_114 = aiStack_d0;
    iStack_118 = 0;
    pbVar12 = pbVar9;
LAB_0c9b76c6:
    if ((param_3[4] != param_3[3]) || (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)
       ) {
      param_2 = (int *)0x0;
      do {
        pbStack_120 = (byte *)((int)&uStack_fc + 1);
        if ((int)(uStack_fc << 0x1f) < 0) {
          if (pbVar12 != pbVar9 + uStack_f8) goto LAB_0c9b76e6;
          uVar6 = uStack_f8 * 2;
          pbVar9 = pbStack_f4;
          uVar8 = uStack_f8;
          uVar11 = uVar6;
          if (uStack_f8 < uStack_f8 << 1) {
            iVar3 = (uStack_fc & 0xfffffffe) - 1;
            if (iVar3 - uStack_f8 < uStack_f8) {
LAB_0c9b7b7e:
              FUN_0c9c2924(&uStack_fc,iVar3,uVar6 - iVar3,uVar8,uVar8,0,0);
              uStack_f8 = uVar8;
              if (-1 < (int)(uStack_fc << 0x1f)) goto LAB_0c9b7b42;
            }
            pbStack_120 = pbStack_f4 + uStack_f8;
            pbVar9 = pbStack_f4;
            uVar8 = uStack_f8;
LAB_0c9b7b12:
            func_0x0cbbb510(pbStack_120,0,uVar8);
            uVar11 = uVar6;
            if ((uStack_fc & 1) == 0) {
              uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar6 << 1));
              uVar11 = uStack_f8;
            }
          }
LAB_0c9b77ac:
          uStack_f8 = uVar11;
          pbStack_120 = (byte *)((int)&uStack_fc + 1);
          pbVar9[uVar6] = 0;
          if ((int)((uStack_fc & 0xff) << 0x1f) < 0) {
            uVar11 = (uStack_fc & 0xfffffffe) - 1;
            pbVar9 = pbStack_f4;
            uVar6 = uVar11;
            if (uStack_f8 < uVar11) {
              iVar3 = uVar11 - uStack_f8;
              pbStack_120 = pbStack_f4 + uStack_f8;
LAB_0c9b7ae2:
              func_0x0cbbb510(pbStack_120,0,iVar3);
              uVar6 = uVar11;
              if (-1 < (int)(uStack_fc << 0x1f)) {
                uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar11 << 1));
                uVar6 = uStack_f8;
              }
            }
          }
          else {
            uVar6 = uStack_fc >> 1 & 0x7f;
            if ((uStack_fc & 0xff) < 0x14) {
              pbVar9 = (byte *)((int)&uStack_fc + 1);
              pbStack_120 = pbStack_120 + uVar6;
              uVar11 = 10;
              iVar3 = 10 - uVar6;
              goto LAB_0c9b7ae2;
            }
            uVar11 = 10;
            uStack_fc = CONCAT31(uStack_fc._1_3_,0x14);
            pbVar9 = pbStack_120;
            uVar6 = uStack_f8;
          }
          uStack_f8 = uVar6;
          pbStack_120 = (byte *)((int)&uStack_fc + 1);
          pbVar9[uVar11] = 0;
          pbVar9 = pbStack_f4;
          if (-1 < (int)(uStack_fc << 0x1f)) {
            pbVar9 = pbStack_120;
          }
          pbVar7 = (byte *)param_2[3];
          pbVar12 = pbVar9 + uVar8;
          if (pbVar7 == (byte *)param_2[4]) goto LAB_0c9b77f8;
LAB_0c9b76f0:
          bVar2 = *pbVar7;
          pbVar7 = pbVar12;
          if (bStack_10e != bVar2) goto LAB_0c9b76fe;
LAB_0c9b780c:
          if (!bVar1) goto LAB_0c9b787a;
          pbVar7 = pbVar12 + 1;
          *pbVar12 = 0x2e;
          uVar8 = uStack_104;
          if ((uStack_108 & 1) == 0) {
            uVar8 = uStack_108 >> 1 & 0x7f;
          }
          if ((uVar8 == 0) || (0x9c < (int)piStack_114 - (int)aiStack_d0)) {
            bVar1 = false;
          }
          else {
            bVar1 = false;
            *piStack_114 = iStack_118;
            piStack_114 = piStack_114 + 1;
          }
LAB_0c9b7848:
          iVar3 = param_2[3];
          pbVar12 = pbVar7;
          if (iVar3 != param_2[4]) goto LAB_0c9b7852;
LAB_0c9b7978:
          (**(code **)(*param_2 + 0x28))(param_2);
        }
        else {
          uVar8 = (uint)((byte)uStack_fc >> 1);
          if (pbVar12 == pbVar9 + ((byte)uStack_fc >> 1)) {
            uVar6 = uVar8 * 2;
            if (uVar8 < uVar8 << 1) {
              if (10 - uVar8 < uVar8) {
                iVar3 = 10;
                goto LAB_0c9b7b7e;
              }
LAB_0c9b7b42:
              pbVar9 = (byte *)((int)&uStack_fc + 1);
              pbStack_120 = pbStack_120 + uVar8;
              goto LAB_0c9b7b12;
            }
            uStack_fc = CONCAT31(uStack_fc._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_fc >> 1) << 2));
            pbVar9 = pbStack_120;
            uVar11 = uStack_f8;
            goto LAB_0c9b77ac;
          }
LAB_0c9b76e6:
          pbVar7 = (byte *)param_2[3];
          if (pbVar7 != (byte *)param_2[4]) goto LAB_0c9b76f0;
LAB_0c9b77f8:
          bVar2 = (**(code **)(*param_2 + 0x24))(param_2);
          pbVar7 = pbVar12;
          if (bStack_10e == bVar2) goto LAB_0c9b780c;
LAB_0c9b76fe:
          if (bStack_10d == bVar2) {
            uVar8 = uStack_108 & 1;
            uVar6 = uStack_104;
            if ((uStack_108 & 1) == 0) {
              uVar6 = (uStack_108 & 0xff) >> 1;
            }
            if (uVar6 != 0) {
              piVar5 = piStack_114;
              if (bVar1) {
                if ((int)piStack_114 - (int)aiStack_d0 < 0x9d) {
                  *piStack_114 = iStack_118;
                  iStack_118 = 0;
                  piStack_114 = piStack_114 + 1;
                }
                goto LAB_0c9b7848;
              }
              goto joined_r0x0c9b793a;
            }
          }
          iVar3 = func_0x0cbbb0f0(auStack_f0,bVar2,0x20);
          pbVar12 = pbVar7;
          if ((iVar3 == 0) || (iVar3 = iVar3 - (int)auStack_f0, 0x1f < iVar3)) goto LAB_0c9b787a;
          bVar2 = *(byte *)(iVar3 + 0x2ce12fe0);
          uVar8 = (uint)bVar2;
          if ((uVar8 != 0x2d) && (uVar8 != 0x2b)) {
            if ((uVar8 & 0xdf) == 0x58) {
              uStack_11c = 0x50;
            }
            else if (uVar8 - 0x61 < 0x1a) {
              if (uVar8 - 0x20 == uStack_11c) {
LAB_0c9b7754:
                uStack_11c = uVar8;
                if (bVar1) {
                  uVar8 = uStack_104;
                  if (-1 < (int)((uStack_108 & 0xff) << 0x1f)) {
                    uVar8 = (uStack_108 & 0xff) >> 1;
                  }
                  if ((uVar8 == 0) || (0x9c < (int)piStack_114 - (int)aiStack_d0)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = false;
                    *piStack_114 = iStack_118;
                    piStack_114 = piStack_114 + 1;
                  }
                }
              }
            }
            else if (uVar8 == uStack_11c) {
              uVar8 = uStack_11c;
              if (uStack_11c - 0x41 < 0x1a) {
                uVar8 = uStack_11c + 0x20 & 0xff;
              }
              goto LAB_0c9b7754;
            }
            pbVar12 = pbVar7 + 1;
            *pbVar7 = bVar2;
            pbVar7 = pbVar12;
            if (iVar3 < 0x16) {
              iStack_118 = iStack_118 + 1;
            }
            goto LAB_0c9b7848;
          }
          if (pbVar9 != pbVar7) {
            uVar8 = (uint)pbVar7[-1];
            if (uVar8 - 0x61 < 0x1a) {
              uVar8 = uVar8 - 0x20;
            }
            uVar6 = uStack_11c;
            if (uStack_11c - 0x61 < 0x1a) {
              uVar6 = uStack_11c - 0x20;
            }
            if (uVar6 != uVar8) goto LAB_0c9b787a;
          }
          pbVar12 = pbVar7 + 1;
          *pbVar7 = bVar2;
          iVar3 = param_2[3];
          if (iVar3 == param_2[4]) goto LAB_0c9b7978;
LAB_0c9b7852:
          param_2[3] = iVar3 + 1;
        }
LAB_0c9b7856:
        if ((param_2[3] == param_2[4]) &&
           (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1)) goto code_r0x0c9b7928;
        if ((param_3 != (int *)0x0) &&
           ((param_3[3] != param_3[4] ||
            (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)))) goto LAB_0c9b787a;
        param_3 = (int *)0x0;
      } while( true );
    }
    param_2 = (int *)0x0;
    param_3 = param_2;
LAB_0c9b787a:
    uVar8 = uStack_108 & 1;
    pbVar7 = pbVar12;
    piVar5 = piStack_114;
    goto joined_r0x0c9b793a;
  }
  piVar5 = aiStack_d0;
  pbVar9 = (byte *)((int)&uStack_fc + 1);
  bVar1 = true;
  uVar8 = uStack_108 & 1;
  iStack_118 = 0;
  pbVar7 = pbVar9;
joined_r0x0c9b793a:
  if (uVar8 == 0) {
    uStack_104 = uStack_108 >> 1 & 0x7f;
  }
  piStack_114 = piVar5;
  if (((uStack_104 != 0) && (bVar1)) && ((int)piVar5 - (int)aiStack_d0 < 0x9d)) {
    piStack_114 = piVar5 + 1;
    *piVar5 = iStack_118;
  }
  if (pbVar9 == pbVar7) {
LAB_0c9b78cc:
    uVar13 = 0;
LAB_0c9b78d0:
    *param_5 = 4;
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0;
    uVar13 = FUN_0ca495e4(pbVar9,&pbStack_10c);
    piVar5 = (int *)FUN_0ca40254();
    if (*piVar5 != 0) {
      if (pbStack_10c != pbVar7) goto LAB_0c9b78cc;
      if (*piVar5 != 0x22) goto LAB_0c9b78d6;
      goto LAB_0c9b78d0;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = uVar10;
    if (pbStack_10c != pbVar7) goto LAB_0c9b78cc;
  }
LAB_0c9b78d6:
  *param_6 = uVar13;
  FUN_0c9b6d74(&uStack_108,aiStack_d0,piStack_114,param_5);
  if ((param_2 == (int *)0x0) ||
     ((param_2[3] == param_2[4] && (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1))))
  {
    if ((param_3 != (int *)0x0) &&
       ((param_3[4] != param_3[3] || (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1))
       )) {
      param_2 = (int *)0x0;
      goto LAB_0c9b7a96;
    }
    param_2 = (int *)0x0;
  }
  else if ((param_3 == (int *)0x0) ||
          ((param_3[4] == param_3[3] &&
           (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)))) goto LAB_0c9b7a96;
  *param_5 = *param_5 | 2;
LAB_0c9b7a96:
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c9c1eac(pbStack_f4,uStack_fc & 0xfffffffe);
  }
  if (-1 < (int)(uStack_108 << 0x1f)) {
    return param_2;
  }
  FUN_0c9c1eac(uStack_100,uStack_108 & 0xfffffffe);
  return param_2;
code_r0x0c9b7928:
  if (param_3 == (int *)0x0) goto code_r0x0c9b792e;
  goto LAB_0c9b76c6;
code_r0x0c9b792e:
  uVar8 = uStack_108 & 1;
  param_2 = (int *)0x0;
  pbVar7 = pbVar12;
  piVar5 = piStack_114;
  goto joined_r0x0c9b793a;
}


