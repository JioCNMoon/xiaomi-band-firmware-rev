// FUN_0c75e3ec @ 0xc75e3ec  (thumb)

void FUN_0c75e3ec(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*piRam2013c3bc + 8);
    if (iVar1 != 0) {
      if (*param_3 == 4) {
        do {
          if (*(char *)(iVar1 + 10) == '\x01') {
            if (*(short *)(iVar1 + 0xe) == param_3[1]) goto LAB_0c75e43c;
          }
          else if (*(short *)(iVar1 + 0xc) == 4) goto LAB_0c75e43c;
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar1 + 10) != '\x01') && (*(short *)(iVar1 + 0xc) == *param_3)) {
LAB_0c75e43c:
            *(char *)(iVar1 + 7) = *(char *)(iVar1 + 7) + -1;
            FUN_0c7602f0();
            status_init(param_3);
            return;
          }
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
    }
  }
  status_init(param_3);
  return;
}


