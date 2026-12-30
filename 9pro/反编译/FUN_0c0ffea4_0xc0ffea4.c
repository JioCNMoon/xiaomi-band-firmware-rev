// FUN_0c0ffea4 @ 0xc0ffea4  (thumb)

uint FUN_0c0ffea4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c0ffbb0();
  uVar2 = *(byte *)(iVar1 + 8) & 0xf;
  if (((*(byte *)(iVar1 + 8) & 0xf) == 0) &&
     (uVar2 = 0xffffffff, iVar1 != *(int *)(param_1 + 0x10) + 0x38)) {
    uVar2 = 0;
  }
  return uVar2;
}


