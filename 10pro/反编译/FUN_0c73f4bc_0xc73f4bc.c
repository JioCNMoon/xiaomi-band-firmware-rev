// FUN_0c73f4bc @ 0xc73f4bc  (FUN_0c3a2658)

byte FUN_0c73f4bc(int param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = func_0x0c7358a4(0);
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


