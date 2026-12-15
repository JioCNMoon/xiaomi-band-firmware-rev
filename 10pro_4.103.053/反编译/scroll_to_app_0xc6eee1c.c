// scroll_to_app @ 0xc6eee1c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6eee2a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6eee2e) */

void scroll_to_app(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 4) != 0) {
    (*(code *)0x1c065829)(*(int *)(param_1 + 4) + 0x1c,1,param_3,param_4,param_4);
    return;
  }
  return;
}


