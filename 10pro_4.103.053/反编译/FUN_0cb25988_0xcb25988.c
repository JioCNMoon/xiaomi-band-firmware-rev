// FUN_0cb25988 @ 0xcb25988  (thumb)

int FUN_0cb25988(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  int aiStack_28 [3];
  undefined4 uStack_1c;
  
  piVar2 = aiStack_28;
  piVar3 = (int *)0x2ce93400;
  aiStack_28[0] = param_1;
  aiStack_28[1] = param_2;
  aiStack_28[2] = param_3;
  uStack_1c = param_4;
  do {
    piVar7 = piVar3;
    piVar6 = piVar2;
    iVar5 = piVar7[1];
    *piVar6 = *piVar7;
    piVar6[1] = iVar5;
    piVar2 = piVar6 + 2;
    piVar3 = piVar7 + 2;
  } while (piVar7 + 2 != (int *)0x2ce93408);
  iVar5 = piVar7[3];
  uVar1 = *(undefined1 *)((int)piVar7 + 0xe);
  piVar6[2] = iRam2ce93408;
  *(short *)(piVar6 + 3) = (short)iVar5;
  *(undefined1 *)((int)piVar6 + 0xe) = uVar1;
  pbVar9 = (byte *)(param_1 + -1);
  for (uVar8 = 0; (int)uVar8 < param_2; uVar8 = uVar8 + 1) {
    uVar4 = func_0x0cbbb1f8(aiStack_28);
    pbVar9 = pbVar9 + 1;
    *pbVar9 = *(byte *)((uVar8 - (uVar8 / uVar4) * uVar4) + (int)aiStack_28) ^ *pbVar9;
  }
  return param_1;
}


