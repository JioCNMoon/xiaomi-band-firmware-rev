// FUN_0c561c88 @ 0xc561c88  (thumb)

undefined4 * FUN_0c561c88(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *unaff_r4;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint *unaff_r8;
  uint *puVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  byte *pbStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30;
  uint *puStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = (uint)*param_3;
  puVar7 = (uint *)0x0;
LAB_0c561ca6:
  bVar1 = *param_2;
  uVar16 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    puVar13 = (uint *)(uint)(bVar1 >> 1);
    puVar15 = (uint *)(param_2 + 1);
  }
  else {
    puVar13 = *(uint **)(param_2 + 4);
    puVar15 = *(uint **)(param_2 + 8);
  }
  if ((uVar5 & 1) == 0) {
    pbVar14 = param_3 + 1;
    uVar5 = (uint)(*param_3 >> 1);
  }
  else {
    uVar5 = *(uint *)(param_3 + 4);
    pbVar14 = *(byte **)(param_3 + 8);
  }
  uVar4 = (int)puVar13 - (int)puVar7;
  if (puVar13 < puVar7) {
    if ((bVar1 & 1) == 0) goto LAB_0c561dac;
  }
  else {
    if (uVar5 != 0) {
      if ((int)uVar4 < (int)uVar5) goto LAB_0c561d30;
      pbStack_5c = (byte *)((int)puVar15 + (int)puVar7);
      bVar1 = *pbVar14;
      unaff_r8 = (uint *)((int)puVar15 + (int)puVar13);
      pbVar2 = pbStack_5c;
      uVar6 = uVar4;
      do {
        unaff_r4 = (uint *)func_0x0c596668(pbVar2,bVar1,(uVar6 - uVar5) + 1);
        uStack_58 = uVar4;
        uStack_54 = uVar16;
        puStack_50 = puVar15;
        puStack_4c = puVar7;
        if (unaff_r4 == (uint *)0x0) goto LAB_0c561d30;
        iVar10 = FUN_0ca4ed90(unaff_r4,pbVar14,uVar5);
        if (iVar10 == 0) goto LAB_0c561db0;
        pbVar2 = (byte *)((int)unaff_r4 + 1);
        uVar6 = (int)unaff_r8 - (int)pbVar2;
        if ((int)uVar6 < (int)uVar5) goto LAB_0c561d30;
      } while( true );
    }
    if (puVar7 != (uint *)0xffffffff) {
      puVar12 = (undefined1 *)((int)&uStack_40 + 1);
      uStack_40 = 0;
      goto LAB_0c561dee;
    }
  }
  do {
    if (puVar7 <= puVar13) break;
LAB_0c561dac:
    while( true ) {
      FUN_0ca47fd4();
LAB_0c561db0:
      puVar7 = puStack_4c;
      uVar4 = uStack_58;
      puVar15 = puStack_50;
      uVar16 = uStack_54;
      if ((unaff_r8 == unaff_r4) ||
         (unaff_r4 = (uint *)((int)unaff_r4 - (int)puStack_50), unaff_r4 == (uint *)0xffffffff))
      break;
      uVar5 = (int)unaff_r4 - (int)puStack_4c;
      if (uStack_58 <= (uint)((int)unaff_r4 - (int)puStack_4c)) {
        uVar5 = uStack_58;
      }
      if (uVar5 < 0xfffffff0) {
        puVar7 = unaff_r4;
        if (uVar5 < 0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar5 << 1));
          puVar12 = (undefined1 *)((int)&uStack_40 + uVar5 + 1);
          if (uVar5 != 0) {
            uVar16 = (int)&uStack_40 + 1;
            goto LAB_0c561f60;
          }
        }
        else {
          uVar4 = uVar5 + 0x10 & 0xfffffff0;
          uVar16 = FUN_0c9c1e5c(uVar4);
          uStack_40 = uVar4 | 1;
          puVar12 = (undefined1 *)(uVar16 + uVar5);
          uStack_3c = uVar5;
          uStack_38 = uVar16;
LAB_0c561f60:
          func_0x0c595c58(uVar16,pbStack_5c,uVar5);
        }
LAB_0c561dee:
        puVar9 = (uint *)param_1[1];
        puVar15 = (uint *)param_1[2];
        *puVar12 = 0;
        unaff_r4 = puVar7;
        if (puVar9 < puVar15) {
          if (puVar9 == (uint *)0x0) {
            param_1[1] = 0xc;
            goto LAB_0c561f22;
          }
          *puVar9 = uStack_40;
          puVar9[1] = uStack_3c;
          puVar9[2] = uStack_38;
          param_1[1] = puVar9 + 3;
          goto LAB_0c561e14;
        }
        unaff_r8 = (uint *)*param_1;
        iVar10 = (int)puVar9 - (int)unaff_r8;
        uVar5 = (iVar10 >> 2) * -0x55555555 + 1;
        if (uVar5 < 0x15555556) {
          uVar16 = (int)puVar15 - (int)unaff_r8;
          iVar3 = (int)uVar16 >> 2;
          if (uVar16 < 0x7fffffed) {
            if ((uint)(iVar3 * 0x55555556) < uVar5) {
              iVar3 = iVar10 + 0xc;
              goto LAB_0c562070;
            }
            if (iVar3 * 0x55555556 != 0) {
              iVar3 = iVar3 << 3;
              goto LAB_0c562070;
            }
            iVar11 = 0;
            iVar3 = 0;
          }
          else {
            iVar3 = -4;
LAB_0c562070:
            iVar11 = FUN_0c9c1e5c(iVar3);
            unaff_r8 = (uint *)*param_1;
            puVar9 = (uint *)param_1[1];
            iVar3 = iVar3 + iVar11;
          }
          puVar15 = (uint *)(iVar11 + iVar10);
          if (puVar15 != (uint *)0x0) {
            *puVar15 = uStack_40;
            puVar15[1] = uStack_3c;
            puVar15[2] = uStack_38;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
          }
          puVar13 = puVar9;
          puVar17 = puVar15;
          if (puVar9 != unaff_r8) goto LAB_0c561e9e;
          *param_1 = puVar15;
          param_1[1] = puVar15 + 3;
          iVar11 = param_1[2];
          param_1[2] = iVar3;
          goto LAB_0c56211e;
        }
      }
    }
