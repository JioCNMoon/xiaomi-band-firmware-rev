/* IhJFCF0F @ 0xc2819d0 */

undefined4 IhJFCF0F(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r5;
  undefined4 *in_lr;
  
  *(undefined4 *)(param_2 + 0x48) = param_4;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *in_lr = *(undefined4 *)(param_1 + 0x14);
  in_lr[1] = uVar1;
  in_lr[2] = uVar2;
  in_lr[3] = uVar3;
  *(uint *)((unaff_r5 >> 0x19) + 0x7c) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  return 0;
}

