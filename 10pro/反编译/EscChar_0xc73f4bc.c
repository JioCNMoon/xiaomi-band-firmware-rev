// EscChar @ 0xc73f4bc  (thumb)

byte EscChar(int param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_0c7358a4(0);
  if (param_1 == 0) {
    bVar2 = 3;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x4e);
  }
  if (iVar1 != 0) {
    return bVar2 & *(byte *)(iVar1 + 0x148);
  }
  return bVar2 & 3;
}


