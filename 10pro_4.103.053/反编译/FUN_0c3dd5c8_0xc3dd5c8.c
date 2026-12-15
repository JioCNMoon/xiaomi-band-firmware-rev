// FUN_0c3dd5c8 @ 0xc3dd5c8  (thumb)

void FUN_0c3dd5c8(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [12];
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar5 = param_1 + 1;
  }
  iVar6 = FUN_0ca4eea8(pbVar5,0x2cc1a5d4,0xc);
  if (iVar6 != 0) {
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar5 = *(byte **)(param_1 + 8);
    }
    else {
      pbVar5 = param_1 + 1;
    }
    iVar6 = func_0x0c597140(pbVar5,param_4);
    if (iVar6 != 0) {
      return;
    }
  }
  iVar6 = FUN_0c3a11b8(param_2);
  if ((iVar6 == 0) &&
     (iVar6 = (**(code **)(param_1 + 0xc))(param_2,param_3,param_4,auStack_28), iVar6 != 0)) {
    puVar7 = (undefined4 *)FUN_0c3daf44();
    *puVar7 = auStack_28;
    puVar8 = (undefined4 *)FUN_0c3a05f8(0x100,0x36);
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar5 = *(byte **)(param_1 + 8);
    }
    else {
      pbVar5 = param_1 + 1;
    }
    iVar6 = FUN_0ca4eea8(pbVar5,0x2cc1a5d4,0xc);
    uVar3 = uRam2cc85446;
    uVar2 = uRam2cc85444;
    if (iVar6 == 0) {
      *puVar8 = uRam2cc85440;
      *(undefined2 *)(puVar8 + 1) = uVar2;
      *(undefined1 *)((int)puVar8 + 6) = uVar3;
    }
    else {
      func_0x0c596378(puVar8,param_4 + 0x20);
    }
    puVar7[1] = puVar8;
    pbVar4 = *(byte **)(*(byte **)(param_1 + 0x14) + 4);
    pbVar5 = *(byte **)(param_1 + 0x14);
    while (pbVar1 = pbVar4, param_1 + 0x10 != pbVar5) {
      FUN_0c3a0bd0(param_2,*(undefined4 *)(pbVar5 + -8),puVar7);
      pbVar4 = *(byte **)(pbVar1 + 4);
      pbVar5 = pbVar1;
    }
    uVar9 = FUN_0c3a09f4(param_2);
    FUN_0c3a0250((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)*puVar7,
                 ((undefined4 *)*puVar7)[1]);
    *puVar7 = 0;
    FUN_0c3a067c(puVar7);
    return;
  }
  return;
}