LAB_0c561d30:
  } while (uVar16 == 0);
  if (uVar4 < 0xfffffff0) {
    if (uVar4 < 0xb) {
      auStack_34[0] = (char)(uVar4 << 1);
      unaff_r8 = (uint *)(auStack_34 + 1);
      if (uVar4 != 0) goto LAB_0c5620c2;
    }
    else {
      uVar5 = uVar4 + 0x10 & 0xfffffff0;
      unaff_r8 = (uint *)FUN_0c9c1e5c(uVar5);
      auStack_34 = (undefined1  [4])(uVar5 | 1);
      uStack_30 = uVar4;
      puStack_2c = unaff_r8;
LAB_0c5620c2:
      func_0x0c595c58(unaff_r8,(byte *)((int)puVar15 + (int)puVar7),uVar4);
    }
    unaff_r4 = (uint *)param_1[1];
    puVar7 = (uint *)param_1[2];
    *(byte *)((int)unaff_r8 + uVar4) = 0;
    if (unaff_r4 < puVar7) {
      if (unaff_r4 != (uint *)0x0) {
        *unaff_r4 = (uint)auStack_34;
        unaff_r4[1] = uStack_30;
        unaff_r4[2] = (uint)puStack_2c;
        param_1[1] = unaff_r4 + 3;
        return param_1;
      }
      param_1[1] = 0xc;
      goto LAB_0c562050;
    }
    puVar15 = (uint *)*param_1;
    iVar10 = (int)unaff_r4 - (int)puVar15;
    uVar5 = (iVar10 >> 2) * -0x55555555 + 1;
    if (uVar5 < 0x15555556) {
      uVar16 = (int)puVar7 - (int)puVar15;
      iVar3 = (int)uVar16 >> 2;
      if (uVar16 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar5) {
          iVar3 = iVar10 + 0xc;
          goto LAB_0c5620da;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c5620da;
        }
        iVar11 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c5620da:
        iVar11 = FUN_0c9c1e5c(iVar3);
        puVar15 = (uint *)*param_1;
        unaff_r4 = (uint *)param_1[1];
        iVar3 = iVar11 + iVar3;
      }
      puVar7 = (uint *)(iVar11 + iVar10);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = (uint)auStack_34;
        puVar7[1] = uStack_30;
        puVar7[2] = (uint)puStack_2c;
        auStack_34 = (undefined1  [4])0x0;
        uStack_30 = 0;
        puStack_2c = (uint *)0x0;
      }
      puVar13 = puVar7;
      puVar9 = unaff_r4;
      if (unaff_r4 != puVar15) goto LAB_0c561fde;
      *param_1 = puVar7;
      param_1[1] = puVar7 + 3;
      iVar11 = param_1[2];
      param_1[2] = iVar3;
      goto LAB_0c56213c;
    }
  }
  goto LAB_0c561dac;
