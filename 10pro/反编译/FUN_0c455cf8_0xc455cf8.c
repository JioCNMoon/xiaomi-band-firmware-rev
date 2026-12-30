// FUN_0c455cf8 @ 0xc455cf8  (thumb)

void FUN_0c455cf8(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uStack_20;
  
  iVar2 = func_0x0c4c81d8();
  if (iVar2 < 1) {
    return;
  }
  uVar3 = func_0x0c4c81d8(param_1);
  sVar1 = *(short *)(param_1 + 0x89c);
  if (sVar1 == 2) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x74) = 5;
    *(undefined4 *)(param_1 + 0x78) = 3;
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  else if (sVar1 == 1) {
    if (uVar3 < 4) {
      uVar5 = 4;
    }
    else {
      uVar5 = 3;
    }
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    *(undefined4 *)(param_1 + 0x74) = 7;
    *(undefined4 *)(param_1 + 0x78) = 3;
  }
  else if (sVar1 == 3) {
    if (uVar3 < 2) {
      uVar5 = 4;
    }
    else {
      uVar5 = 3;
    }
    *(undefined4 *)(param_1 + 0x68) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    *(undefined4 *)(param_1 + 0x74) = 7;
    *(undefined4 *)(param_1 + 0x78) = 1;
    FUN_0c9a7288(param_1,2);
    goto LAB_0c455d26;
  }
  FUN_0c9a7288(param_1,1);
LAB_0c455d26:
  iVar4 = iVar2 / *(int *)(param_1 + 0x78);
  uStack_20 = 0;
  if (iVar2 != *(int *)(param_1 + 0x78) * iVar4) {
    iVar4 = iVar4 + 1;
  }
  *(int *)(param_1 + 0x7c) = iVar4;
  FUN_0c4552d0(param_1,&uStack_20,0);
  func_0x0c4c8670(param_1,0,0xff);
  FUN_0c9a72ec(param_1,0x1ff,
               (*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x7c)) *
               0x49);
  return;
}


