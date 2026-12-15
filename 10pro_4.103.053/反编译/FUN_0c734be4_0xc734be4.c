// FUN_0c734be4 @ 0xc734be4  (thumb)

void FUN_0c734be4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_20 [2];
  ushort uStack_1e;
  
  *(undefined4 *)(param_1 + 0x6c) = *param_2;
  *(undefined4 *)(param_1 + 0x70) = param_2[1];
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x68) = iVar1;
  if (iVar1 != 0) {
    FUN_0c732628(iVar1,0xc73483d,param_1 + 0x68);
    (**(code **)(*(int *)(param_1 + 0x68) + 0x1c))(*(int *)(param_1 + 0x68),1);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar2 = FUN_0c8f7330(0x160007,0xc734861,param_1,0);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    uVar2 = FUN_0c8f7330(0x160002,0xc734881,param_1,0);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
  iVar1 = FUN_0c54c764(0x2cc52754,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x88,iVar1);
  iVar1 = FUN_0c8d9588();
  if (iVar1 == 10000) {
    iVar1 = 0;
  }
  else if (iVar1 == 120000) {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(iVar1 == 600000) << 1;
  }
  func_0x0c596b90(param_1 + 0xa8,iVar1);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc6c2a4,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0c1ff808(iVar1,0x2cbf9a58);
    if ((iVar3 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar5 = FUN_0c1fefc0(iVar3);
      uVar2 = FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596b90(param_1 + 200,uVar2);
  iVar1 = FUN_0c54c764(0x2cc53370,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0xe8,iVar1);
  iVar1 = FUN_0c54c764(0x2cc53390,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x108,iVar1);
  iVar1 = FUN_0c8d8f18();
  func_0x0c596b90(param_1 + 0x128,iVar1 == 0);
  iVar1 = FUN_0c54c764(0x2cc83d3c,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x148,iVar1);
  iVar1 = FUN_0c8fff2c();
  if (iVar1 == 2) {
    uStack_1e = 0;
  }
  else {
    FUN_0c9005fc(auStack_20,0xd);
    uStack_1e = uStack_1e & 1;
  }
  func_0x0c596b90(param_1 + 0x168,uStack_1e);
  *(undefined4 *)(param_1 + 0xc) = 0xc734b21;
  *(undefined4 *)(param_1 + 0x10) = 0xc734bb9;
  *(undefined4 *)(param_1 + 0x14) = 0xc734b51;
  *(undefined4 *)(param_1 + 0x18) = 0xc734add;
  *(undefined4 *)(param_1 + 0x28) = 0xc734a55;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c734f39;
  *(undefined4 *)(param_1 + 0x1c) = 0xc734ab9;
  *(undefined4 *)(param_1 + 0x24) = 0xc734a9d;
  *(undefined4 *)(param_1 + 0x38) = 0xc7349f5;
  *(undefined4 *)(param_1 + 0x3c) = 0xc734a35;
  *(undefined4 *)(param_1 + 0x30) = 0xc734a45;
  *(undefined4 *)(param_1 + 0x34) = 0xc734e49;
  *(undefined4 *)(param_1 + 0x40) = 0xc7349b5;
  *(undefined4 *)(param_1 + 0x44) = 0xc7349a5;
  *(undefined4 *)(param_1 + 0x48) = 0xc734995;
  *(undefined4 *)(param_1 + 0x4c) = 0xc734985;
  *(undefined4 *)(param_1 + 0x50) = 0xc734975;
  *(undefined4 *)(param_1 + 0x54) = 0xc734961;
  *(undefined4 *)(param_1 + 0x58) = 0xc73494d;
  *(undefined4 *)(param_1 + 0x5c) = 0xc734939;
  *(undefined4 *)(param_1 + 0x20) = 0xc734a79;
  *(undefined4 *)(param_1 + 0x60) = 0xc734925;
  return;
}


