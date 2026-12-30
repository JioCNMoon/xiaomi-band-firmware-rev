// FUN_0c129c1c @ 0xc129c1c  (thumb)

int FUN_0c129c1c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c129b1c();
  if (iVar1 != 0) {
    return iVar1;
  }
  record_file_read_parse(&UNK_0c1e9c11,param_1);
  while ((*(int *)(param_1 + 0x34) != 0 || (*(char *)(param_1 + 0x38) != '\0'))) {
    iVar1 = KZp(param_1 + 0x1c,param_1);
    if (iVar1 != 0) {
LAB_0c129c4e:
      FUN_0c129d20(0);
      FUN_0c144f08(param_1);
      return iVar1;
    }
  }
  if (*(int *)(param_1 + 0x30) == -1) {
    iVar1 = 0xb;
  }
  else {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    iVar1 = 0;
  }
  goto LAB_0c129c4e;
}


