// FUN_0c484ccc @ 0xc484ccc  (thumb)

void FUN_0c484ccc(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  if ((param_1[7] != 0) && (*(char *)(param_1[7] + 0x14) == '\x03')) {
    (*(code *)0x1c02eaf1)();
    return;
  }
  (*(code *)0x1c02eca5)(*param_1,(int)-(float)param_1[0xc],0);
  return;
}


