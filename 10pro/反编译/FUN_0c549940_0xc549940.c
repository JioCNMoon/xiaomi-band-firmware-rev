// FUN_0c549940 @ 0xc549940  (thumb)

void FUN_0c549940(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int aiStack_24 [2];
  
  FUN_0c549568(0);
  chartDataSetsParse(param_2);
  iVar3 = FUN_0c543448();
  if (iVar3 == 0) {
    return;
  }
  FUN_0c548f60(0,4);
  puVar4 = (ushort *)FUN_0c543c7c();
  iVar3 = FUN_0c543448();
  sVar2 = FUN_0c548d44();
  iVar3 = FUN_0c543ee8(sVar2 * 0x62 + 0x198e + iVar3);
  func_0x0c4c83f8(param_2,0);
  if (iVar3 != 0) {
    iVar3 = FUN_0c549228();
    iVar3 = FUN_0c5462d4(*(undefined2 *)(iVar3 + 0xe));
    if ((iVar3 != 0) && (iVar3 = FUN_0c549228(), *(char *)(iVar3 + 2) != '\0')) {
      iVar3 = FUN_0c549228();
      uVar5 = FUN_0c5462d4(*(undefined2 *)(iVar3 + 0xe));
      func_0x0c4c8720(param_2,uVar5,0);
      goto LAB_0c5499c4;
    }
  }
  FUN_0c130d20(6,0x2cbd1a48,0x2cb2d08c,0x2cd35b10);
  func_0x0c4c8720(param_2,0x2cbd0730,0);
LAB_0c5499c4:
  uVar5 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c80a0(uVar5,0);
  func_0x0c4c8628(uVar5,0x150,0x1e0);
  func_0x0c4c84c8(uVar5,0xc);
  func_0x0c4c91b0(uVar5,0x20);
  func_0x0c4c9188(uVar5,2,0);
  func_0x0c4c83f8(uVar5,0);
  func_0x0c4c8770(uVar5,0);
  func_0x0c4c8500(uVar5,0);
  func_0x0c4c8ed0(param_2,0xffffff,0x10000);
  func_0x0c4c8160(param_2,0x40,0x10000);
  uVar6 = FUN_0c125c38(0x2cbd1a74);
  uVar7 = 0;
  uVar6 = FUN_0c40a6c4(param_2,uVar6,1,0,0);
  FUN_0c40a9a4(uVar6,0xffffff);
  func_0x0c4c83f8(uVar6,0,0);
  uVar1 = *puVar4;
  aiStack_24[0] = 0x38;
  iVar3 = aiStack_24[0];
  if (uVar1 != 0) {
    do {
      aiStack_24[0] = iVar3;
      FUN_0c549664(uVar5,puVar4,uVar7,aiStack_24);
      uVar7 = uVar7 + 1;
      iVar3 = aiStack_24[0] + 8;
    } while (uVar1 != uVar7);
    if (0x1a8 < aiStack_24[0] + 0x76) {
      aiStack_24[0] = aiStack_24[0] + 8;
      func_0x0c4c80e8(uVar5);
      return;
    }
  }
  return;
}


