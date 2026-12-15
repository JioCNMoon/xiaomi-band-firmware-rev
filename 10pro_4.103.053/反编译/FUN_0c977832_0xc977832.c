// FUN_0c977832 @ 0xc977832  (thumb)

void FUN_0c977832(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  do {
    iVar2 = iVar1 + 0x23;
    FUN_0c977abc(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + param_2 * 0x23);
  return;
}


