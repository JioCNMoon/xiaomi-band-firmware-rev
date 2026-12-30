// FUN_0c75ea88 @ 0xc75ea88  (thumb)

void FUN_0c75ea88(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*piRam2013c3bc + 8);
    if (iVar1 != 0) {
      if (*param_3 == 4) {
        do {
          if (*(char *)(iVar1 + 10) == '\x01') {
            if (*(short *)(iVar1 + 0xe) == -1) goto LAB_0c75eadc;
          }
          else if (*(short *)(iVar1 + 0xc) == 4) goto LAB_0c75eadc;
          iVar1 = *(int *)(iVar1 + -4);
        } while (iVar1 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar1 + 10) != '\x01') && (*(short *)(iVar1 + 0xc) == *param_3)) {
LAB_0c75eadc:
            *(undefined2 *)(iVar1 + 0xc) = 0;
            FUN_0c75e678();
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


