// FUN_0c2d9a90 @ 0xc2d9a90  (thumb)

void FUN_0c2d9a90(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = **(int **)(*param_1 + 0xc);
  if (iVar3 != 0) {
    FUN_0c06b0e8(7,0x2c6e35bf);
    iVar2 = func_0x0c434888(iVar3);
    cVar1 = cRam200d05dc;
    if (iVar2 != 0) {
      if (cRam200d05dc == '\0') {
        cRam200d05dc = '\x01';
      }
      if (*(char *)(*param_1 + 4) != '\0') {
        cRam200d05dc = '\0';
      }
      FUN_0c2d9618(3,cVar1,iVar3);
    }
  }
  return;
}


