// FUN_0c3b8b4c @ 0xc3b8b4c  (thumb)

uint * FUN_0c3b8b4c(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar9 = param_4 - param_3;
  if (0xffffffef < uVar9) {
    puVar3 = (uint *)FUN_0ca47fd4();
    puVar10 = (uint *)puVar3[0x11];
    *puVar3 = 0x2cda4ba0;
    if (puVar10 != (uint *)0x0) {
      puVar7 = (uint *)puVar3[0x12];
      if (puVar10 != puVar7) {
        do {
          while (puVar8 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
            puVar7 = puVar8;
            if (puVar10 == puVar8) goto LAB_0c3b8cb8;
          }
          FUN_0c9c1eac(puVar7[-1],*puVar8 & 0xfffffffe);
          puVar7 = puVar8;
        } while (puVar10 != puVar8);
LAB_0c3b8cb8:
        puVar7 = (uint *)puVar3[0x11];
      }
      puVar3[0x12] = (uint)puVar10;
      FUN_0c9c1eac(puVar7,puVar3[0x13] - (int)puVar7);
    }
    uVar9 = puVar3[0xe];
    if (uVar9 != 0) {
      puVar3[0xf] = uVar9;
      FUN_0c9c1eac(uVar9,puVar3[0x10] - uVar9);
    }
    puVar10 = (uint *)puVar3[0xb];
    if (puVar10 != (uint *)0x0) {
      puVar7 = (uint *)puVar3[0xc];
      if (puVar10 != puVar7) {
        do {
          bVar1 = (byte)puVar7[-3];
          puVar8 = puVar7;
          while( true ) {
            iVar2 = (uint)bVar1 << 0x1f;
            puVar7 = puVar8 + -6;
            if (iVar2 < 0) {
              FUN_0c9c1eac(puVar8[-1],puVar8[-3] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
            }
            if (-1 < (int)((uint)(byte)*puVar7 << 0x1f)) break;
            FUN_0c9c1eac(puVar8[-4],*puVar7 & 0xfffffffe);
            if (puVar10 == puVar7) goto LAB_0c3b8cf2;
            bVar1 = (byte)puVar8[-9];
            puVar8 = puVar7;
          }
        } while (puVar10 != puVar7);
LAB_0c3b8cf2:
        puVar7 = (uint *)puVar3[0xb];
      }
      puVar3[0xc] = (uint)puVar10;
      FUN_0c9c1eac(puVar7,puVar3[0xd] - (int)puVar7);
    }
    uVar9 = puVar3[8];
    if (uVar9 != 0) {
      puVar3[9] = uVar9;
      FUN_0c9c1eac(uVar9,puVar3[10] - uVar9);
    }
    uVar9 = puVar3[5];
    if (uVar9 != 0) {
      puVar3[6] = uVar9;
      FUN_0c9c1eac(uVar9,puVar3[7] - uVar9);
    }
    FUN_0c9b60ec(puVar3 + 2);
    *puVar3 = 0x2cda4a4c;
    if ((int *)puVar3[1] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[1] + 4))();
    }
    FUN_0c9c1eac(puVar3,0x58);
    return puVar3;
  }
  if (uVar9 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar9 * '\x02');
    puVar6 = (undefined1 *)((int)&uStack_38 + 1);
  }
  else {
    uVar5 = uVar9 + 0x10 & 0xfffffff0;
    puVar6 = (undefined1 *)FUN_0c9c1e5c(uVar5);
    uStack_38 = uVar5 | 1;
    uStack_34 = uVar9;
    puStack_30 = puVar6;
  }
  if (param_3 != param_4) {
    iVar2 = func_0x0c595e30(puVar6,param_3,uVar9);
    puVar6 = (undefined1 *)(iVar2 + uVar9);
  }
  *puVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)(uStack_38 << 0x1f) < 0) {
    puVar6 = puStack_30;
    if (uStack_34 == 0) goto LAB_0c3b8c1a;
  }
  else {
    if ((byte)uStack_38 >> 1 == 0) {
      return param_1;
    }
    puVar6 = (undefined1 *)((int)&uStack_38 + 1);
  }
  FUN_0c9c1f24(&uStack_2c,puVar6);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = uStack_2c;
  param_1[1] = uStack_28;
  param_1[2] = (uint)puStack_24;
  uVar5 = uStack_38 & 0xff;
  uVar9 = uStack_28;
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    uVar9 = (uint)(byte)((byte)*param_1 >> 1);
  }
  if (uVar9 == 0) {
    if ((int)(uVar5 << 0x1f) < 0) {
      if (2 < uStack_34) goto LAB_0c3b8c1a;
      piVar4 = *(int **)(param_2 + 8);
      puVar6 = puStack_30;
      uVar9 = uStack_34;
    }
    else {
      if (5 < uVar5) {
        return param_1;
      }
      piVar4 = *(int **)(param_2 + 8);
      puVar6 = (undefined1 *)((int)&uStack_38 + 1);
      uVar9 = uStack_38 >> 1 & 0x7f;
    }
    (**(code **)(*piVar4 + 0x10))(&uStack_2c,piVar4,puVar6,puVar6 + uVar9);
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
    }
    *param_1 = uStack_2c;
    param_1[1] = uStack_28;
    param_1[2] = (uint)puStack_24;
    bVar1 = (byte)*param_1;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto LAB_0c3b8c6e;
      uVar5 = uStack_38 & 0xff;
      *(ushort *)param_1 = bVar1 & 1;
    }
    else if ((uStack_28 == 1) || (uStack_28 == 0xc)) {
LAB_0c3b8c6e:
      FUN_0c9c2ef4(param_1,&uStack_38);
      uVar5 = uStack_38 & 0xff;
    }
    else {
      *puStack_24 = 0;
      uVar5 = uStack_38 & 0xff;
      param_1[1] = 0;
    }
  }
  if (-1 < (int)(uVar5 << 0x1f)) {
    return param_1;
  }
LAB_0c3b8c1a:
  FUN_0c9c1eac(puStack_30,uStack_38 & 0xfffffffe);
  return param_1;
}


