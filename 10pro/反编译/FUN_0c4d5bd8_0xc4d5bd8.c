// FUN_0c4d5bd8 @ 0xc4d5bd8  (thumb)

undefined4 FUN_0c4d5bd8(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_1 != (undefined4 *)0x0) && ((param_2 | param_3) < 8)) {
    uVar5 = *(undefined4 *)(param_3 * 4 + 0x2cd29b34);
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd29b14);
    uVar6 = *(undefined4 *)(param_2 * 4 + 0x2cd29b34);
    param_1[3] = *(undefined4 *)(param_3 * 4 + 0x2cd29b14);
    uVar4 = *(undefined4 *)(param_2 * 4 + 0x2cd29af4);
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cd29af4);
    param_1[2] = uVar1;
    param_1[5] = uVar3;
    uVar2 = *(undefined4 *)(param_3 * 4 + 0x2cd29ab4);
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd29ad4);
    uVar3 = *(undefined4 *)(param_3 * 4 + 0x2cd29ad4);
    param_1[6] = *(undefined4 *)(param_2 * 4 + 0x2cd29ab4);
    param_1[7] = uVar2;
    param_1[8] = uVar1;
    param_1[9] = uVar3;
    param_1[4] = uVar4;
    *param_1 = uVar6;
    param_1[1] = uVar5;
    return 1;
  }
  return 0;
}


