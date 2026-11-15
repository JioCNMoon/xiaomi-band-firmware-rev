// sport_config_file_read_with_buff @ 0xc5acdfc  (FUN_0c3a2658)

void sport_config_file_read_with_buff(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0c130d20(6,0x2cbe7e14,0x2cbe6f9c,0x2cd3e7d4);
  if ((param_1 != (int *)0x0) && (*param_1 == 0x410003)) {
    iVar2 = param_1[2];
    iVar1 = param_1[3];
    if (iVar2 == 0) {
      uStack_24 = 3;
      iStack_20 = iVar2;
      iStack_1c = iVar2;
      func_0x0c9e0aac(&uStack_24);
      *(undefined1 *)(iVar1 + 0x40) = 1;
      func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x1c),0x2cbe7e34);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x100000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xc550);
      func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x20),uStack_28,0);
      *(undefined4 *)(iVar1 + 0x44) = 1;
      func_0x0c4c80f0(*(undefined4 *)(iVar1 + 0x48));
      func_0x0c4c82c0(*(undefined4 *)(iVar1 + 0x48));
    }
    else if (iVar2 == 1) {
      *(undefined1 *)(iVar1 + 0x41) = 1;
      func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x2c),0x2cbe7e34);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x100000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xc550);
      func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x30),uStack_24,0);
      *(undefined4 *)(iVar1 + 0x44) = 1;
      func_0x0c4c80f0(*(undefined4 *)(iVar1 + 0x48));
      func_0x0c4c82c0(*(undefined4 *)(iVar1 + 0x48));
    }
    func_0x0c130d20(6,0x2cbe7e54,0x2cbe6f9c,0x2cd3e7d4);
  }
  return;
}


