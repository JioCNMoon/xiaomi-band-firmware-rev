// FUN_0c0c3e40 @ 0xc0c3e40  (thumb)

void FUN_0c0c3e40(int param_1,int param_2)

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
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffff9fff | iVar2 << 0xd;
  return;
}


