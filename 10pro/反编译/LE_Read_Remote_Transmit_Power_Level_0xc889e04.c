// LE_Read_Remote_Transmit_Power_Level @ 0xc889e04  (FUN_0c3a2658)

void LE_Read_Remote_Transmit_Power_Level(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  
  *in_r12 = 0x2cdb2014;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  in_r12[2] = *(undefined4 *)(param_1 + 8);
  in_r12[3] = uVar1;
  in_r12[4] = uVar2;
  in_r12[5] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  in_r12[6] = *(undefined4 *)(param_1 + 0x18);
  in_r12[7] = uVar1;
  in_r12[8] = uVar2;
  in_r12[9] = uVar3;
  return;
}


