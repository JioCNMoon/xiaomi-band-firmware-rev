// FUN_0cb24fe4 @ 0xcb24fe4  (thumb)

undefined4 FUN_0cb24fe4(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  
  if (param_3 < param_2) {
    for (pcVar1 = (char *)(param_3 + param_1); pcVar1 != (char *)(param_1 + param_2);
        pcVar1 = pcVar1 + 1) {
      *pcVar1 = (char)param_2 - (char)param_3;
    }
    return 0;
  }
  return 0x81100c02;
}


