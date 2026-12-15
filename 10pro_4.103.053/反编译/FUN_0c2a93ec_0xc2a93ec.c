// FUN_0c2a93ec @ 0xc2a93ec  (thumb)

void FUN_0c2a93ec(int param_1,int param_2,int *param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0xcde);
  iVar1 = *(int *)(param_1 + 0x4bc);
  if (((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 7) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b))) {
    if (iVar1 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
        *param_3 = 0x2cbea068;
        *param_4 = bVar2;
        return;
      }
      if (bVar2 == 4) {
        iVar1 = 0x2cbde18c;
      }
      else if (bVar2 < 5) {
        iVar1 = 0x2cbedca0;
        if ((byte)(bVar2 - 1) < 3) {
          iVar1 = 0x2cbed0cc;
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        iVar1 = 0x2cbedca0;
        if (bVar2 == 5) {
          iVar1 = 0x2cbea068;
        }
      }
    }
  }
  else {
    if (iVar1 != 0) {
      *param_3 = iVar1;
      *param_4 = 4;
      return;
    }
    iVar1 = 0x2cbea068;
    bVar2 = 4;
    if ((*(byte *)(param_1 + 0x127) & 4) == 0) {
      iVar1 = 0x2cbde18c;
    }
  }
  *param_3 = iVar1;
  *param_4 = bVar2;
  return;
}


