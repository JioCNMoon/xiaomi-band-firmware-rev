//  @ 0xc39c868  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c39c868(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int aiStack_34 [3];
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  
  aiStack_34[0] = *(int *)(param_1 + 4) + 0x150;
  func_0x0c06b56e();
  *(undefined1 *)(param_2 + 0x248) = 0;
  aiStack_34[2] = *(undefined4 *)(param_1 + 0x240);
  uStack_28 = *(undefined4 *)(param_2 + 0x240);
  aiStack_34[1] = 0x2c745eb0;
  piStack_20 = aiStack_34 + 1;
  uStack_24 = (undefined1)param_3;
  func_0x0c3a09c8(*(int *)(param_1 + 4) + 4);
  func_0x0c37de68(aiStack_34 + 1);
  uVar1 = func_0x0c382c20(param_1,param_2,param_3);
  system_is_in_dnd_mode(aiStack_34);
  return uVar1;
}


