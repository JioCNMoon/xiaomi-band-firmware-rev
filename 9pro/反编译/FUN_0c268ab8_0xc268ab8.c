// FUN_0c268ab8 @ 0xc268ab8  (thumb)

int FUN_0c268ab8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = arc_opa();
  FUN_0c1b913a(iVar1,0x78);
  uVar2 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar2,0);
  *(undefined2 *)(iVar1 + 0x2d8) = 3;
  nuttx_audio_decode_open(iVar1,0xfffffffd);
  *(undefined1 *)(iVar1 + 0x2da) = 1;
  close_sync_timer(iVar1,&UNK_0c2eeded,10,0);
  return iVar1;
}


