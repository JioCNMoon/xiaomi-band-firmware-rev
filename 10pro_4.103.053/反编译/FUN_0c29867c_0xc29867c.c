// FUN_0c29867c @ 0xc29867c  (thumb)

char FUN_0c29867c(int *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    *param_4 = 1;
    return '\0';
  }
  *param_4 = *(byte *)(param_1 + 5) & 1;
  cVar13 = *(char *)(iVar7 + 0xc);
  if (cVar13 != '\x01') {
    if (cVar13 == '\x02') {
      *param_4 = 1;
      return '\0';
    }
    if (cVar13 != '\0') {
      return '\0';
    }
    piVar14 = *(int **)(iVar7 + 8);
    iVar20 = param_1[2];
    iVar17 = param_1[3];
    lVar24 = FUN_0c297ec0(param_2);
    iVar9 = (int)((ulonglong)lVar24 >> 0x20);
    uVar10 = (uint)lVar24;
    if (lVar24 < 0) {
      FUN_0c29cd8c(param_2,0x2cbe892c);
      return '\x1c';
    }
    FUN_0c2be79c(&uStack_48);
    *(undefined4 *)(iVar20 + 0x20) = uStack_48;
    *(undefined4 *)(iVar20 + 0x24) = uStack_44;
    *(undefined4 *)(iVar20 + 0x28) = uStack_40;
    *(undefined4 *)(iVar20 + 0x2c) = uStack_3c;
    pcVar3 = pcRam200d3008;
    if (*(char *)(iVar17 + 0x310) == '\0') {
      iVar18 = *piVar14;
      if (iVar18 == 0) {
        return '\a';
      }
      iVar17 = *(int *)(iVar18 + 4);
      iVar16 = iVar18;
    }
    else {
      iVar16 = *piVar14;
      iVar17 = (uint)(*(char *)(iVar17 + 0x310) == '\x01') * 2;
      iVar18 = iVar16;
      if (iVar16 == 0) {
        return '\a';
      }
      do {
        if (*(int *)(iVar18 + 4) == iVar17) break;
        iVar18 = *(int *)(iVar18 + 0x1c);
      } while (iVar18 != 0);
    }
    do {
      if (*(int *)(iVar16 + 4) == 0) {
        iVar19 = iVar16;
        if (iVar18 != 0) goto LAB_0c298b4e;
        uStack_58 = *(undefined4 *)(iVar20 + 4);
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0x14) = 0;
        puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
        if (puVar6 == (undefined4 *)0x0) {
          return '\x1b';
        }
        uVar11 = 0x2cc1dbdc;
        iVar19 = 0;
        iVar17 = 0;
        goto LAB_0c298b84;
      }
      iVar16 = *(int *)(iVar16 + 0x1c);
    } while (iVar16 != 0);
    iVar19 = iVar16;
    if (iVar18 == 0) {
      return '\a';
    }
LAB_0c298b4e:
    uStack_58 = *(undefined4 *)(iVar20 + 4);
    *(undefined4 *)(iVar20 + 0x10) = 0;
    *(undefined4 *)(iVar20 + 0x14) = 0;
    puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
    if (puVar6 == (undefined4 *)0x0) {
      return '\x1b';
    }
    uVar11 = 0x2cc1dbdc;
    iVar16 = iVar18;
    if (iVar17 == 2) {
      uVar11 = 0x2cbe8924;
    }
LAB_0c298b84:
    *puVar6 = uVar11;
    puVar6[3] = uStack_58;
    puVar6[5] = 0;
    puVar6[1] = iVar16;
    puVar6[2] = iVar17;
    puVar6[6] = 0;
    puVar6[7] = 0;
    do {
      iVar16 = *(int *)(iVar16 + 0x1c);
      lVar2 = lVar24;
      if (iVar16 == 0) goto LAB_0c298bc2;
    } while (iVar17 != *(int *)(iVar16 + 4));
    if ((int)(uint)(uVar10 < 0x259) <= iVar9) {
      lVar2 = CONCAT44(iVar9 >> 1,uVar10 >> 1 | iVar9 * -0x80000000);
    }
