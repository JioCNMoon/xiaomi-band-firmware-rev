// Set_Connectionless_Slave_Broadcast_Data @ 0xc394d34  (thumb)

void Set_Connectionless_Slave_Broadcast_Data
               (undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cb769d8,0x2cb767a4,*param_1,param_4);
    uVar1 = extraout_r1;
  }
  else {
    FUN_0c130d20(3,0x2cb769f8,0x2cb767a4,*param_1,param_4);
    uVar1 = extraout_r1_00;
  }
  if ((*(char *)(param_3 + 0x2d0) != '\0') &&
     (*(uint *)(param_3 + 0x54) < *(uint *)(param_3 + 0x40))) {
    FUN_0c1245e8(*(undefined4 *)(param_3 + 0x1b0),uVar1,1,0);
    uVar1 = extraout_r1_01;
  }
  if ((*(char *)(param_3 + 0x2d1) != '\0') &&
     (*(uint *)(param_3 + 0x58) < *(uint *)(param_3 + 0x4c))) {
    FUN_0c1245e8(*(undefined4 *)(param_3 + 0x1b4),uVar1,1,0);
    return;
  }
  return;
}


