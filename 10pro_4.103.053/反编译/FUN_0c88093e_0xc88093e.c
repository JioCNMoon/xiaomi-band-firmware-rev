// FUN_0c88093e @ 0xc88093e  (thumb)

void FUN_0c88093e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  *(undefined4 *)(param_1 + 0x68) = *in_r12;
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  *(undefined4 *)(param_1 + 0x78) = in_r12[4];
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  (*(code *)0x1c02b969)(param_1);
  return;
}


