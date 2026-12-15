// FUN_0c89dfac @ 0xc89dfac  (thumb)

void FUN_0c89dfac(int param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x48) << 0x1e)) &&
     (iVar2 = *(int *)(param_1 + 0x34), iVar2 != 0)) {
    *(byte *)(unaff_r4 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
    iVar1 = func_0x0c597298(iVar2);
    if (iVar1 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfaea8);
    }
    else {
      iVar1 = func_0x0c596478();
      func_0x0c5973a8(iVar2,iVar1 + -1);
    }
    *(byte *)(unaff_r4 + 0x48) = *(byte *)(unaff_r4 + 0x48) & 0xfd;
  }
  return;
}


