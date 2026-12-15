// FUN_0c63e070 @ 0xc63e070  (thumb)

void FUN_0c63e070(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  iVar5 = 0;
  iStack_28 = 0;
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x50) + 0x48))(&iStack_28);
  auStack_24[0] = 0;
  uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x48))(auStack_24);
  *(undefined4 *)(param_1 + 0x170) = uVar2;
  *(undefined4 *)(param_1 + 0x174) = auStack_24[0];
  func_0x0c596140(param_1 + 0x150,param_1 + 0x170);
  if (0 < iStack_28) {
    do {
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      *(undefined4 *)(param_1 + 0x120) = *puVar1;
      *(undefined4 *)(param_1 + 0x124) = uVar2;
      *(undefined4 *)(param_1 + 0x128) = uVar3;
      *(undefined4 *)(param_1 + 300) = uVar4;
      uVar2 = puVar1[5];
      uVar3 = puVar1[6];
      uVar4 = puVar1[7];
      *(undefined4 *)(param_1 + 0x130) = puVar1[4];
      *(undefined4 *)(param_1 + 0x134) = uVar2;
      *(undefined4 *)(param_1 + 0x138) = uVar3;
      *(undefined4 *)(param_1 + 0x13c) = uVar4;
      uVar2 = puVar1[9];
      uVar3 = puVar1[10];
      uVar4 = puVar1[0xb];
      *(undefined4 *)(param_1 + 0x140) = puVar1[8];
      *(undefined4 *)(param_1 + 0x144) = uVar2;
      *(undefined4 *)(param_1 + 0x148) = uVar3;
      *(undefined4 *)(param_1 + 0x14c) = uVar4;
      func_0x0c596140(param_1 + 0x100,(undefined4 *)(param_1 + 0x120));
      iVar5 = iVar5 + 1;
      puVar1 = puVar1 + 0xc;
    } while (iVar5 < iStack_28);
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x44))();
  func_0x0c596508(param_1 + 0xe0,uVar2);
  return;
}


