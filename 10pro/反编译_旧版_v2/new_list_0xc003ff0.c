// new_list @ 0xc003ff0  (FUN_0c3a2658)

void new_list(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x200b0908);
  if (cVar1 == '\0') {
    slot_list();
  }
  else {
    func_0x0c0045ec();
    func_0x0c00587e(param_1);
  }
  cRam200b08e8 = cVar1;
  return;
}


