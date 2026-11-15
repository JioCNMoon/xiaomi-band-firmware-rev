//  @ 0xc417138  (thumb)

void FUN_0c417138(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0xc) = param_1;
  *(undefined4 *)(param_3 + 0x10) = param_2;
  (**(code **)(*(int *)(*(int *)**(undefined4 **)(param_3 + 8) + 4) + 0x54))
            (*(undefined4 **)(param_3 + 8),&UNK_0c49711d);
  return;
}


