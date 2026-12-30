// reset_setting @ 0xc1571fe  (thumb)

void reset_setting(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                  undefined4 param_5)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_3 + 0x28);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\x04')) {
    item_create(param_1,pcVar1 + 8,param_5);
  }
  return;
}


