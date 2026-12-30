// FUN_0c4f7970 @ 0xc4f7970  (thumb)

void FUN_0c4f7970(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 == 0xd0)) {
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
  cRam20117114 = 0;
  return;
}


