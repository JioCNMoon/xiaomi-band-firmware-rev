// FUN_0c4d9fd8 @ 0xc4d9fd8  (thumb)

void FUN_0c4d9fd8(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0c4ba58c(1);
  if (cVar1 != '\x02') {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x1c);
    }
    uRam200d55c5 = 1;
    cRam20114b7e = cRam20114b80;
    if (cRam20114b80 != '\0') {
      cRam20114b7e = cRam20114b7f;
    }
    FUN_0c4bc3dc(iVar2);
  }
  return;
}


