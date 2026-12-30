// FUN_0c2bb8c0 @ 0xc2bb8c0  (thumb)

uint FUN_0c2bb8c0(uint param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cStack_10;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x26c) == 0) {
      return 0;
    }
    pcVar2 = *(char **)(param_1 + 0x270) + *(int *)(param_1 + 0x26c) * 5;
    while ((((pcVar1 = pcVar2 + -5, cStack_10 = (char)((uint)param_2 >> 0x18), cStack_10 != *pcVar1
             || (cStack_f = (char)((uint)param_2 >> 0x10), cStack_f != pcVar2[-4])) ||
            (cStack_e = (char)((uint)param_2 >> 8), cStack_e != pcVar2[-3])) ||
           (cStack_d = (char)param_2, cStack_d != pcVar2[-2]))) {
      pcVar2 = pcVar1;
      if (pcVar1 <= *(char **)(param_1 + 0x270)) {
        return 0;
      }
    }
    param_1 = (uint)(byte)pcVar2[-1];
  }
  return param_1;
}


