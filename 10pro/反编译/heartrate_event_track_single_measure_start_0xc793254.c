// heartrate_event_track_single_measure_start @ 0xc793254  (FUN_0c3a2658)

void heartrate_event_track_single_measure_start(int param_1,int param_2)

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


