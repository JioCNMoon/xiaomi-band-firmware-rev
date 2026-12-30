// FUN_0c004628 @ 0xc004628  (thumb)

void FUN_0c004628(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 8) {
    iVar2 = 0;
  }
  else if (param_2 == 0x10) {
    iVar2 = 1;
  }
  else if (param_2 == 0x40) {
    iVar2 = 3;
  }
  else {
    iVar2 = 2;
  }
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffff9fff | iVar2 << 0xd;
  return;
}


