// notify_create_miwear_warning_page @ 0xc11c0b0  (thumb)

void notify_create_miwear_warning_page(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x124);
  (*pcRam200a19cc)(*puVar1);
  *puVar1 = 0;
  return;
}


