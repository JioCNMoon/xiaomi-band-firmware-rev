// FUN_0c957fcc @ 0xc957fcc  (thumb)

int FUN_0c957fcc(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_11 [5];
  
  iVar1 = FUN_0c9576e8(*(undefined4 *)(param_1 + 0x20),0x2cbd7404);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c957540(iVar1,auStack_11);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_2 = auStack_11[0];
    }
  }
  return iVar1;
}


