// FUN_0c37ed48 @ 0xc37ed48  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c37ed48(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  bool bVar15;
  int *piStack_78;
  int *piStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint *puStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  uint *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined1 auStack_3c [4];
  uint *puStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar11 = *(int **)(param_2 + 0x58);
  if (piVar11 != (int *)0x0) {
    puVar12 = (undefined4 *)auStack_3c;
LAB_0c37ed60:
    do {
      puVar6 = (uint *)(piVar11 + 2);
      if ((int)((uint)*(byte *)(piVar11 + 2) << 0x1f) < 0) {
        puVar10 = (uint *)piVar11[3];
        if (puVar10 < (uint *)0xb) {
          auStack_3c[0] = (char)((int)puVar10 << 1);
          puVar2 = (undefined4 *)((int)auStack_3c + 1);
          iVar9 = piVar11[4];
LAB_0c37edb8:
          func_0x0c595c58(puVar2,iVar9,(int)puVar10 + 1);
          goto LAB_0c37ed72;
        }
        if (puVar10 < (uint *)0xfffffff0) {
          uStack_44 = (uint)(puVar10 + 4) & 0xfffffff0;
          iStack_48 = piVar11[4];
          puVar2 = (undefined4 *)FUN_0c9c1e5c(uStack_44);
          auStack_3c = (undefined1  [4])(uStack_44 | 1);
          iVar9 = iStack_48;
          puStack_38 = puVar10;
          puStack_34 = puVar2;
          goto LAB_0c37edb8;
        }
LAB_0c37ee66:
        uVar14 = 0xc37ee6b;
        puVar4 = (uint *)FUN_0ca47fd4();
        puVar13 = puVar4 + 10;
        puStack_54 = &uStack_30;
        puVar10 = (uint *)puVar4[9];
        puStack_64 = puVar6;
        piStack_60 = piVar11;
        puStack_5c = puVar12;
        uStack_4c = uVar14;
        uStack_50 = param_3;
        puStack_58 = (undefined1 *)&iStack_48;
        goto joined_r0x0c37ee7e;
      }
      auStack_3c = (undefined1  [4])*puVar6;
      puStack_38 = (uint *)piVar11[3];
      puStack_34 = (undefined4 *)piVar11[4];
LAB_0c37ed72:
      puVar2 = puStack_34;
      puVar6 = puStack_38;
      uStack_30 = piVar11[5];
      iStack_2c = piVar11[6];
      if ((uStack_30 & 0xffff) == param_3) {
        if (((uint)auStack_3c & 1) == 0) {
          *param_1 = (uint)auStack_3c;
          param_1[1] = (uint)puStack_38;
          param_1[2] = (uint)puStack_34;
          return param_1;
        }
        if (puStack_38 < (uint *)0xb) {
          uVar3 = (int)param_1 + 1;
          *(char *)param_1 = (char)((int)puStack_38 << 1);
LAB_0c37ee26:
          func_0x0c595c58(uVar3,puVar2,(int)puVar6 + 1);
          FUN_0c9c1eac(puVar2,(uint)auStack_3c & 0xfffffffe);
          return param_1;
        }
        puVar12 = puStack_34;
        if (puStack_38 < (uint *)0xfffffff0) {
          puVar10 = puStack_38 + 4;
          uVar3 = FUN_0c9c1e5c((uint)puVar10 & 0xfffffff0);
          *param_1 = (uint)puVar10 & 0xfffffff0 | 1;
          param_1[1] = (uint)puVar6;
          param_1[2] = uVar3;
          goto LAB_0c37ee26;
        }
        goto LAB_0c37ee66;
      }
      if (((uint)auStack_3c & 1) == 0) {
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) break;
        goto LAB_0c37ed60;
      }
      FUN_0c9c1eac(puStack_34,(uint)auStack_3c & 0xfffffffe);
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
joined_r0x0c37ee7e:
  if (puVar10 != puVar13) {
    if ((int *)puVar10[6] != (int *)0x0) {
      (**(code **)(*(int *)puVar10[6] + 4))();
    }
    puVar10[6] = 0;
    puVar6 = (uint *)puVar10[1];
    if ((uint *)puVar10[1] == (uint *)0x0) {
      do {
        puVar6 = (uint *)puVar10[2];
        bVar15 = puVar10 == (uint *)*puVar6;
        puVar10 = puVar6;
        if (bVar15) break;
        puVar10 = (uint *)puVar6[2];
      } while (puVar6 != (uint *)*puVar10);
    }
    else {
      do {
        puVar10 = puVar6;
        puVar6 = (uint *)*puVar10;
      } while (puVar6 != (uint *)0x0);
    }
    goto joined_r0x0c37ee7e;
  }
  piVar11 = (int *)puVar4[10];
  if (piVar11 != (int *)0x0) {
    if (*piVar11 != 0) {
      FUN_0c37b4a0();
    }
    if (piVar11[1] != 0) {
      FUN_0c37b4a0();
    }
    FUN_0c9c1eac(piVar11,0x20);
  }
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[9] = (uint)puVar13;
  if ((code *)puVar4[3] == (code *)0x0) {
    piStack_78 = (int *)0x0;
    piStack_74 = (int *)0x0;
LAB_0c37f2d2:
    puVar4[9] = (uint)puVar13;
    if (piStack_78 == (int *)0x0) goto LAB_0c37ef22;
  }
  else {
    (*(code *)puVar4[3])(puVar4);
    piStack_78 = (int *)puVar4[10];
    piStack_74 = (int *)puVar4[0xb];
    puVar4[9] = (uint)&piStack_78;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    if (piStack_74 == (int *)0x0) goto LAB_0c37f2d2;
    piStack_78[2] = (int)&piStack_78;
    if (puVar4[0xb] == 0) {
      puVar4[9] = (uint)puVar13;
    }
    else {
      *(uint **)(puVar4[10] + 8) = puVar13;
    }
  }
  piVar11 = piStack_78;
  if (*piStack_78 != 0) {
    FUN_0c37b4a0();
  }
  if (piVar11[1] != 0) {
    FUN_0c37b4a0();
  }
  FUN_0c9c1eac(piVar11,0x20);
LAB_0c37ef22:
  uVar3 = puVar4[0xf];
  piStack_78 = (int *)puVar4[0x10];
  uStack_6c = puVar4[0x13];
  puVar4[0x13] = 0x3f800000;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  piVar11 = (int *)puVar4[0x11];
  uStack_70 = puVar4[0x12];
  puVar4[0x11] = 0;
  puVar4[0x12] = 0;
  piStack_74 = piVar11;
  if (uStack_70 != 0) {
    piVar7 = (int *)piVar11[1];
    if (((uint)piStack_78 & (int)piStack_78 - 1U) == 0) {
      piVar7 = (int *)((uint)piVar7 & (int)piStack_78 - 1U);
    }
    else if (piStack_78 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)piStack_78 * ((uint)piVar7 / (uint)piStack_78));
    }
    *(int ***)(uVar3 + (int)piVar7 * 4) = &piStack_74;
    if (puVar4[0x12] != 0) {
      uVar5 = puVar4[0x10];
      uVar8 = *(uint *)(puVar4[0x11] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar8 = uVar8 & uVar5 - 1;
      }
      else if (uVar5 <= uVar8) {
        uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
      }
      *(uint **)(puVar4[0xf] + uVar8 * 4) = puVar4 + 0x11;
    }
  }
  while (piVar11 != (int *)0x0) {
    iVar9 = *piVar11;
    FUN_0c9c1eac(piVar11,0x14);
    piVar11 = (int *)iVar9;
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,(int)piStack_78 << 2);
  }
  uVar3 = puVar4[0x14];
  piStack_78 = (int *)puVar4[0x15];
  uStack_6c = puVar4[0x18];
  puVar4[0x18] = 0x3f800000;
  puVar4[0x14] = 0;
  puVar4[0x15] = 0;
  piStack_74 = (int *)puVar4[0x16];
  uStack_70 = puVar4[0x17];
  puVar4[0x16] = 0;
  puVar4[0x17] = 0;
  if (uStack_70 != 0) {
    piVar11 = (int *)piStack_74[1];
    if (((uint)piStack_78 & (int)piStack_78 - 1U) == 0) {
      piVar11 = (int *)((uint)piVar11 & (int)piStack_78 - 1U);
    }
    else if (piStack_78 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)piStack_78 * ((uint)piVar11 / (uint)piStack_78));
    }
    *(int ***)(uVar3 + (int)piVar11 * 4) = &piStack_74;
    if (puVar4[0x17] != 0) {
      uVar5 = puVar4[0x15];
      uVar8 = *(uint *)(puVar4[0x16] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar8 = uVar8 & uVar5 - 1;
      }
      else if (uVar5 <= uVar8) {
        uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
      }
      *(uint **)(puVar4[0x14] + uVar8 * 4) = puVar4 + 0x16;
    }
  }
  if (piStack_74 != (int *)0x0) {
    bVar1 = *(byte *)(piStack_74 + 2);
    piVar11 = piStack_74;
    piVar7 = (int *)*piStack_74;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar11,0x1c);
      }
      else {
        FUN_0c9c1eac(piVar11,0x1c);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 2);
      piVar11 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,(int)piStack_78 << 2);
  }
  uVar3 = puVar4[0x19];
  piStack_78 = (int *)puVar4[0x1a];
  uStack_6c = puVar4[0x1d];
  puVar4[0x1d] = 0x3f800000;
  puVar4[0x19] = 0;
  puVar4[0x1a] = 0;
  piVar11 = (int *)puVar4[0x1b];
  uStack_70 = puVar4[0x1c];
  puVar4[0x1b] = 0;
  puVar4[0x1c] = 0;
  piStack_74 = piVar11;
  if (uStack_70 != 0) {
    piVar7 = (int *)piVar11[1];
    if (((uint)piStack_78 & (int)piStack_78 - 1U) == 0) {
      piVar7 = (int *)((uint)piVar7 & (int)piStack_78 - 1U);
    }
    else if (piStack_78 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)piStack_78 * ((uint)piVar7 / (uint)piStack_78));
    }
    *(int ***)(uVar3 + (int)piVar7 * 4) = &piStack_74;
    if (puVar4[0x1c] != 0) {
      uVar5 = puVar4[0x1a];
      uVar8 = *(uint *)(puVar4[0x1b] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar8 = uVar8 & uVar5 - 1;
      }
      else if (uVar5 <= uVar8) {
        uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
      }
      *(uint **)(puVar4[0x19] + uVar8 * 4) = puVar4 + 0x1b;
    }
  }
  while (piVar11 != (int *)0x0) {
    iVar9 = *piVar11;
    FUN_0c9c1eac(piVar11,0x14);
    piVar11 = (int *)iVar9;
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,(int)piStack_78 << 2);
  }
  uVar3 = puVar4[0x1e];
  piStack_78 = (int *)puVar4[0x1f];
  uStack_6c = puVar4[0x22];
  puVar4[0x22] = 0x3f800000;
  puVar4[0x1e] = 0;
  puVar4[0x1f] = 0;
  piStack_74 = (int *)puVar4[0x20];
  uStack_70 = puVar4[0x21];
  puVar4[0x20] = 0;
  puVar4[0x21] = 0;
  if (uStack_70 != 0) {
    piVar11 = (int *)piStack_74[1];
    if (((uint)piStack_78 & (int)piStack_78 - 1U) == 0) {
      piVar11 = (int *)((uint)piVar11 & (int)piStack_78 - 1U);
    }
    else if (piStack_78 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)piStack_78 * ((uint)piVar11 / (uint)piStack_78));
    }
    *(int ***)(uVar3 + (int)piVar11 * 4) = &piStack_74;
    if (puVar4[0x21] != 0) {
      uVar5 = puVar4[0x1f];
      uVar8 = *(uint *)(puVar4[0x20] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar8 = uVar8 & uVar5 - 1;
      }
      else if (uVar5 <= uVar8) {
        uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
      }
      *(uint **)(puVar4[0x1e] + uVar8 * 4) = puVar4 + 0x20;
    }
  }
  if (piStack_74 != (int *)0x0) {
    bVar1 = *(byte *)(piStack_74 + 7);
    piVar11 = piStack_74;
    piVar7 = (int *)*piStack_74;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[9],piVar11[7] & 0xfffffffe);
        FUN_0c9c1eac(piVar11,0x28);
      }
      else {
        FUN_0c9c1eac(piVar11,0x28);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 7);
      piVar11 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,(int)piStack_78 << 2);
  }
  piVar11 = (int *)puVar4[0x20];
  if (piVar11 != (int *)0x0) {
    bVar1 = *(byte *)(piVar11 + 7);
    piVar7 = (int *)*piVar11;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[9],piVar11[7] & 0xfffffffe);
        FUN_0c9c1eac(piVar11,0x28);
      }
      else {
        FUN_0c9c1eac(piVar11,0x28);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 7);
      piVar11 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  uVar3 = puVar4[0x1e];
  puVar4[0x1e] = 0;
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,puVar4[0x1f] << 2);
  }
  piVar11 = (int *)puVar4[0x1b];
  while (piVar11 != (int *)0x0) {
    iVar9 = *piVar11;
    FUN_0c9c1eac(piVar11,0x14);
    piVar11 = (int *)iVar9;
  }
  uVar3 = puVar4[0x19];
  puVar4[0x19] = 0;
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,puVar4[0x1a] << 2);
  }
  piVar11 = (int *)puVar4[0x16];
  if (piVar11 != (int *)0x0) {
    bVar1 = *(byte *)(piVar11 + 2);
    piVar7 = (int *)*piVar11;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[4],piVar11[2] & 0xfffffffe);
        FUN_0c9c1eac(piVar11,0x1c);
      }
      else {
        FUN_0c9c1eac(piVar11,0x1c);
      }
      if (piVar7 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar7 + 2);
      piVar11 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  uVar3 = puVar4[0x14];
  puVar4[0x14] = 0;
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,puVar4[0x15] << 2);
  }
  piVar11 = (int *)puVar4[0x11];
  while (piVar11 != (int *)0x0) {
    iVar9 = *piVar11;
    FUN_0c9c1eac(piVar11,0x14);
    piVar11 = (int *)iVar9;
  }
  uVar3 = puVar4[0xf];
  puVar4[0xf] = 0;
  if (uVar3 != 0) {
    FUN_0c9c1eac(uVar3,puVar4[0x10] << 2);
  }
  uVar3 = puVar4[0xc];
  if (uVar3 != 0) {
    puVar4[0xd] = uVar3;
    FUN_0c9c1eac(uVar3,puVar4[0xe] - uVar3);
  }
  piVar11 = (int *)puVar4[10];
  if (piVar11 != (int *)0x0) {
    if (*piVar11 != 0) {
      FUN_0c37b4a0();
    }
    if (piVar11[1] != 0) {
      FUN_0c37b4a0();
    }
    FUN_0c9c1eac(piVar11,0x20);
  }
  return puVar4;
}


