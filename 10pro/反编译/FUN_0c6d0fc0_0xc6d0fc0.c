// FUN_0c6d0fc0 @ 0xc6d0fc0  (thumb)

void FUN_0c6d0fc0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_s16;
  int iVar2;
  
  *(undefined4 *)(unaff_r6 + 0x3fc) = unaff_s16;
  iVar1 = iRam200e0ef0;
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
  *(float *)(iVar1 + 0x3fc) = (float)(longlong)iVar2;
  return;
}


