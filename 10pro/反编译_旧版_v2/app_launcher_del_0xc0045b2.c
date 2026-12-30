// app_launcher_del @ 0xc0045b2  (FUN_0c3a2658)

void app_launcher_del(int param_1,int param_2)

{
  int iVar1;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(param_1 + 0x200b0938) == '\0')) {
    iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
    do {
      *(undefined4 *)(param_1 * 900 + 0x200b093c + param_2) = *(undefined4 *)(iVar1 + param_2);
      param_2 = param_2 + 4;
    } while (param_2 != 900);
    *(undefined1 *)(param_1 + 0x200b0938) = 1;
  }
  return;
}


