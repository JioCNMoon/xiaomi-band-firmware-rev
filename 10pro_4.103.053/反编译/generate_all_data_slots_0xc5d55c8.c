// generate_all_data_slots @ 0xc5d55c8  (thumb)

void generate_all_data_slots(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *apuStack_24 [2];
  
  if (param_2 == 3) {
    *(short *)(param_1 + 0x140) = (short)param_3;
    if (param_3 - 9U < 2) {
      if (*(char *)(param_1 + 0x142) == '\0') goto FUN_0ca4ef40;
      if (*(char *)(param_1 + 0x144) == '\0') {
        *(undefined1 *)(param_1 + 0x144) = 1;
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x140) = 0;
    if (*(char *)(param_1 + 0x142) == '\0') {
FUN_0ca4ef40:
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        apuStack_24[0] = &stack0xfffffffc;
        FUN_0c9fbb04(3,0,0x2cc3ce6c,apuStack_24);
      }
      return;
    }
    if (*(char *)(param_1 + 0x144) != '\0') {
      *(undefined1 *)(param_1 + 0x144) = 0;
    }
  }
  return;
}


