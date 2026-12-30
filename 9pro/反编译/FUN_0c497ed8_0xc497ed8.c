// FUN_0c497ed8 @ 0xc497ed8  (thumb)

void FUN_0c497ed8(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 2) {
    iVar1 = 1;
  }
  else {
    iVar1 = param_2 - 1;
  }
  *(int *)(iRam200e2940 + param_1 * 0x20) = iVar1;
  return;
}


