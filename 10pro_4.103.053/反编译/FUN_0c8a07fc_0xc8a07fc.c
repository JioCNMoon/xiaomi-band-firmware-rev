// FUN_0c8a07fc @ 0xc8a07fc  (thumb)

void FUN_0c8a07fc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  *(undefined4 *)(param_1 + 0x88) = *in_r12;
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  uVar1 = in_r12[5];
  uVar2 = in_r12[6];
  *(undefined4 *)(param_1 + 0x98) = in_r12[4];
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  return;
}


