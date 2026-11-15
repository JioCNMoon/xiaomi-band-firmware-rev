// gnss_push_last_satellite @ 0xc0dde08  (FUN_0c3a2658)

void gnss_push_last_satellite(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  if ((*(code **)(iVar1 + 0x200ed7dc) != (code *)0x0) && (*(char *)(iVar1 + 0x200ed7e1) != '\0')) {
    (**(code **)(iVar1 + 0x200ed7dc))
              (0x200ed7d4,param_1,*(undefined4 *)(iVar1 + 0x200ed7e4),iVar1 + 0x200ed7d4,param_4);
  }
  return;
}


