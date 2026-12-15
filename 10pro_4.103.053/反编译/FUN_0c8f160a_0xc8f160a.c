// FUN_0c8f160a @ 0xc8f160a  (thumb)

void FUN_0c8f160a(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam20118708 + 0x200);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 == 0) {
      *(undefined4 *)(iRam20118708 + iVar2 * 4 + 0x204) = param_1;
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1e);
  FUN_0ca4ef40(3,0,0x2ccd25bc,0x2ccd2460,0x2ce03508);
  return;
}


