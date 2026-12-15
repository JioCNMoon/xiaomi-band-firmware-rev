// FUN_0cb25d50 @ 0xcb25d50  (thumb)

int FUN_0cb25d50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uStack_28;
  int aiStack_24 [2];
  undefined4 uStack_1c;
  
  puVar3 = &uStack_28;
  puVar4 = (undefined4 *)0x2ce9340f;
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
  } while (puVar8 + 2 != (undefined4 *)0x2ce93417);
  uVar2 = *(undefined2 *)(puVar8 + 3);
  uVar1 = *(undefined1 *)((int)puVar8 + 0xe);
  puVar7[2] = uRam2ce93417;
  *(undefined2 *)(puVar7 + 3) = uVar2;
  *(undefined1 *)((int)puVar7 + 0xe) = uVar1;
  pbVar10 = (byte *)(param_1 + -1);
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    uVar5 = func_0x0cbbb1f8(&uStack_28);
    pbVar10 = pbVar10 + 1;
    *pbVar10 = *(byte *)(((iVar9 + 2U) - ((iVar9 + 2U) / uVar5) * uVar5) + (int)&uStack_28) ^
               *pbVar10;
  }
  return param_1;
}