LAB_0c298bc2:
    *(longlong *)(puVar6 + 0xc) = lVar2;
    *(undefined2 *)(puVar6 + 0xe) = 0x703;
    *(undefined4 **)(iVar20 + 0x10) = puVar6;
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe8940,*puVar6,puVar6[0xc],puVar6[0xd]);
    }
    pcVar3 = pcRam200d3008;
    if (iVar19 != 0) {
      uVar11 = *(undefined4 *)(param_2 + 0x1d0);
      *(undefined4 *)(iVar20 + 0x14) = 0;
      uVar22 = *(undefined4 *)(iVar20 + 4);
      uVar21 = *(undefined4 *)(iVar20 + 0x10);
      puVar6 = (undefined4 *)(*pcVar3)(1,0x430);
      if (puVar6 == (undefined4 *)0x0) {
        return '\x1b';
      }
      puVar6[1] = iVar19;
      puVar6[2] = 0;
      puVar6[3] = uVar22;
      puVar6[5] = uVar21;
      puVar6[6] = uVar11;
      puVar6[7] = 0;
      *puVar6 = 0x2cc1dbdc;
      do {
        iVar19 = *(int *)(iVar19 + 0x1c);
        if (iVar19 == 0) goto LAB_0c298712;
      } while (*(int *)(iVar19 + 4) != 0);
      if ((int)(uint)(uVar10 < 0x259) <= iVar9) {
        lVar24 = CONCAT44(iVar9 >> 1,uVar10 >> 1 | iVar9 * -0x80000000);
      }
LAB_0c298712:
      *(longlong *)(puVar6 + 0xc) = lVar24;
      *(undefined2 *)(puVar6 + 0xe) = 0x704;
      *(undefined4 **)(iVar20 + 0x14) = puVar6;
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8940,*puVar6,puVar6[0xc],puVar6[0xd]);
      }
      FUN_0c2b4048(param_2,6,*(undefined4 *)(param_2 + 0x1d0),0,6);
    }
    *(undefined1 *)(iVar7 + 0xc) = 1;
  }
  iVar9 = param_1[2];
  iVar17 = param_1[3];
LAB_0c298772:
  iVar16 = 0;
  *param_4 = 0;
  FUN_0c2be79c(&uStack_38);
  iVar18 = 0;
  iVar20 = 0;
  puVar6 = (undefined4 *)(iVar9 + 0xc);
  do {
    puVar6 = puVar6 + 1;
    puVar15 = (undefined4 *)*puVar6;
    if ((puVar15 != (undefined4 *)0x0) &&
       (uVar10 = (uint)*(byte *)(puVar15 + 0x10), -1 < (int)(uVar10 << 0x1e))) {
      if ((int)(uVar10 << 0x1f) < 0) {
        *param_4 = (byte)((uVar10 << 0x1d) >> 0x1f);
        uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
        uVar4 = uVar8;
        if (uVar8 == 0) {
          if ((int)(uVar10 << 0x1d) < 0) {
            if (param_2 != 0) {
LAB_0c298954:
              if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) goto LAB_0c29895c;
LAB_0c298982:
              if (*param_4 == 0) {
                iVar16 = iVar16 + 1;
                goto LAB_0c2987a8;
              }
            }
            *(undefined4 **)(iVar9 + 0x18) = puVar15;
            *(undefined4 *)(iVar9 + (iVar20 + 4) * 4) = 0;
            goto LAB_0c298c50;
          }
          uVar4 = FUN_0c296efc(puVar15[4],param_2,0,param_4);
          *(char *)((int)puVar15 + 0x39) = (char)uVar4;
          if (uVar4 != 0) goto LAB_0c2989f2;
          if (*param_4 != 0) {
            *(byte *)(puVar15 + 0x10) = *(byte *)(puVar15 + 0x10) & 0xf9 | 6;
            if (param_2 != 0) goto LAB_0c298954;
            goto LAB_0c298982;
          }
          uVar25 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,puVar15[8],puVar15[9],
                                puVar15[10],puVar15[0xb]);
          iVar19 = (int)((ulonglong)uVar25 >> 0x20);
          uVar10 = puVar15[0xc];
          iVar12 = puVar15[0xd];
          bVar23 = (uint)uVar25 < uVar10;
          if ((int)((iVar19 - iVar12) - (uint)bVar23) < 0 !=
              (SBORROW4(iVar19,iVar12) != SBORROW4(iVar19 - iVar12,(uint)bVar23))) {
            uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
            if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0))
            goto LAB_0c29895c;
            goto LAB_0c29897e;
          }
          if (param_2 != 0) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_2,0x2cbe895c,*puVar15,iVar12,uVar10,iVar12);
            }
            uVar8 = 0x1c;
            puVar15[0xf] = 0x6e;
            *(undefined1 *)((int)puVar15 + 0x39) = 0x1c;
            bVar1 = *(byte *)(param_2 + 0x65e);
            goto joined_r0x0c2989fa;
          }
          puVar15[0xf] = 0x6e;
          *(undefined1 *)((int)puVar15 + 0x39) = 0x1c;
          if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) goto LAB_0c2987a8;
          iVar19 = puVar15[0xf];
