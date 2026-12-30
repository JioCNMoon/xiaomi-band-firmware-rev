// sport_spec_action_data_cb @ 0xc5aa6d4  (FUN_0c3a2658)

void sport_spec_action_data_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;
  
  func_0x0c130d20(6,0x2cbe72f8,0x2cbe6f9c,0x2cd3e38c);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 0xc));
  if (*(char *)(iVar2 + 0x10) != '\0') {
    sports_control_algo(10);
    func_0x0c5a9fc8(0xd);
    return;
  }
  *(undefined1 *)(iVar2 + 0x10) = 1;
  uVar1 = func_0x0c4c86e0(*(undefined4 *)(iVar2 + 4),0);
  func_0x0c4c8a70(uVar1,0,0);
  uStack_14 = CONCAT13(uStack_14._3_1_,0xe50000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x2c20);
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 4),uStack_14,0);
  func_0x0c4c83f8(*(undefined4 *)(iVar2 + 4),0xff,0);
  func_0x0c4c80f0(*(undefined4 *)(iVar2 + 0xc));
  func_0x0c4c82c0(*(undefined4 *)(iVar2 + 0xc));
  return;
}


