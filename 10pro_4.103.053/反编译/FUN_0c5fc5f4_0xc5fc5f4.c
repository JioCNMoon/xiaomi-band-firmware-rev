// FUN_0c5fc5f4 @ 0xc5fc5f4  (thumb)

void FUN_0c5fc5f4(int param_1)

{
  code *pcVar1;
  
  if (((*(char *)(param_1 + 0x291) == '\0') && (*(int *)(param_1 + 0x34) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x34) + 0x2c), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    *(undefined1 *)(param_1 + 0x291) = 1;
  }
  return;
}


