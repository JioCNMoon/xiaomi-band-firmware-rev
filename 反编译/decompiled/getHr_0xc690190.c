/* getHr @ 0xc690190 */

undefined4 getHr(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x70) = unaff_r4;
  *(undefined4 *)(param_1 + 0x74) = param_3;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0xac) = uVar3;
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  uVar3 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar2 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x1000) = uVar3;
  *(undefined4 *)(param_1 + 0x1004) = uVar2;
  *(undefined4 *)(param_1 + 0x1008) = uVar1;
  uVar3 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x56f4) = uVar3;
  *(undefined4 *)(param_1 + 0x56f8) = uVar1;
  *(undefined4 *)(param_1 + 0x56fc) = uVar2;
  return 0;
}

