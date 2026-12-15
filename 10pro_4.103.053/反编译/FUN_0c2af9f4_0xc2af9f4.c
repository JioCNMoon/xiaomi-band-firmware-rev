// FUN_0c2af9f4 @ 0xc2af9f4  (thumb)

undefined4 FUN_0c2af9f4(undefined4 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x2b;
  }
  if ((*(char *)(param_1 + 2) != '\x04') || ((int *)param_1[8] != param_2)) {
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(param_1[8]);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[8] = param_1;
    param_1[0x5a] = 1;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[9] = 0;
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = param_1[3] & 0xfffffffb;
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
        if (piVar1 == param_2) {
          return 0x2b;
        }
      }
      uVar4 = 0xc2ae651;
      if (param_3 != 0) {
        uVar4 = 0xc2aebe1;
      }
      *param_2 = (int)param_1;
      param_1[7] = uVar4;
      param_1[8] = param_2;
      param_1[0x10] = 0xffffffff;
      param_1[0x11] = 0xffffffff;
      param_1[6] = 0xc2ae87d;
      *(undefined1 *)(param_1 + 2) = 4;
    }
  }
  return 0;
}


