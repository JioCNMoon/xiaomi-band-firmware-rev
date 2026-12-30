// FUN_0c1df1e4 @ 0xc1df1e4  (thumb)

void FUN_0c1df1e4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  *(byte *)(param_2 + 0x78) = *(byte *)(param_2 + 0x78) & 0xfc;
  *(undefined4 *)(param_2 + 0x74) = 0;
  FUN_0c1bbaba(param_2,0x100);
  FUN_0c1bbaba(param_2,0x10);
  iVar1 = FUN_0c1d7944(0);
  if (iVar1 < 0x1e) {
    iVar1 = 1;
  }
  else {
    iVar1 = (int)(short)((iVar1 + 10U) / 0x14);
  }
  FUN_0c1be9dc(param_2,iVar1);
  return;
}


