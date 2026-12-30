// FUN_0c694b3c @ 0xc694b3c  (thumb)

short * FUN_0c694b3c(int param_1,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_0c36f054(0x10);
  *(undefined4 *)(psVar1 + 4) = param_2;
  *(undefined4 *)(psVar1 + 6) = param_3;
  *psVar1 = (short)param_1;
  uVar2 = FUN_0c36f054(param_1 << 2);
  *(undefined4 *)(psVar1 + 2) = uVar2;
  bthci_send(uVar2,0,(int)*psVar1 << 2);
  return psVar1;
}


