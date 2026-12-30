// create_edit_btn @ 0xc0043ec  (thumb)

void create_edit_btn(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xffff0fff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 0xc;
  return;
}