LAB_0c298b08:
          *(int *)(param_2 + 0x8ac) = iVar19;
          puVar5 = (undefined4 *)FUN_0ca40254();
          *puVar5 = puVar15[0xf];
        }
        else {
LAB_0c2989f2:
          if (param_2 != 0) {
            bVar1 = *(byte *)(param_2 + 0x65e);
            uVar8 = uVar4;
joined_r0x0c2989fa:
            if ((int)((uint)bVar1 << 0x1c) < 0) {
LAB_0c29895c:
              if (0 < *(int *)(*param_1 + 8)) {
                FUN_0c29cf04(param_2,param_1,0x2cbe8988,*puVar15,uVar8,*param_4);
              }
              uVar8 = (uint)*(byte *)((int)puVar15 + 0x39);
LAB_0c29897e:
              if (uVar8 == 0) goto LAB_0c298982;
            }
          }
          if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) goto LAB_0c2987a8;
          iVar19 = puVar15[0xf];
          if (iVar19 != 0) goto LAB_0c298b08;
        }
        uVar25 = FUN_0c297ec0(param_2,&uStack_38);
        piVar14 = (int *)((ulonglong)uVar25 >> 0x20);
        if (param_1[4] == 0) {
          iVar19 = puVar15[1];
          if (iVar19 == 0) {
            iVar19 = 0;
          }
          else {
            do {
              iVar19 = *(int *)(iVar19 + 0x1c);
              if (iVar19 == 0) break;
            } while (puVar15[2] != *(int *)(iVar19 + 4));
          }
          puVar15[1] = iVar19;
          FUN_0c2983c4(param_1,param_2,puVar15,iVar19,uVar25);
          bVar1 = *(byte *)(puVar15 + 0x10);
          piVar14 = extraout_r1_00;
        }
        else {
          puVar15[0xf] = 0;
          *(undefined1 *)((int)puVar15 + 0x39) = 7;
          *(byte *)(puVar15 + 0x10) = *(byte *)(puVar15 + 0x10) & 0xf8 | 3;
          bVar1 = *(byte *)(puVar15 + 0x10);
        }
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
             (0 < *(int *)(*param_1 + 8))) {
            FUN_0c29cf04(param_2,param_1,0x2cbe89a8,*puVar15);
          }
        }
        else {
          if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
             (piVar14 = param_1, 0 < *(int *)(*param_1 + 8))) {
            FUN_0c29cf04(param_2,param_1,0x2cbe89b0,*puVar15);
            piVar14 = extraout_r1_01;
          }
          iVar16 = iVar16 + 1;
          FUN_0c2b4048(param_2,piVar14,0,0,8);
        }
      }
      else {
        iVar18 = iVar18 + 1;
      }
    }
