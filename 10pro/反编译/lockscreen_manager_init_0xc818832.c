// lockscreen_manager_init @ 0xc818832  (FUN_0c3a2658)

void lockscreen_manager_init(int *param_1)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x78) == (code *)&UNK_0c8d7291) {
    if (*(char *)((int)param_1 + 0x75) != '\0') {
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x78))();
    if (iVar1 != 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x80))(param_1);
  return;
}


