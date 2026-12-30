// FUN_0c24bcc8 @ 0xc24bcc8  (thumb)

void FUN_0c24bcc8(int param_1,int param_2,int *param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0xcde);
  iVar1 = *(int *)(param_1 + 0x4bc);
  if (((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 7) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b))) {
    if (iVar1 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
        *param_3 = 0x2cb42a28;
        *param_4 = bVar2;
        return;
      }
      if (bVar2 == 4) {
        iVar1 = 0x2cb3763c;
      }
      else if (bVar2 < 5) {
        iVar1 = 0x2cb465e0;
        if ((byte)(bVar2 - 1) < 3) {
          iVar1 = 0x2cb45a0c;
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        iVar1 = 0x2cb465e0;
        if (bVar2 == 5) {
          iVar1 = 0x2cb42a28;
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
    iVar1 = 0x2cb42a28;
    bVar2 = 4;
    if ((*(byte *)(param_1 + 0x127) & 4) == 0) {
      iVar1 = 0x2cb3763c;
    }
  }
  *param_3 = iVar1;
  *param_4 = bVar2;
  return;
}


