// FUN_0c129c88 @ 0xc129c88  (thumb)

int FUN_0c129c88(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c129b1c();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x34) == -1) {
      iVar1 = 0xb;
    }
    else {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      record_file_read_parse(&UNK_0c1e9c79,param_1);
      do {
        if ((*(char *)(param_1 + 0x38) == '\0') && (*(int *)(param_1 + 0x30) == 0)) {
          FUN_0c129d20();
          *(undefined1 *)(param_1 + 0x38) = 1;
          goto LAB_0c129cf0;
        }
        iVar2 = KZp(param_1 + 0x1c,param_1);
      } while (iVar2 == 0);
      FUN_0c129d20(0);
      FUN_0c144fc0(param_1 + 0x1c);
      iVar1 = iVar2;
LAB_0c129cf0:
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    }
    FUN_0c144f08(param_1);
  }
  return iVar1;
}


