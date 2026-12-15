// FUN_0c722be8 @ 0xc722be8  (thumb)

void FUN_0c722be8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0x5c) = param_1 + 0x5c;
  *(int *)(param_1 + 0x60) = param_1 + 0x5c;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x78) = *param_2;
    uVar3 = param_2[1];
  }
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  iVar2 = FUN_0c723158();
  *(int *)(param_1 + 0x70) = iVar2;
  uVar1 = (**(code **)(iVar2 + 8))();
  *(undefined4 *)(param_1 + 0x1c) = 0xc722989;
  *(undefined4 *)(param_1 + 0x20) = 0xc7229a1;
  *(undefined4 *)(param_1 + 0x24) = 0xc7229d5;
  *(undefined1 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7229ed;
  *(undefined **)(param_1 + 0x30) = &UNK_0c722cb9;
  *(undefined **)(param_1 + 0x34) = &UNK_0c722d39;
  *(undefined4 *)(param_1 + 0x38) = 0xc722a0d;
  *(undefined4 *)(param_1 + 0x3c) = 0xc722a55;
  *(undefined4 *)(param_1 + 0x40) = 0xc722aa1;
  *(undefined4 *)(param_1 + 0x44) = 0xc722ac5;
  *(undefined4 *)(param_1 + 0x48) = 0xc722aed;
  *(undefined4 *)(param_1 + 0x4c) = 0xc722b15;
  *(undefined4 *)(param_1 + 0x50) = 0xc722b3d;
  *(undefined4 *)(param_1 + 0x54) = 0xc722b65;
  *(undefined **)(param_1 + 0x28) = &UNK_0c722ce9;
  *(undefined4 *)(param_1 + 0x58) = 0xc722b85;
  uVar3 = FUN_0c8f7330(9,&UNK_0c722da5,0,0,param_4);
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  return;
}


