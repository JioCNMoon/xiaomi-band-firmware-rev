// FUN_0c977830 @ 0xc977830  (thumb)

void FUN_0c977830(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = param_1;
    do {
      iVar2 = iVar1 + 0x23;
      FUN_0c977abc(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_1 + param_2 * 0x23);
    return;
  }
  return;
}


