// FUN_0c6aa492 @ 0xc6aa492  (thumb)

void FUN_0c6aa492(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  *(undefined4 *)(in_r3 + 0x5c) = *in_r12;
  *(undefined4 *)(in_r3 + 0x60) = uVar1;
  *(undefined4 *)(in_r3 + 100) = uVar2;
  *(undefined4 *)(in_r3 + 0x68) = uVar3;
  uVar1 = in_r12[5];
  *(undefined4 *)(in_r3 + 0x6c) = in_r12[4];
  *(undefined4 *)(in_r3 + 0x70) = uVar1;
  return;
}


