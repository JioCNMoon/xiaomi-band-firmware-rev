// FUN_0c4f797e @ 0xc4f797e  (thumb)

void FUN_0c4f797e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c4f5bc2(param_1,8);
  if (iVar1 == 0) {
    cRam20117114 = '\0';
  }
  else {
    cRam20117114 = *(char *)(iVar1 + 5);
    if (cRam20117114 != '\0') {
      cRam20117114 = '\x01';
    }
  }
  return;
}


