// FUN_0c657128 @ 0xc657128  (thumb)

void FUN_0c657128(uint param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_3 + 0x21c);
  iVar2 = FUN_0c656f68(param_3,param_3 + 0x214,param_2,0);
  *(char *)(param_3 + 0x21c) = (char)param_1;
  if ((bVar1 == param_1) && (iVar2 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc56c38,0x2cc5646c,0x2cdcb12c);
    return;
  }
  (*(code *)0x1c0658c5)(param_3 + 0x158,param_3 + 0x21c);
  return;
}


