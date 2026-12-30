// FUN_0c30c5f0 @ 0xc30c5f0  (thumb)

bool FUN_0c30c5f0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c30c430(param_1,&iStack_28,0x10);
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c30a9e4(&iStack_28);
  }
  if ((((iVar1 == 0x10) && (iStack_28 == 0x10)) && (iStack_24 == 0x5941ff53)) && (iStack_20 == 8)) {
    bVar2 = iStack_1c == param_2;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


