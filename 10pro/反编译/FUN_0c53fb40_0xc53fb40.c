// FUN_0c53fb40 @ 0xc53fb40  (thumb)

void FUN_0c53fb40(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  uStack_20 = param_3;
  iStack_1c = param_4;
  FUN_0c131664(&uStack_20);
  if ((iRam20119cec == 0) || (*(int *)(iRam20119cec + 0xc) == 0)) {
    FUN_0c131664(&uStack_20);
    puVar1 = (undefined4 *)FUN_0c134990(&uStack_20);
    puVar6 = puVar1 + 8;
    do {
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar1 = puVar1 + 4;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      param_1 = param_1 + 4;
    } while (puVar1 != puVar6);
  }
  else {
    uVar7 = (uint)((*(float *)(*(int *)(iRam20119cec + 0xc) + 0x2c) * 10.0 * 3600.0) / 10.0);
    iStack_18 = uVar7 + uStack_20;
    iStack_14 = iStack_1c + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uStack_20);
    puVar1 = (undefined4 *)FUN_0c1349c4(&iStack_18);
    puVar6 = puVar1 + 8;
    do {
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      puVar1 = puVar1 + 4;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      param_1 = param_1 + 4;
    } while (puVar1 != puVar6);
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return;
}


