// FUN_0c4e1fb4 @ 0xc4e1fb4  (thumb)

int * FUN_0c4e1fb4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *unaff_r5;
  uint *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  undefined1 *puStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    puVar6 = *(uint **)(param_1 + 0x40);
    if (puVar6 == (uint *)0x0) {
LAB_0c4e1fcc:
      uStack_2c = 0;
      pbStack_28 = (byte *)0x0;
      puStack_24 = (undefined1 *)0x0;
      goto LAB_0c4e1fd8;
    }
    pbVar7 = (byte *)((int)puVar6 + 1);
    if (pbVar7 < (byte *)0xfffffff0) goto LAB_0c4e203a;
    FUN_0ca47fd4();
  }
  else {
    puVar6 = (uint *)(uint)(*(byte *)(param_1 + 0x3c) >> 1);
    if (puVar6 == (uint *)0x0) goto LAB_0c4e1fcc;
    pbVar7 = (byte *)((int)puVar6 + 1);
LAB_0c4e203a:
    if (pbVar7 < (byte *)0xb) {
      pbStack_28 = (byte *)0x0;
      puStack_24 = (undefined1 *)0x0;
      uStack_2c = ((uint)pbVar7 & 0x7f) << 1;
    }
    else {
      uVar1 = (uint)((int)puVar6 + 0x11) & 0xfffffff0;
      puStack_24 = (undefined1 *)FUN_0c9c1e5c(uVar1);
      uStack_2c = uVar1 | 1;
      pbStack_28 = pbVar7;
    }
    puVar5 = puStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      puVar5 = (undefined1 *)((int)&uStack_2c + 1);
    }
    *puVar5 = 0x2d;
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar2 = param_1 + 0x3d;
    }
    func_0x0c595c58(puVar5 + 1,iVar2,puVar6);
    puVar5[(int)pbVar7] = 0;
LAB_0c4e1fd8:
    puVar6 = (uint *)FUN_0c9c2244(&uStack_2c,0);
    uStack_38 = *puVar6;
    *puVar6 = 0;
    uStack_34 = puVar6[1];
    uStack_30 = puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_24,uStack_2c & 0xfffffffe);
    }
    puVar6 = *(uint **)(param_1 + 0x10);
    unaff_r5 = &uStack_38;
    puVar4 = &uStack_38;
    if (-1 < (int)((uint)(byte)*puVar6 << 0x1f)) goto LAB_0c4e2012;
  }
  FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
  puVar4 = unaff_r5;
LAB_0c4e2012:
  uVar1 = puVar4[1];
  uVar3 = puVar4[2];
  *puVar6 = *puVar4;
  puVar6[1] = uVar1;
  puVar6[2] = uVar3;
  FUN_0c9c2ef4(*(int *)(param_1 + 0x10) + 0xc,param_1 + 0x30);
  return (int *)(param_1 + 0x10);
}


