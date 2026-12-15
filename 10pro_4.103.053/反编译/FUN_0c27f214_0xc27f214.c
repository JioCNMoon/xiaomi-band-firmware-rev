// FUN_0c27f214 @ 0xc27f214  (thumb)

void FUN_0c27f214(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_0c27f22a:
    cVar1 = *(char *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    if (cVar1 != ' ') goto LAB_0c27f23a;
LAB_0c27f2a2:
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c27b86c(param_1);
      cVar1 = *(char *)(param_1 + 0x20);
      goto LAB_0c27f23a;
    }
LAB_0c27f23e:
    if (*(int *)(param_1 + 0xec) == param_1 + 0x124) goto LAB_0c27f24e;
  }
  else {
    if (((*(int *)(param_1 + 0x28) != 0) || (cVar1 = *(char *)(param_1 + 0x20), cVar1 == '\x14')) ||
       (cVar1 == '#')) {
      FUN_0c27ae14();
      goto LAB_0c27f22a;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    if (cVar1 == ' ') goto LAB_0c27f2a2;
LAB_0c27f23a:
    if ((cVar1 != '\x16') || (*(int *)(param_1 + 0x30) == 0)) goto LAB_0c27f23e;
    FUN_0c27b79c(param_1);
    if (*(int *)(param_1 + 0xec) == param_1 + 0x124) goto LAB_0c27f24e;
  }
  FUN_0c27ae14();
LAB_0c27f24e:
  *(undefined4 *)(param_1 + 0xec) = 0;
  if ((*(char *)(param_1 + 0x20) != '\x1f') && (*(int *)(param_1 + 0x30) != param_1 + 0x38)) {
    FUN_0c27ae14();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


