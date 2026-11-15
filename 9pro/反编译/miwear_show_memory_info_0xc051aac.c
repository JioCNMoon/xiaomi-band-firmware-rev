// miwear_show_memory_info @ 0xc051aac  (thumb)

void miwear_show_memory_info(void)

{
  int iVar1;
  
  iVar1 = iRam200b41a8;
  if (iRam200b41a8 == 0) {
    func_0x0c064b8a(0x2c5dc1a1,0x5a0);
  }
  (**(code **)(*(int *)(iVar1 + 0x24) + 8))(*(undefined1 *)(*(int *)(iVar1 + 0x24) + 1),1);
  return;
}


