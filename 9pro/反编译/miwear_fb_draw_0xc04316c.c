// miwear_fb_draw @ 0xc04316c  (thumb)

void miwear_fb_draw(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = FUN_0c03a90a();
  lVar1 = lVar2 - *(longlong *)(param_1 + 0x70);
  if (-(int)((ulonglong)lVar1 >> 0x20) < (int)(uint)(99999 < (uint)lVar1)) {
    *(longlong *)(param_1 + 0x70) = lVar2;
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  else {
    FUN_0c0426ac(1,0x200b3ea8,&UNK_0c0c316d,param_1,100000,0);
  }
  return;
}


