// FUN_0c847fd8 @ 0xc847fd8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c847fd8(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar8 = param_4 - param_3;
  if (uVar8 < 0xfffffff0) {
    if (uVar8 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar8 * '\x02');
      puVar6 = (undefined1 *)((int)&uStack_2c + 1);
    }
    else {
      uVar9 = uVar8 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar9);
      uStack_2c = uVar9 | 1;
      uStack_28 = uVar8;
      puStack_24 = puVar6;
    }
    if (param_4 != param_3) {
      iVar2 = func_0x0c4c8db0(puVar6,param_3,uVar8);
      puVar6 = (undefined1 *)(iVar2 + uVar8);
    }
    *puVar6 = 0;
    puVar6 = puStack_24;
    uVar8 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      puVar6 = (undefined1 *)((int)&uStack_2c + 1);
      uVar8 = uStack_2c >> 1 & 0x7f;
    }
    (**(code **)(**(int **)(param_2 + 8) + 0x10))
              (param_1,*(int **)(param_2 + 8),puVar6,puVar6 + uVar8);
    bVar1 = (byte)*param_1;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 1) goto joined_r0x0c848064;
      if (bVar1 >> 1 != 0xc) {
        *(ushort *)param_1 = bVar1 & 1;
        goto joined_r0x0c848064;
      }
      pbVar7 = (byte *)((int)param_1 + 1);
    }
    else {
      if (param_1[1] == 1) goto joined_r0x0c848064;
      if (param_1[1] != 0xc) {
        *(undefined1 *)param_1[2] = 0;
        param_1[1] = 0;
        goto joined_r0x0c848064;
      }
      pbVar7 = (byte *)param_1[2];
    }
    pbVar7[0xb] = pbVar7[3];
joined_r0x0c848064:
    if (-1 < (int)(uStack_2c << 0x1f)) {
      return param_1;
    }
    FUN_0c688864(puStack_24,uStack_2c & 0xfffffffe);
    return param_1;
  }
  uVar10 = heapcheck();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  puVar4 = (uint *)uVar10;
  uVar8 = param_4 - param_3;
  if (0xffffffef < uVar8) {
    pbVar7 = (byte *)heapcheck();
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar7 + 4);
    }
    else {
      uVar8 = (uint)(*pbVar7 >> 1);
    }
    if (uVar8 == 5) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cb34fd4,5);
      if (iVar2 == 0) {
        return (uint *)0x2;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
    }
    if (uVar8 == 9) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3b5c,9);
      if (iVar2 == 0) {
        return (uint *)0x2;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
      if (uVar8 == 9) {
        iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3b68,9);
        if (iVar2 == 0) {
          return (uint *)0x2;
        }
        if ((int)((uint)*pbVar7 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar7 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar7 >> 1);
        }
      }
    }
    if (uVar8 == 6) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,_FUN_0c848420,6);
      if (iVar2 == 0) {
        return (uint *)0x3;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
    }
    if (uVar8 == 10) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3b74,10);
      if (iVar2 == 0) {
        return (uint *)0x3;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
      if (uVar8 == 10) {
        iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3b80,10);
        if (iVar2 == 0) {
          return (uint *)0x3;
        }
        if ((int)((uint)*pbVar7 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar7 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar7 >> 1);
        }
      }
    }
    if (uVar8 == 0xc) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3ba4,0xc);
      if (iVar2 == 0) {
        return (uint *)0x4;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
    }
    if (uVar8 == 0x10) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3b8c,0x10);
      if (iVar2 == 0) {
        return (uint *)0x4;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
      if (uVar8 == 0x10) {
        iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3ba0,0x10);
        if (iVar2 == 0) {
          return (uint *)0x4;
        }
        if ((int)((uint)*pbVar7 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar7 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar7 >> 1);
        }
      }
    }
    if (uVar8 == 5) {
      iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cb3ed34,5);
      if (iVar2 == 0) {
        return (uint *)0x1;
      }
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar7 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar7 >> 1);
      }
    }
    if ((uVar8 == 0xb) && (iVar2 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca3bb4,0xb), iVar2 == 0)) {
      puVar4 = (uint *)0x5;
    }
    else {
      puVar4 = (uint *)0x0;
    }
    return puVar4;
  }
  if (uVar8 < 0xb) {
    uStack_68 = CONCAT31(uStack_68._1_3_,(char)uVar8 * '\x02');
    puVar6 = (undefined1 *)((int)&uStack_68 + 1);
  }
  else {
    uVar9 = uVar8 + 0x10 & 0xfffffff0;
    puVar6 = (undefined1 *)FUN_0c689664(uVar9);
    uStack_68 = uVar9 | 1;
    uStack_64 = uVar8;
    puStack_60 = puVar6;
  }
  if (param_3 != param_4) {
    iVar3 = func_0x0c4c8db0(puVar6,param_3,uVar8);
    puVar6 = (undefined1 *)(iVar3 + uVar8);
  }
  *puVar6 = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if ((int)(uStack_68 << 0x1f) < 0) {
    puVar6 = puStack_60;
    if (uStack_64 == 0) goto LAB_0c84817a;
  }
  else {
    if ((byte)uStack_68 >> 1 == 0) {
      return puVar4;
    }
    puVar6 = (undefined1 *)((int)&uStack_68 + 1);
  }
  FUN_0c15cc44(&uStack_5c,puVar6);
  if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
    FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
  }
  *puVar4 = uStack_5c;
  puVar4[1] = uStack_58;
  puVar4[2] = (uint)puStack_54;
  uVar9 = uStack_68 & 0xff;
  uVar8 = uStack_58;
  if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
    uVar8 = (uint)(byte)((byte)*puVar4 >> 1);
  }
  if (uVar8 == 0) {
    if ((int)(uVar9 << 0x1f) < 0) {
      if (2 < uStack_64) goto LAB_0c84817a;
      piVar5 = *(int **)(iVar2 + 8);
      puVar6 = puStack_60;
      uVar8 = uStack_64;
    }
    else {
      if (5 < uVar9) {
        return puVar4;
      }
      piVar5 = *(int **)(iVar2 + 8);
      puVar6 = (undefined1 *)((int)&uStack_68 + 1);
      uVar8 = uStack_68 >> 1 & 0x7f;
    }
    (**(code **)(*piVar5 + 0x10))(&uStack_5c,piVar5,puVar6,puVar6 + uVar8);
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
    }
    *puVar4 = uStack_5c;
    puVar4[1] = uStack_58;
    puVar4[2] = (uint)puStack_54;
    bVar1 = (byte)*puVar4;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto LAB_0c8481ce;
      uVar9 = uStack_68 & 0xff;
      *(ushort *)puVar4 = bVar1 & 1;
    }
    else if ((uStack_58 == 1) || (uStack_58 == 0xc)) {
LAB_0c8481ce:
      FUN_0c15daf8(puVar4,&uStack_68);
      uVar9 = uStack_68 & 0xff;
    }
    else {
      *puStack_54 = 0;
      uVar9 = uStack_68 & 0xff;
      puVar4[1] = 0;
    }
  }
  if (-1 < (int)(uVar9 << 0x1f)) {
    return puVar4;
  }
LAB_0c84817a:
  FUN_0c688864(puStack_60,uStack_68 & 0xfffffffe);
  return puVar4;
}


