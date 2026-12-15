// FUN_0c6d2fe4 @ 0xc6d2fe4  (thumb)

void FUN_0c6d2fe4(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcStack_2c;
  
  uVar1 = FUN_0c6d1878();
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  FUN_0c6d188c(uVar1,0xc6d32ed,param_1);
  iVar8 = *(int *)(param_1 + 0x90);
  pcVar2 = (char *)(**(code **)(iVar8 + 0x50))(iVar8);
  if (pcVar2 == (char *)0x0) {
    pcVar9 = (char *)0x2ccef414;
    pcStack_2c = (char *)0x2ccef414;
  }
  else {
    pcVar9 = pcVar2;
    if (*pcVar2 == '\0') {
      pcVar9 = (char *)0x2ccef414;
    }
    if (pcVar2[0x40] == '\0') {
      pcStack_2c = (char *)0x2ccef414;
    }
    else {
      pcStack_2c = pcVar2 + 0x40;
    }
  }
  uVar1 = (**(code **)(iVar8 + 0x5c))(iVar8);
  uVar3 = (**(code **)(iVar8 + 0x60))(iVar8);
  if (*(int *)(param_1 + 0x90) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*(int *)(param_1 + 0x90) + 0x4c))();
  }
  func_0x0c596b90(param_1 + 0x94,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x54))(iVar8);
  func_0x0c596b90(param_1 + 0x114,uVar4);
  func_0x0c596b90(param_1 + 0x174,0);
  uVar4 = (**(code **)(iVar8 + 0x58))(iVar8);
  func_0x0c596b90(param_1 + 0x134,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x48))(iVar8);
  func_0x0c596b90(param_1 + 0x154,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x2c))(iVar8,0);
  func_0x0c596b90(param_1 + 0x194,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x30))(iVar8);
  func_0x0c596b90(param_1 + 0x1b4,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x68))(iVar8);
  func_0x0c596b90(param_1 + 0x514,uVar4);
  iVar5 = (**(code **)(iVar8 + 0x80))(iVar8);
  if ((iVar5 == 0) || (iVar5 = FUN_0c861974(), iVar5 != 0)) {
    uVar4 = FUN_0c861974();
  }
  else {
    uVar4 = 1;
  }
  func_0x0c596b90(param_1 + 0x534,uVar4);
  uVar4 = (**(code **)(iVar8 + 0x6c))(iVar8);
  func_0x0c596b90(param_1 + 0x554,uVar4);
  func_0x0c596b90(param_1 + 0x574,0);
  iVar5 = FUN_0c8fff2c();
  uVar4 = uVar3;
  if (iVar5 != 2) {
    uVar4 = uVar1;
  }
  func_0x0c596b90(param_1 + 0x594,uVar4);
  func_0x0c596b90(param_1 + 0x5b4,uVar3);
  uVar1 = (**(code **)(iVar8 + 100))(iVar8);
  func_0x0c596b90(param_1 + 0x5d4,uVar1);
  func_0x0c596b70(param_1 + 0xb4,param_1 + 0x5f8,param_1 + 0x638,0x40,pcVar9);
  func_0x0c596b70(param_1 + 0xd4,param_1 + 0x678,param_1 + 0x6b8,0x40,pcStack_2c);
  if (((*(int *)(param_1 + 0x90) == 0) ||
      (uVar6 = (**(code **)(*(int *)(param_1 + 0x90) + 0x4c))(), uVar6 < 2)) ||
     ((uVar6 - 5 & 0xff) < 3)) {
    uVar7 = 0;
    *(undefined2 *)(param_1 + 0x5f4) = 0;
  }
  else if (pcVar2 == (char *)0x0) {
    *(undefined2 *)(param_1 + 0x5f4) = 0;
    uVar7 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x5f4) = *(undefined2 *)(pcVar2 + 0x80);
    uVar7 = *(undefined2 *)(pcVar2 + 0x82);
  }
  *(undefined2 *)(param_1 + 0x5f6) = uVar7;
  func_0x0c597080(param_1 + 0xf4,param_1 + 0x5f4);
  FUN_0c6d28a4(param_1 + 0x90);
  func_0x0c597080(param_1 + 0x1d4,param_1 + 500);
  *(undefined4 *)(param_1 + 0xc) = 0xc6d2dc5;
  *(undefined4 *)(param_1 + 0x10) = 0xc6d2f6d;
  *(undefined4 *)(param_1 + 0x14) = 0xc6d2ef5;
  *(undefined4 *)(param_1 + 0x18) = 0xc6d257d;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6d2d91;
  *(undefined4 *)(param_1 + 0x30) = 0xc6d2b51;
  *(undefined4 *)(param_1 + 0x34) = 0xc6d2e95;
  *(undefined4 *)(param_1 + 0x2c) = 0xc6d25f5;
  *(undefined4 *)(param_1 + 0x24) = 0xc6d25d5;
  *(undefined4 *)(param_1 + 0x28) = 0xc6d2e41;
  *(undefined4 *)(param_1 + 0x38) = 0xc6d2595;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6d2b11;
  *(undefined4 *)(param_1 + 0x40) = 0xc6d25a9;
  *(undefined4 *)(param_1 + 0x44) = 0xc6d25c9;
  *(undefined4 *)(param_1 + 0x48) = 0xc6d2895;
  *(undefined4 *)(param_1 + 0x4c) = 0xc6d2885;
  *(undefined4 *)(param_1 + 0x50) = 0xc6d2875;
  *(undefined4 *)(param_1 + 0x54) = 0xc6d2865;
  *(undefined4 *)(param_1 + 0x58) = 0xc6d2851;
  *(undefined4 *)(param_1 + 0x5c) = 0xc6d283d;
  *(undefined4 *)(param_1 + 0x60) = 0xc6d2829;
  *(undefined4 *)(param_1 + 100) = 0xc6d2815;
  *(undefined4 *)(param_1 + 0x68) = 0xc6d2801;
  *(undefined4 *)(param_1 + 0x6c) = 0xc6d27ed;
  *(undefined4 *)(param_1 + 0x70) = 0xc6d27d9;
  *(undefined4 *)(param_1 + 0x74) = 0xc6d27c5;
  *(undefined4 *)(param_1 + 0x78) = 0xc6d27b1;
  *(undefined4 *)(param_1 + 0x7c) = 0xc6d279d;
  *(undefined4 *)(param_1 + 0x80) = 0xc6d2789;
  *(undefined4 *)(param_1 + 0x84) = 0xc6d2775;
  *(undefined4 *)(param_1 + 0x20) = 0xc6d2b89;
  *(undefined4 *)(param_1 + 0x88) = 0xc6d2761;
  *(undefined4 *)(param_1 + 0x8c) = 0xc6d274d;
  return;
}