LAB_0c2987a8:
    if (iVar20 != 0) break;
    iVar20 = 1;
  } while( true );
  if (*(int *)(iVar9 + 0x18) != 0) {
LAB_0c298c50:
    *param_4 = 1;
    *(undefined1 *)(iVar7 + 0xc) = 2;
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    param_1[1] = *(int *)(*(int *)(iVar7 + 0x18) + 0x10);
    *(undefined4 *)(*(int *)(iVar7 + 0x18) + 0x10) = 0;
    FUN_0c29856c(param_1[2],param_2);
    FUN_0c2971c0(param_1[1],param_2,1,0x100,0,0);
    iVar7 = param_1[3];
    if ((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x44) & 0x30) != 0) {
      FUN_0c2b7f38(&uStack_48,param_2,5);
      iVar7 = param_1[3];
    }
    FUN_0c2c2364(param_2,iVar7);
    *(int *)(param_2 + 0xd18) = *(int *)(param_2 + 0xd18) + 1;
    return '\0';
  }
  if (iVar16 == 0 && iVar18 == 0) goto LAB_0c2987c6;
  FUN_0c297ec0(param_2,&uStack_38);
  if (extraout_r1 < 0) {
    uVar25 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x708),
                          *(undefined4 *)(param_2 + 0x70c),*(undefined4 *)(param_2 + 0x710),
                          *(undefined4 *)(param_2 + 0x714));
    FUN_0c29cd8c(param_2,0x2cbe89c0,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    return '\x1c';
  }
  if (iVar18 < 1) goto LAB_0c298926;
  iVar20 = 0;
  puVar6 = (undefined4 *)(iVar9 + 0xc);
  do {
    puVar6 = puVar6 + 1;
    puVar15 = (undefined4 *)*puVar6;
    if ((puVar15 != (undefined4 *)0x0) && (-1 < (int)((uint)*(byte *)(puVar15 + 0x10) << 0x1f))) {
      if ((puVar15[5] == 0) || (-1 < (int)((uint)*(byte *)(puVar15[5] + 0x40) << 0x1e))) {
        uVar25 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar9 + 0x20),
                              *(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar9 + 0x28),
                              *(undefined4 *)(iVar9 + 0x2c));
        iVar18 = (int)((ulonglong)uVar25 >> 0x20);
        iVar19 = puVar15[7];
        bVar23 = (uint)uVar25 < (uint)puVar15[6];
        if ((int)((iVar18 - iVar19) - (uint)bVar23) < 0 !=
            (SBORROW4(iVar18,iVar19) != SBORROW4(iVar18 - iVar19,(uint)bVar23))) goto LAB_0c29891a;
      }
      uVar25 = FUN_0c297ec0(param_2,&uStack_38);
      FUN_0c2983c4(param_1,param_2,puVar15);
      if ((int)((uint)*(byte *)(puVar15 + 0x10) << 0x1e) < 0) {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe89a8,*puVar15,uVar25);
        }
      }
      else {
        if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe89e4,*puVar15,puVar15[0xc],puVar15[0xd]);
        }
        iVar16 = iVar16 + 1;
        iVar20 = iVar20 + 1;
      }
    }
LAB_0c29891a:
  } while ((undefined4 *)(iVar9 + 0x14) != puVar6);
  if (iVar20 < 1) goto LAB_0c298926;
  goto LAB_0c298772;
LAB_0c298926:
  if (0 < iVar16) {
    *param_4 = 0;
    return '\0';
  }
