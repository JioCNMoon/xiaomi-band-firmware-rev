// FUN_0cacc088 @ 0xcacc088  (thumb)

short * FUN_0cacc088(int param_1,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FindHandle(0x10);
  *(undefined4 *)(psVar1 + 4) = param_2;
  *(undefined4 *)(psVar1 + 6) = param_3;
  *psVar1 = (short)param_1;
  uVar2 = FindHandle(param_1 << 3);
  *(undefined4 *)(psVar1 + 2) = uVar2;
  FUN_0c561498(uVar2,0,(int)*psVar1 << 3);
  return psVar1;
}


