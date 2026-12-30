// FUN_0c2a4180 @ 0xc2a4180  (thumb)

void FUN_0c2a4180(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_30;
  byte bStack_2c;
  
  *(undefined4 *)(iRam200cf19c + 0x54) = 4;
  uRam200cf145 = 1;
  FUN_0c1bba44(uRam200cf1a4,0x8000);
  FUN_0c2a30ec(&iStack_30,uRam200cf140);
  uVar4 = uRam200cf1a4;
  uVar3 = FUN_0c0645e0(0x2c6cff5d);
  iVar1 = iRam200cf19c;
  uVar4 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar4,uVar3,1,0,0);
  *(undefined4 *)(iVar1 + 8) = uVar4;
  uVar4 = FUN_0c1debbc(uRam200cf1a4);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar4,uVar3,0);
  FUN_0c1c303a(uVar4,0xffffffff,0);
  uVar3 = FUN_0c0645e0(0x2c6d001a);
  vibrate_custom_timer_cb(uVar4,uVar3);
  FUN_0c1bafe2(uVar4,2,0,0x44);
  iVar1 = iRam200cf19c;
  uVar4 = arc_opa(uRam200cf1a4);
  iVar2 = iRam200cf19c;
  *(undefined4 *)(iVar1 + 0xc) = uVar4;
  FUN_0c1b913a(*(undefined4 *)(iVar2 + 0xc),0x79);
  uVar3 = *(undefined4 *)(iRam200cf19c + 0xc);
  uVar4 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(uVar3,uVar4,0);
  iVar1 = iRam200cf19c;
  *(undefined2 *)(*(int *)(iRam200cf19c + 0xc) + 0x2d8) = 3;
  nuttx_audio_decode_open(*(undefined4 *)(iVar1 + 0xc),0xfffffff6);
  iVar1 = iRam200cf19c;
  *(undefined1 *)(*(int *)(iRam200cf19c + 0xc) + 0x2da) = 0;
  text_letter_space(*(undefined4 *)(iVar1 + 0xc),1,0x14,1);
  text_color(*(undefined4 *)(iRam200cf19c + 0xc),iStack_30 + -1);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf19c + 0xc),2,0,0x7d);
  uVar4 = uRam200cf1a4;
  uVar3 = FUN_0c1deba0(uRam200cf1a4);
  ingore_call_or_msg(uVar3,0x2c697992);
  FUN_0c1baf42(uVar3,0x6d,0x7d);
  uVar4 = FUN_0c1deba0(uVar4);
  ingore_call_or_msg(uVar4,0x2c6979b8);
  FUN_0c1baf42(uVar4,0x6d,0x140);
  close_sync_timer(*(undefined4 *)(iRam200cf19c + 0xc),&UNK_0c323e2d,10,0);
  iVar1 = iRam200cf19c;
  uVar4 = FUN_0c1debbc(uRam200cf1a4);
  iVar2 = iRam200cf19c;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  uVar3 = *(undefined4 *)(iVar2 + 0x14);
  uVar4 = FUN_0c2f3b20(0x200c9cac);
  FUN_0c1c305a(uVar3,uVar4,0);
  FUN_0c1c303a(*(undefined4 *)(iRam200cf19c + 0x14),0xff999999,0);
  uVar3 = *(undefined4 *)(iRam200cf19c + 0x14);
  uVar4 = FUN_0c0645fa(0x2c6d003c,0x2c6d0028);
  check_support_language(uVar3,uVar4,iStack_30 * (uint)bStack_2c);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x14),5,0,0xffffffa4);
  close_sync_timer(*(undefined4 *)(iRam200cf19c + 0xc),&UNK_0c329621,10,0);
  iVar1 = iRam200cf19c;
  uVar4 = lv_led(uRam200cf1a4);
  iVar2 = iRam200cf19c;
  *(undefined4 *)(iVar1 + 0x48) = uVar4;
  FUN_0c1c2f3a(*(undefined4 *)(iVar2 + 0x48),0xff277af7,0);
  FUN_0c1baf58(*(undefined4 *)(iRam200cf19c + 0x48),0xa0,0x50);
  FUN_0c3bda96(*(undefined4 *)(iRam200cf19c + 0x48),0x2c689de2);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x48),5,0,0xfffffffc);
  close_sync_timer(*(undefined4 *)(iRam200cf19c + 0x48),&UNK_0c32951d,7,1);
  FUN_0c42e208(1,6,0,uRam200cf140);
  return;
}


