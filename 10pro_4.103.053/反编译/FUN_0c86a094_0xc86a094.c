// FUN_0c86a094 @ 0xc86a094  (thumb)

void FUN_0c86a094(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(ushort *)(*piVar1 + 0x14) == param_1) break;
    piVar1 = (int *)func_0x0c597628(0x2011689c);
  }
  piVar1 = (int *)func_0x0c5961e0(piVar1 + 3);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    return;
  }
  *(ushort *)(iVar2 + 0x18) = *(ushort *)(iVar2 + 0x18) & 0xfe7f | (ushort)((2U - param_2 & 3) << 7)
  ;
  return;
}


