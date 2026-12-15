// FUN_0c7ebfe4 @ 0xc7ebfe4  (thumb)

void FUN_0c7ebfe4(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam20112310;
  if (((piRam20112310 != (int *)0x0) && (*piRam20112310 != 0)) &&
     (*(char *)((int)piRam20112310 + 0x1a) != '\0')) {
    iVar1 = piRam20112310[6];
    *(undefined1 *)((int)piRam20112310 + 0x1a) = 0;
    *(undefined1 *)(piVar2 + 6) = 0;
    FUN_0c7ebe30();
    *(char *)(piRam20112310 + 6) = (char)iVar1;
    return;
  }
  return;
}


