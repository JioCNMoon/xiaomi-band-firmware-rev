// FUN_0c72d9cc @ 0xc72d9cc  (thumb)

undefined4 FUN_0c72d9cc(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 / 1000;
  if (iRam201196c4 == 0) {
    return 0;
  }
  if (iVar1 != 0) {
    FUN_0c8da260(0x2cc86364,iVar1,param_1 * 0x10624dd3);
  }
  else {
    FUN_0c8da2f4(0x2cc86364);
  }
  *(bool *)(iRam201196c4 + 6) = iVar1 != 0;
  FUN_0c8f7474(9,0);
  return 1;
}


