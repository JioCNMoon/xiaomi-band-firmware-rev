/* start_sync_buffer_to_file_alarm @ 0xc42b3dc */

void start_sync_buffer_to_file_alarm(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_r7;
  undefined4 unaff_r11;
  char in_ZR;
  undefined4 in_cr2;
  
  coprocessor_storelong(0xd,in_cr2,unaff_r11);
  if (in_ZR == '\0') {
    return;
  }
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar2 = iRam0c42b42c;
  uVar1 = uRam0c42b428;
  *(undefined4 *)(unaff_r7 + 0x18) = uRam0c42b424;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
  pcVar3 = *(code **)(iVar2 + 4);
  *(undefined2 *)(unaff_r7 + 10) = 0x1b;
  *(int *)(unaff_r7 + 0x10) = unaff_r7;
  (*pcVar3)(unaff_r7 + 4);
  func_0x0c4c84ac();
  return;
}

