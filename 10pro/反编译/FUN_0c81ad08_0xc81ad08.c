// FUN_0c81ad08 @ 0xc81ad08  (thumb)

void FUN_0c81ad08(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_1[0x1e] != 0) {
    return;
  }
  puStack_44 = (undefined1 *)FUN_0c689664(0xf0);
  if (puStack_44 != (undefined1 *)0x0) {
    *puStack_44 = 1;
    puStack_44[0x38] = 2;
    puStack_44[0x54] = 3;
    *(undefined4 *)(puStack_44 + 0x18) = 0;
    puStack_44[0x70] = 4;
    puStack_44[0x1c] = 0;
    *(undefined4 *)(puStack_44 + 0x34) = 0;
    *(undefined4 *)(puStack_44 + 0x50) = 0;
    *(undefined4 *)(puStack_44 + 0x6c) = 0;
    *(undefined4 *)(puStack_44 + 0x7c) = 0;
    *(undefined4 *)(puStack_44 + 0x14) = 0x3f800000;
    *(undefined4 *)(puStack_44 + 0x30) = 0x3f800000;
    *(undefined4 *)(puStack_44 + 0x4c) = 0x3f800000;
    *(undefined4 *)(puStack_44 + 0x68) = 0x3f800000;
    *(undefined4 *)(puStack_44 + 4) = 0;
    *(undefined4 *)(puStack_44 + 8) = 0;
    *(undefined4 *)(puStack_44 + 0xc) = 0;
    *(undefined4 *)(puStack_44 + 0x10) = 0;
    *(undefined4 *)(puStack_44 + 0x20) = 0;
    *(undefined4 *)(puStack_44 + 0x24) = 0;
    *(undefined4 *)(puStack_44 + 0x28) = 0;
    *(undefined4 *)(puStack_44 + 0x2c) = 0;
    *(undefined4 *)(puStack_44 + 0x3c) = 0;
    *(undefined4 *)(puStack_44 + 0x40) = 0;
    *(undefined4 *)(puStack_44 + 0x44) = 0;
    *(undefined4 *)(puStack_44 + 0x48) = 0;
    *(undefined4 *)(puStack_44 + 0x58) = 0;
    *(undefined4 *)(puStack_44 + 0x5c) = 0;
    *(undefined4 *)(puStack_44 + 0x60) = 0;
    *(undefined4 *)(puStack_44 + 100) = 0;
    *(undefined4 *)(puStack_44 + 0x74) = 0;
    *(undefined4 *)(puStack_44 + 0x78) = 0;
    *(undefined4 *)(puStack_44 + 0x80) = 0;
    *(undefined4 *)(puStack_44 + 0x84) = 0x3f800000;
    *(undefined4 *)(puStack_44 + 0x88) = 0;
    FUN_0c842a20(puStack_44 + 0x8c,0x200);
    *(undefined4 *)(puStack_44 + 0xa8) = 0;
    *(undefined4 *)(puStack_44 + 0xac) = 0;
    *(undefined4 *)(puStack_44 + 0xb0) = 0;
    *(undefined4 *)(puStack_44 + 0xb4) = 0;
    *(undefined4 *)(puStack_44 + 0xc0) = 0;
    *(undefined4 *)(puStack_44 + 0xc4) = 0;
    *(undefined4 *)(puStack_44 + 200) = 0;
    *(undefined4 *)(puStack_44 + 0xcc) = 0;
    *(undefined4 *)(puStack_44 + 0xd0) = 0;
    *(undefined4 *)(puStack_44 + 0xd4) = 0;
    *(undefined4 *)(puStack_44 + 0xd8) = 0xffffffff;
    *(undefined4 *)(puStack_44 + 0xdc) = 0xffffffff;
    *(undefined4 *)(puStack_44 + 0xe4) = 0;
    *(undefined4 *)(puStack_44 + 0xe8) = 0;
    *(undefined4 *)(puStack_44 + 0xb8) = 0x3f800000;
    puStack_44[0xbc] = 0;
    *(undefined4 *)(puStack_44 + 0xe0) = 0x3f800000;
    puVar3 = (undefined1 *)FUN_0c689664(0x10);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined4 *)(puVar3 + 0xc) = 0;
    }
    uVar7 = param_1[0x19];
    *(undefined1 **)(puStack_44 + 0xec) = puVar3;
    param_1[0x1e] = (uint)puStack_44;
    if ((int)((uint)(byte)param_1[0xd] << 0x1f) < 0) {
      uStack_30 = param_1[0xf];
    }
    else {
      uStack_30 = (int)param_1 + 0x35;
    }
    uStack_28 = (uint)(byte)param_1[0x1f];
    puStack_2c = puStack_44;
    FUN_0c845eb8(*(undefined4 *)(uVar7 + 0x14),uStack_30,param_3,param_4);
    return;
  }
  param_1[0x1e] = 0;
  puStack_2c = (undefined1 *)0x2cc9c704;
  uStack_28 = 0x2cb343d8;
  uStack_24 = 0x2cc9c6e8;
  uVar7 = 0x359;
  uStack_30 = 0x2cc9c740;
  FUN_0c85475c(3,0x2cc960e0,0x2cc9c6d4);
  uVar9 = 0xc81ae3b;
  puVar3 = puStack_44;
  FUN_0c124180(0x2cc9c2b4,0x359);
  *param_1 = uVar7;
  param_1[1] = 0x2cc9c740;
  param_1[2] = (uint)param_1;
  param_1[3] = (uint)&stack0xffffffe0;
  piVar4 = (int *)~uVar7;
  puStack_38 = &stack0xffffffe8;
  *param_1 = (uint)puVar3;
  param_1[1] = 0;
  param_1[2] = (uint)param_1;
  param_1[3] = (uint)puStack_38;
  piRam0000000c = piVar4;
  *(undefined1 **)puVar3 = puVar3;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 8) = 0x2cc9c740;
  *(undefined1 **)(puVar3 + 0xc) = puStack_38;
  if (piVar4[0x3e] == 0) {
    return;
  }
  uStack_40 = 0x2cc9c740;
  puStack_3c = param_1;
  uStack_34 = uVar9;
  FUN_0c816a0c(&uStack_60);
  uVar7 = uStack_5c;
  if ((int)(uStack_60 << 0x1f) < 0) {
    FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
    if (uVar7 == 0) goto LAB_0c81ae8a;
  }
  else if ((byte)uStack_60 >> 1 == 0) goto LAB_0c81ae8a;
  FUN_0c816a0c(&uStack_60,piVar4[0x3e]);
  if ((int)((uint)*(byte *)(piVar4 + 0x72) << 0x1f) < 0) {
    FUN_0c688864(piVar4[0x74],piVar4[0x72] & 0xfffffffe);
  }
  piVar4[0x72] = uStack_60;
  piVar4[0x73] = uStack_5c;
  piVar4[0x74] = iStack_58;
