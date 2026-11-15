// FUN_0c2e9452 @ 0xc2e9452  (FUN_0c3a2658)

undefined4 FUN_0c2e9452(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_4 + 1) = 0;
  *(undefined4 *)(param_4 + 5) = 0;
  *(undefined4 *)(param_4 + 0xd) = 0;
  *(undefined4 *)(param_4 + 9) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *param_4 = 0x10;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar1 = param_2[3];
  *(undefined4 *)(param_4 + 4) = *param_2;
  *(undefined4 *)(param_4 + 8) = uVar2;
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  *(undefined4 *)(param_4 + 0x10) = uVar1;
  return 0;
}


