// FUN_0c0932ac @ 0xc0932ac  (thumb)

void FUN_0c0932ac(undefined4 *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1 = (undefined4 *)*param_1;
  if (param_2 == (code *)0x0) {
    return;
  }
  if ((int)param_2 < 0) {
    param_2 = (code *)param_1[0xc];
    if (param_2 != (code *)0x0) {
      (*param_2)(*param_1,0,param_1[0xd]);
      return;
    }
    FUN_0c064b8a(0x2c624641,0xee,0,0,param_4);
  }
  if (*(char *)(param_1 + 1) == '\0') {
    if (0x10 < (int)param_2) {
      FUN_0c06b0e8(3,0x2c6246d4,0x2c625d9c);
      return;
    }
    iVar1 = param_1[0xb];
    param_1[0xb] = param_2 + iVar1;
    if (param_2 + iVar1 < (code *)0x10) {
      return;
    }
    param_1[0xb] = 0;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else if ((*(char *)(param_1 + 1) == '\x01') &&
          (iVar1 = param_1[0xb], param_1[0xb] = param_2 + iVar1,
          (code *)param_1[3] <= param_2 + iVar1)) {
    *(undefined1 *)(param_1 + 1) = 2;
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(*param_1,param_1 + 6,param_1[0xd]);
    }
    FUN_0c070790(param_1[10]);
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  FUN_0c09321c(*param_1,&UNK_0c112721,&UNK_0c1132ad);
  return;
}


