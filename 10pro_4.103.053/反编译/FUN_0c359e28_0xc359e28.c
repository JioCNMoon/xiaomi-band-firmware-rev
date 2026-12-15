// FUN_0c359e28 @ 0xc359e28  (thumb)

void FUN_0c359e28(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = param_2[1];
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  *(undefined4 *)(param_1 + 0x12a) = *param_2;
  *(undefined4 *)(param_1 + 0x12e) = uVar3;
  *(undefined4 *)(param_1 + 0x132) = uVar1;
  *(undefined4 *)(param_1 + 0x136) = uVar2;
  return;
}


