// FUN_0c4a4e04 @ 0xc4a4e04  (thumb)

void FUN_0c4a4e04(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8310();
  cVar1 = cRam20112df8;
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) && (*(short *)(param_1 + 8) == 4)) &&
     (cRam20112df8 == '\0')) {
    cRam20112df8 = 1;
    FUN_0c4a4cd0(*(int *)(iVar2 + 0x1c),*(undefined2 *)(iVar2 + 2));
    cRam20112df8 = cVar1;
    return;
  }
  return;
}


