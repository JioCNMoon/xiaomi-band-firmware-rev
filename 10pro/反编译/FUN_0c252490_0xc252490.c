// FUN_0c252490 @ 0xc252490  (thumb)

undefined4 FUN_0c252490(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x2b;
  }
  if ((*(char *)(param_1 + 2) != '\x04') || (param_2 != (int *)param_1[8])) {
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(param_1[8]);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[8] = param_1;
    param_1[3] = param_1[3] & 0xfffffffb;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[9] = 0;
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[0x5a] = 1;
    *(undefined1 *)(param_1 + 0x12) = 0;
    if (param_2 != (int *)0x0) {
      if (*param_2 != 0) {
        return 0x2b;
      }
      piVar2 = (int *)*param_1;
      if ((int *)*param_1 != (int *)0x0) {
        do {
          piVar1 = piVar2;
          puVar3 = (undefined4 *)*piVar1;
          if (puVar3 == (undefined4 *)0x0) break;
          piVar2 = (int *)*puVar3;
        } while (piVar2 != (int *)0x0);
        if (param_2 == piVar1) {
          return 0x2b;
        }
      }
      *param_2 = (int)param_1;
      param_1[6] = &UNK_0c311275;
      param_1[0x10] = 0xffffffff;
      param_1[0x11] = 0xffffffff;
      param_1[7] = &UNK_0c3115e5;
      param_1[8] = param_2;
      *(undefined1 *)(param_1 + 2) = 4;
    }
  }
  return 0;
}


