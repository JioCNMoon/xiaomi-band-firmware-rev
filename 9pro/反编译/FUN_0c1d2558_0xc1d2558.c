// FUN_0c1d2558 @ 0xc1d2558  (thumb)

char FUN_0c1d2558(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = param_2 + -1;
  if (iVar3 < 0) {
    iVar3 = param_2 + 0xb;
    param_1 = param_1 + -1;
  }
  if (0xb < iVar3) {
    iVar3 = iVar3 + -0xc;
    param_1 = param_1 + 1;
  }
  if (iVar3 == 1) {
    cVar1 = FUN_0c1d2528(param_1);
    cVar1 = cVar1 + '\x1c';
  }
  else {
    bVar2 = (byte)(iVar3 % 7) & 1;
    if (iVar3 % 7 < 0) {
      bVar2 = -bVar2;
    }
    cVar1 = '\x1f' - bVar2;
  }
  return cVar1;
}


