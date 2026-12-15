// FUN_0c382550 @ 0xc382550  (thumb)

void FUN_0c382550(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x30);
  pcVar1 = *(char **)(param_1 + 0x34);
  if (pcVar2 != pcVar1) {
    if (param_2 == 0) {
      do {
        if (*pcVar2 == '\x01') {
          (**(code **)(pcVar2 + 4))(*(undefined4 *)(pcVar2 + 8));
          pcVar1 = *(char **)(param_1 + 0x34);
        }
        else if (*pcVar2 == '\x04') {
          (**(code **)(pcVar2 + 4))(*(undefined4 *)(pcVar2 + 8));
          pcVar1 = *(char **)(param_1 + 0x34);
        }
        pcVar2 = pcVar2 + 0xc;
      } while (pcVar1 != pcVar2);
    }
    else {
      do {
        while (*pcVar2 == '\x05') {
          (**(code **)(pcVar2 + 4))(*(undefined4 *)(pcVar2 + 8));
          pcVar1 = *(char **)(param_1 + 0x34);
          pcVar2 = pcVar2 + 0xc;
          if (pcVar1 == pcVar2) {
            return;
          }
        }
        pcVar2 = pcVar2 + 0xc;
      } while (pcVar1 != pcVar2);
    }
  }
  return;
}


