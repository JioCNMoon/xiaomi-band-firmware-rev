// FUN_0c652f08 @ 0xc652f08  (thumb)

void FUN_0c652f08(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  FUN_0ca4ef40(6,0,0x2cc55c68,0x2cc55998,0x2cdcac10,param_1,param_2);
  if (iRam20106c24 != 0) {
    iVar1 = *(int *)(iRam20106c24 + 4);
    bVar2 = iVar1 == param_1;
    if (bVar2) {
      iVar1 = 0;
    }
    if (bVar2) {
      *(int *)(iRam20106c24 + 4) = iVar1;
    }
  }
  return;
}


