// FUN_0c2f7c2c @ 0xc2f7c2c  (thumb)

void FUN_0c2f7c2c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_2 = *(undefined4 *)(param_1 + 0x82);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x86);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)(param_1 + 0x88);
  FUN_0c130ab8((int)param_2 + 7,param_1,0x40);
  FUN_0c130ab8(param_2 + 0x12,param_1 + 0x41,0x40);
  param_2[0x23] = *(undefined4 *)(param_1 + 0x8c);
  uVar3 = *(undefined4 *)(param_1 + 0xba);
  uVar1 = *(undefined4 *)(param_1 + 0xb2);
  uVar2 = *(undefined4 *)(param_1 + 0xb6);
  param_2[0x24] = *(undefined4 *)(param_1 + 0xae);
  param_2[0x25] = uVar1;
  param_2[0x26] = uVar2;
  param_2[0x27] = uVar3;
  *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_1 + 0xbe);
  *(undefined1 *)((int)param_2 + 0xa1) = *(undefined1 *)(param_1 + 0x91);
  return;
}


