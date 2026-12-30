// FUN_0c279fd4 @ 0xc279fd4  (thumb)

bool FUN_0c279fd4(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 0xc);
  if ((iVar2 == 0x2000003) || (iVar2 == 0x1000003)) {
    FUN_0c3c903c();
    bVar1 = true;
  }
  else {
    bVar1 = 2 < iVar2 - 0xbU;
  }
  return bVar1;
}


