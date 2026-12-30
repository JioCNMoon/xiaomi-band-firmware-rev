// FUN_0c221d24 @ 0xc221d24  (thumb)

void FUN_0c221d24(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_0c221d3a:
    cVar1 = *(char *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if (cVar1 != ' ') goto LAB_0c221d4a;
LAB_0c221db2:
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c21e7c0(param_1);
      cVar1 = *(char *)(param_1 + 0x20);
      goto LAB_0c221d4a;
    }
LAB_0c221d4e:
    if (*(int *)(param_1 + 0xcc) == param_1 + 0x104) goto LAB_0c221d5e;
  }
  else {
    if (((*(int *)(param_1 + 0x28) != 0) || (cVar1 = *(char *)(param_1 + 0x20), cVar1 == '\x14')) ||
       (cVar1 == '#')) {
      cardBag();
      goto LAB_0c221d3a;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if (cVar1 == ' ') goto LAB_0c221db2;
LAB_0c221d4a:
    if ((cVar1 != '\x16') || (*(int *)(param_1 + 0x30) == 0)) goto LAB_0c221d4e;
    FUN_0c21e6f0(param_1);
    if (*(int *)(param_1 + 0xcc) == param_1 + 0x104) goto LAB_0c221d5e;
  }
  cardBag();
LAB_0c221d5e:
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if ((*(char *)(param_1 + 0x20) != '\x1f') && (*(int *)(param_1 + 0x30) != param_1 + 0x38)) {
    cardBag();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


