// FUN_0c836838 @ 0xc836838  (thumb)

undefined8 FUN_0c836838(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_3 + 4);
    pbVar8 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar8 = param_3 + 1;
    uVar10 = (uint)(*param_3 >> 1);
  }
  uVar12 = connect_newphone_on_destroy(*(undefined4 *)(param_1 + 0x10),pbVar8,uVar10,0x2cb3d3f4);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar6 = (undefined4)uVar12;
  puStack_24 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puStack_24 + 0x17) = 0;
  uVar3 = uRam2cc8ec94;
  uVar2 = uRam2cc8ec90;
  uVar1 = uRam2cc8ec8c;
  auStack_2c = (undefined1  [4])0x21;
  uStack_28 = 0x17;
  puStack_24[3] = uRam2cc8ec98;
  uVar4 = uRam2cc8eca0;
  *puStack_24 = uVar1;
  *(undefined2 *)(puStack_24 + 5) = uVar4;
  uVar5 = uRam2cc8eca2;
  uVar1 = uRam2cc8ec9c;
  puStack_24[2] = uVar3;
  puStack_24[4] = uVar1;
  *(undefined1 *)((int)puStack_24 + 0x16) = uVar5;
  puStack_24[1] = uVar2;
  iVar7 = FUN_0c7d7130(param_2,uVar2,uVar6,uVar9,puStack_24);
  if (iVar7 != 0) {
    puVar11 = puStack_24;
    if (-1 < (int)auStack_2c << 0x1f) {
      puVar11 = (undefined4 *)(auStack_2c + 1);
    }
    FUN_0c7d7218(param_2,0,uVar6,uVar9,puVar11,0);
  }
  uVar13 = FUN_0c7d63a0(uVar6,uVar9);
  if ((int)uVar13 != 0) {
    FUN_0c8348a4(param_2,(int)((ulonglong)uVar13 >> 0x20),uVar6,uVar9);
  }
  if (-1 < (int)auStack_2c << 0x1f) {
    return uVar12;
  }
  FUN_0c688864(puStack_24,(uint)auStack_2c & 0xfffffffe);
  return uVar12;
}


