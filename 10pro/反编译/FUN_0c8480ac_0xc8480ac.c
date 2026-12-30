// FUN_0c8480ac @ 0xc8480ac  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c8480ac(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar8 = param_4 - param_3;
  if (0xffffffef < uVar8) {
    pbVar3 = (byte *)heapcheck();
    if ((int)((uint)*pbVar3 << 0x1f) < 0) {
      uVar8 = *(uint *)(pbVar3 + 4);
    }
    else {
      uVar8 = (uint)(*pbVar3 >> 1);
    }
    if (uVar8 == 5) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cb34fd4,5);
      if (iVar2 == 0) {
        return (uint *)0x2;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
    }
    if (uVar8 == 9) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3b5c,9);
      if (iVar2 == 0) {
        return (uint *)0x2;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
      if (uVar8 == 9) {
        iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3b68,9);
        if (iVar2 == 0) {
          return (uint *)0x2;
        }
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar3 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar3 >> 1);
        }
      }
    }
    if (uVar8 == 6) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,_FUN_0c848420,6);
      if (iVar2 == 0) {
        return (uint *)0x3;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
    }
    if (uVar8 == 10) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3b74,10);
      if (iVar2 == 0) {
        return (uint *)0x3;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
      if (uVar8 == 10) {
        iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3b80,10);
        if (iVar2 == 0) {
          return (uint *)0x3;
        }
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar3 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar3 >> 1);
        }
      }
    }
    if (uVar8 == 0xc) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3ba4,0xc);
      if (iVar2 == 0) {
        return (uint *)0x4;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
    }
    if (uVar8 == 0x10) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3b8c,0x10);
      if (iVar2 == 0) {
        return (uint *)0x4;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
      if (uVar8 == 0x10) {
        iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3ba0,0x10);
        if (iVar2 == 0) {
          return (uint *)0x4;
        }
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar3 + 4);
        }
        else {
          uVar8 = (uint)(*pbVar3 >> 1);
        }
      }
    }
    if (uVar8 == 5) {
      iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cb3ed34,5);
      if (iVar2 == 0) {
        return (uint *)0x1;
      }
      if ((int)((uint)*pbVar3 << 0x1f) < 0) {
        uVar8 = *(uint *)(pbVar3 + 4);
      }
      else {
        uVar8 = (uint)(*pbVar3 >> 1);
      }
    }
    if ((uVar8 == 0xb) && (iVar2 = FUN_0c15da8c(pbVar3,0,0xffffffff,0x2cca3bb4,0xb), iVar2 == 0)) {
      puVar4 = (uint *)0x5;
    }
    else {
      puVar4 = (uint *)0x0;
    }
    return puVar4;
  }
  if (uVar8 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar8 * '\x02');
    puVar7 = (undefined1 *)((int)&uStack_38 + 1);
  }
  else {
    uVar6 = uVar8 + 0x10 & 0xfffffff0;
    puVar7 = (undefined1 *)FUN_0c689664(uVar6);
    uStack_38 = uVar6 | 1;
    uStack_34 = uVar8;
    puStack_30 = puVar7;
  }
  if (param_3 != param_4) {
    iVar2 = func_0x0c4c8db0(puVar7,param_3,uVar8);
    puVar7 = (undefined1 *)(iVar2 + uVar8);
  }
  *puVar7 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)(uStack_38 << 0x1f) < 0) {
    puVar7 = puStack_30;
    if (uStack_34 == 0) goto LAB_0c84817a;
  }
  else {
    if ((byte)uStack_38 >> 1 == 0) {
      return param_1;
    }
    puVar7 = (undefined1 *)((int)&uStack_38 + 1);
  }
  FUN_0c15cc44(&uStack_2c,puVar7);
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = uStack_2c;
  param_1[1] = uStack_28;
  param_1[2] = (uint)puStack_24;
  uVar6 = uStack_38 & 0xff;
  uVar8 = uStack_28;
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    uVar8 = (uint)(byte)((byte)*param_1 >> 1);
  }
  if (uVar8 == 0) {
    if ((int)(uVar6 << 0x1f) < 0) {
      if (2 < uStack_34) goto LAB_0c84817a;
      piVar5 = *(int **)(param_2 + 8);
      puVar7 = puStack_30;
      uVar8 = uStack_34;
    }
    else {
      if (5 < uVar6) {
        return param_1;
      }
      piVar5 = *(int **)(param_2 + 8);
      puVar7 = (undefined1 *)((int)&uStack_38 + 1);
      uVar8 = uStack_38 >> 1 & 0x7f;
    }
    (**(code **)(*piVar5 + 0x10))(&uStack_2c,piVar5,puVar7,puVar7 + uVar8);
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
    }
    *param_1 = uStack_2c;
    param_1[1] = uStack_28;
    param_1[2] = (uint)puStack_24;
    bVar1 = (byte)*param_1;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto LAB_0c8481ce;
      uVar6 = uStack_38 & 0xff;
      *(ushort *)param_1 = bVar1 & 1;
    }
    else if ((uStack_28 == 1) || (uStack_28 == 0xc)) {
LAB_0c8481ce:
      FUN_0c15daf8(param_1,&uStack_38);
      uVar6 = uStack_38 & 0xff;
    }
    else {
      *puStack_24 = 0;
      uVar6 = uStack_38 & 0xff;
      param_1[1] = 0;
    }
  }
  if (-1 < (int)(uVar6 << 0x1f)) {
    return param_1;
  }
LAB_0c84817a:
  FUN_0c688864(puStack_30,uStack_38 & 0xfffffffe);
  return param_1;
}


