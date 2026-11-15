// worldclock_data_new_node @ 0xc18cfc6  (thumb)

undefined8
worldclock_data_new_node(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r7;
  
  *(undefined2 *)(param_4 + 0x38) = param_2;
  uVar1 = (uint)((ulonglong)*unaff_r7 * 1000);
  uVar2 = (int)unaff_r7[2] / 1000000;
  return CONCAT44(unaff_r7[1] * 1000 + (int)((ulonglong)*unaff_r7 * 1000 >> 0x20) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}


