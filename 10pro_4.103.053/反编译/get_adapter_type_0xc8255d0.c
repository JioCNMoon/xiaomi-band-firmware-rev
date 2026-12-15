// get_adapter_type @ 0xc8255d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8255e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8255e8) */

void get_adapter_type(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
    (*(code *)0x1c0658c5)(*(int *)(param_1 + 0xc) + 0x3b4);
    return;
  }
  return;
}


