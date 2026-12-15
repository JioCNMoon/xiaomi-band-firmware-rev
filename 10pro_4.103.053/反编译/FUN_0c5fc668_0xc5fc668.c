// FUN_0c5fc668 @ 0xc5fc668  (thumb)

void FUN_0c5fc668(int param_1)

{
  code *pcVar1;
  
  if (((*(char *)(param_1 + 0x291) != '\0') && (*(int *)(param_1 + 0x34) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x34) + 0x30), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    *(undefined1 *)(param_1 + 0x291) = 0;
  }
  return;
}


