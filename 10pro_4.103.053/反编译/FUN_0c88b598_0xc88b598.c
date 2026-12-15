// FUN_0c88b598 @ 0xc88b598  (thumb)

void FUN_0c88b598(int param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int)((uint)*(byte *)(param_1 + 0xd9) << 0x1f) < 0) {
    return;
  }
  *(byte *)(param_1 + 0xd9) = *(byte *)(param_1 + 0xd9) | 1;
  *(char *)(param_1 + 0xd8) = (char)param_2;
  if (param_2 != 0) {
    if (param_2 == 1) {
      func_0x0c5964b8(param_1,0x20);
      func_0x0c5964b8(param_1,0x10);
      func_0x0c5964b8(param_1,0x300);
      func_0x0c596cf0(param_1,0x2000);
      func_0x0c596cf0(param_1,2);
      func_0x0c596cf0(param_1,0x20);
      func_0x0c596cf0(param_1,0x40);
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c88b09c(param_1,&uStack_18);
      *(undefined4 *)(param_1 + 0x70) = 0xc888081;
      *(undefined4 *)(param_1 + 0x74) = 0xc887925;
      *(undefined **)(param_1 + 0x78) = &UNK_0c88b699;
    }
    return;
  }
  if (uRam20116bb4 == 0) {
    uRam20116bb4 = func_0x0c596978(0xc886b91);
  }
  func_0x0c596d90(param_1,uRam20116bb4 & 0xffff,0);
  (*(code *)0x1c02d389)(param_1,0xc);
  return;
}


