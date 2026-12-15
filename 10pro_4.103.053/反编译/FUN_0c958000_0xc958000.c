// FUN_0c958000 @ 0xc958000  (thumb)

int FUN_0c958000(int param_1,int *param_2)

{
  int iVar1;
  byte abStack_11 [5];
  
  iVar1 = FUN_0c9576e8(*(undefined4 *)(param_1 + 0x20),0x2cbd7404);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c957540(iVar1,abStack_11);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_2 = 5 - (uint)abStack_11[0];
    }
  }
  return iVar1;
}


