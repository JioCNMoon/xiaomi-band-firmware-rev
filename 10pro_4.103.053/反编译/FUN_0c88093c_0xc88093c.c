// FUN_0c88093c @ 0xc88093c  (thumb)

void FUN_0c88093c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0x68) = *param_2;
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)(param_1 + 0x78) = param_2[4];
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  (*(code *)0x1c02b969)(param_1);
  return;
}


