// FUN_0c653328 @ 0xc653328  (thumb)

void FUN_0c653328(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  FUN_0ca4ef40(6,0,0x2cc55d28,0x2cc55998,0x2cdcac04,param_1,param_2,param_3);
  if ((param_3 != 0) && (iRam20106c24 != 0)) {
    iVar1 = *(int *)(iRam20106c24 + 4);
    bVar2 = param_1 == iVar1;
    if (bVar2) {
      iVar1 = 0;
    }
    if (bVar2) {
      *(int *)(iRam20106c24 + 4) = iVar1;
    }
  }
  return;
}


