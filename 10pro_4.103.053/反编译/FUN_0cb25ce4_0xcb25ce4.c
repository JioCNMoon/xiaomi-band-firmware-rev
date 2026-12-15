// FUN_0cb25ce4 @ 0xcb25ce4  (thumb)

int FUN_0cb25ce4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uStack_28;
  int aiStack_24 [2];
  undefined4 uStack_1c;
  
  puVar3 = &uStack_28;
  puVar4 = (undefined4 *)0x2ce93400;
  uStack_28 = param_1;
  aiStack_24[0] = param_2;
  aiStack_24[1] = param_3;
  uStack_1c = param_4;
  do {
    puVar8 = puVar4;
    puVar7 = puVar3;
    uVar6 = puVar8[1];
    *puVar7 = *puVar8;
    puVar7[1] = uVar6;
    puVar3 = puVar7 + 2;
    puVar4 = puVar8 + 2;
  } while (puVar8 + 2 != (undefined4 *)0x2ce93408);
  uVar2 = *(undefined2 *)(puVar8 + 3);
  uVar1 = *(undefined1 *)((int)puVar8 + 0xe);
  puVar7[2] = uRam2ce93408;
  *(undefined2 *)(puVar7 + 3) = uVar2;
  *(undefined1 *)((int)puVar7 + 0xe) = uVar1;
  uVar9 = 0;
  pbVar10 = (byte *)(param_1 + -1);
  while ((int)uVar9 < param_2) {
    uVar5 = func_0x0cbbb1f8(&uStack_28);
    uVar9 = uVar9 + 1;
    pbVar10 = pbVar10 + 1;
    *pbVar10 = *(byte *)((uVar9 - (uVar9 / uVar5) * uVar5) + (int)&uStack_28) ^ *pbVar10;
  }
  return param_1;
}


