//  @ 0xc39e802  (thumb)

void FUN_0c39e802(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c3b3db4(param_2);
  iVar2 = *(int *)(param_1 + 0x244);
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  }
  else {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  *(char *)(param_1 + 0x2a5) = (char)iVar1;
  return;
}