LAB_0c81ae8a:
  iStack_58 = piVar4[0x3f];
  pcVar6 = *(code **)(*piVar4 + 0x54);
  uStack_5c = piVar4[0x3e];
  if (iStack_58 != 0) {
    piVar5 = (int *)(iStack_58 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  iStack_54 = piVar4[0x1b];
  uStack_60 = 0x2cda7fac;
  piStack_50 = &uStack_60;
  (*pcVar6)(piVar4,&uStack_60);
  if (piStack_50 == &uStack_60) {
    (**(code **)(uStack_60 + 0x10))(&uStack_60);
  }
  else if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 0x14))();
  }
  uVar2 = FUN_0c8164b4(piVar4[0x3e]);
  *(undefined1 *)((int)piVar4 + 0x7d) = uVar2;
  FUN_0c815874(&uStack_60,piVar4[0x3e]);
  uVar7 = uStack_5c;
  if ((int)(uStack_60 << 0x1f) < 0) {
    FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
  }
  else {
    uVar7 = uStack_60 >> 1 & 0x7f;
  }
  if (uVar7 != 0) {
    if (*(code **)(*piVar4 + 0x28) == (code *)&UNK_0c898879) {
      iVar8 = piVar4[0x19];
    }
    else {
      iVar8 = (**(code **)(*piVar4 + 0x28))(piVar4);
    }
    uVar9 = *(undefined4 *)(iVar8 + 0xa4);
    FUN_0c815874(&uStack_60,piVar4[0x3e]);
    iVar8 = iStack_58;
    if (-1 < (int)(uStack_60 << 0x1f)) {
      iVar8 = (int)&uStack_60 + 1;
    }
    FUN_0c7a23c4(uVar9,iVar8);
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
    }
  }
  FUN_0c815cd0(&uStack_60,piVar4[0x3e]);
  iVar8 = iStack_58;
  if (-1 < (int)(uStack_60 << 0x1f)) {
    iVar8 = (int)&uStack_60 + 1;
  }
  iVar8 = FUN_0c858b68(iVar8,0x2cc9c780);
  if (-1 < (int)(uStack_60 << 0x1f)) {
    *(bool *)(piVar4 + 0xc) = iVar8 < 1;
    return;
  }
  FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
  *(bool *)(piVar4 + 0xc) = iVar8 < 1;
  return;
}


