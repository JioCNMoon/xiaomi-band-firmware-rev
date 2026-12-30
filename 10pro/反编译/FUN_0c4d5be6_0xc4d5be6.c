// FUN_0c4d5be6 @ 0xc4d5be6  (thumb)

undefined4 FUN_0c4d5be6(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = *(undefined4 *)(param_1 + param_3 * 4);
  uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd29b14);
  uVar6 = *(undefined4 *)(param_1 + param_2 * 4);
  param_4[3] = *(undefined4 *)(param_3 * 4 + 0x2cd29b14);
  uVar4 = *(undefined4 *)(param_2 * 4 + 0x2cd29af4);
  uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cd29af4);
  param_4[2] = uVar1;
  param_4[5] = uVar3;
  uVar2 = *(undefined4 *)(param_3 * 4 + 0x2cd29ab4);
  uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd29ad4);
  uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cd29ad4);
  param_4[6] = *(undefined4 *)(param_2 * 4 + 0x2cd29ab4);
  param_4[7] = uVar2;
  param_4[8] = uVar1;
  param_4[9] = uVar3;
  param_4[4] = uVar4;
  *param_4 = uVar6;
  param_4[1] = uVar5;
  return 1;
}