LAB_0c2987c6:
  if (param_2 == 0) {
    iVar7 = *(int *)(iVar9 + 0x10);
    if (((iVar7 != 0) && ((int)((uint)*(byte *)(iVar7 + 0x40) << 0x1f) < 0)) &&
       (cVar13 = *(char *)(iVar7 + 0x39), cVar13 != '\0')) goto LAB_0c29882e;
LAB_0c298e0e:
    puVar6 = *(undefined4 **)(iVar9 + 0x14);
joined_r0x0c298e78:
    if (puVar6 != (undefined4 *)0x0) {
LAB_0c29881e:
      if (((int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f) < 0) &&
         (cVar13 = *(char *)((int)puVar6 + 0x39), cVar13 != '\0')) goto LAB_0c29882e;
    }
  }
  else {
    uVar10 = (uint)*(byte *)(param_2 + 0x65e);
    if ((int)(uVar10 << 0x1c) < 0) {
      iVar7 = *param_1;
      if (*(int *)(iVar7 + 8) < 1) {
        puVar6 = *(undefined4 **)(iVar9 + 0x10);
        if (puVar6 != (undefined4 *)0x0) {
LAB_0c298d02:
          if (0 < *(int *)(iVar7 + 8)) {
            FUN_0c29cf04(param_2,param_1,0x2cbe8a1c,*puVar6,*(byte *)(puVar6 + 0x10) & 1,
                         *(undefined1 *)((int)puVar6 + 0x39));
          }
          if (((int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f) < 0) &&
             (cVar13 = *(char *)((int)puVar6 + 0x39), cVar13 != '\0')) goto LAB_0c29882e;
        }
      }
      else {
        FUN_0c29cf04(param_2,param_1,0x2cbe8a04);
        puVar6 = *(undefined4 **)(iVar9 + 0x10);
        if (puVar6 != (undefined4 *)0x0) {
          uVar10 = (uint)*(byte *)(param_2 + 0x65e);
          if (-1 < (int)(uVar10 << 0x1c)) goto LAB_0c2987e0;
          iVar7 = *param_1;
          goto LAB_0c298d02;
        }
      }
      puVar6 = *(undefined4 **)(iVar9 + 0x14);
      if (puVar6 != (undefined4 *)0x0) {
        uVar10 = (uint)*(byte *)(param_2 + 0x65e);
LAB_0c2987f6:
        if (((int)(uVar10 << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
          FUN_0c29cf04(param_2,param_1,0x2cbe8a1c,*puVar6,*(byte *)(puVar6 + 0x10) & 1,
                       *(undefined1 *)((int)puVar6 + 0x39));
        }
        goto LAB_0c29881e;
      }
    }
    else {
      puVar6 = *(undefined4 **)(iVar9 + 0x10);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)(iVar9 + 0x14);
        goto joined_r0x0c298e78;
      }
LAB_0c2987e0:
      if (-1 < (int)((uint)*(byte *)(puVar6 + 0x10) << 0x1f)) goto LAB_0c298e0e;
      cVar13 = *(char *)((int)puVar6 + 0x39);
      if (cVar13 != '\0') goto LAB_0c29882e;
      puVar6 = *(undefined4 **)(iVar9 + 0x14);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c2987f6;
    }
  }
  cVar13 = '\a';
LAB_0c29882e:
  if ((int)((uint)*(byte *)(iVar17 + 0x1c0) << 0x1e) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x78);
  }
  else if ((int)((uint)*(byte *)(iVar17 + 0x1c0) << 0x1f) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x98);
  }
  else if ((int)((uint)*(byte *)(iVar17 + 0x1c1) << 0x1e) < 0) {
    uVar11 = *(undefined4 *)(iVar17 + 0x68);
  }
  else {
    uVar11 = *(undefined4 *)(iVar17 + 0x50);
  }
  uVar22 = *(undefined4 *)(iVar17 + 0x2fc);
  uVar25 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0x708),
                        *(undefined4 *)(param_2 + 0x70c),*(undefined4 *)(param_2 + 0x710),
                        *(undefined4 *)(param_2 + 0x714));
  uVar21 = FUN_0c2be5e8(cVar13);
  FUN_0c29cd8c(param_2,0x2cbe8a3c,uVar11,uVar22,uVar25,uVar21);
  if (*(int *)(param_2 + 0x8ac) == 0x6e) {
    return '\x1c';
  }
  return cVar13;
}