LAB_0c561e9e:
  do {
    puVar8 = puVar13 + -3;
    uVar5 = *puVar8;
    uVar16 = puVar13[-2];
    uVar4 = puVar13[-1];
    puVar13[-3] = 0;
    puVar17[-3] = uVar5;
    puVar17[-2] = uVar16;
    puVar17[-1] = uVar4;
    puVar13[-2] = 0;
    puVar13[-1] = 0;
    puVar13 = puVar8;
    puVar17 = puVar17 + -3;
  } while (unaff_r8 != puVar8);
  iVar10 = -0xc - (int)unaff_r8;
  unaff_r8 = (uint *)*param_1;
  puVar13 = (uint *)param_1[1];
  iVar11 = param_1[2];
  *param_1 = puVar15 + ((((uint)((int)puVar9 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  param_1[1] = puVar15 + 3;
  param_1[2] = iVar3;
  puStack_50 = puVar15;
  puStack_4c = puVar9;
  if (unaff_r8 == puVar13) {
LAB_0c56211e:
    if (unaff_r8 == (uint *)0x0) goto LAB_0c561f1a;
  }
  else {
    do {
      while (puVar15 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        puVar13 = puVar15;
        if (puVar15 == unaff_r8) goto LAB_0c561f10;
      }
      FUN_0c9c1eac(puVar13[-1],*puVar15 & 0xfffffffe);
      puVar13 = puVar15;
    } while (puVar15 != unaff_r8);
  }
LAB_0c561f10:
  FUN_0c9c1eac(unaff_r8,iVar11 - (int)unaff_r8);
LAB_0c561f1a:
LAB_0c561f22:
  if (((byte)uStack_40 & 1) != 0) {
    FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
  }
LAB_0c561e14:
  uVar5 = (uint)*param_3;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar16 = *(uint *)(param_3 + 4);
  }
  else {
    uVar16 = (uint)(*param_3 >> 1);
  }
  puVar7 = (uint *)(uVar16 + (int)puVar7);
  goto LAB_0c561ca6;
LAB_0c561fde:
  do {
    puVar17 = puVar9 + -3;
    uVar5 = *puVar17;
    uVar16 = puVar9[-2];
    uVar4 = puVar9[-1];
    puVar9[-3] = 0;
    puVar13[-3] = uVar5;
    puVar13[-2] = uVar16;
    puVar13[-1] = uVar4;
    puVar9[-2] = 0;
    puVar9[-1] = 0;
    puVar13 = puVar13 + -3;
    puVar9 = puVar17;
  } while (puVar15 != puVar17);
  iVar10 = -0xc - (int)puVar15;
  puVar15 = (uint *)*param_1;
  puVar13 = (uint *)param_1[1];
  iVar11 = param_1[2];
  *param_1 = puVar7 + ((((uint)((int)unaff_r4 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  param_1[2] = iVar3;
  param_1[1] = puVar7 + 3;
  if (puVar15 == puVar13) {
LAB_0c56213c:
    if (puVar15 == (uint *)0x0) goto LAB_0c562048;
  }
  else {
    do {
      while (puVar7 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
        puVar13 = puVar7;
        if (puVar7 == puVar15) goto LAB_0c562040;
      }
      FUN_0c9c1eac(puVar13[-1],*puVar7 & 0xfffffffe);
      puVar13 = puVar7;
    } while (puVar7 != puVar15);
  }
LAB_0c562040:
  FUN_0c9c1eac(puVar15,iVar11 - (int)puVar15);
LAB_0c562048:
LAB_0c562050:
  if ((auStack_34[0] & 1) == 0) {
    return param_1;
  }
  FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
  return param_1;
}


