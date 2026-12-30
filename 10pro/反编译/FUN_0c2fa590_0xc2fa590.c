// FUN_0c2fa590 @ 0xc2fa590  (thumb)

void FUN_0c2fa590(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 == (byte *)0x0) {
    return;
  }
  if (1 < param_3) {
    uVar1 = 0;
    do {
      iVar3 = *param_2 + 1;
      uVar1 = uVar1 + iVar3 & 0xffff;
      if (*param_2 == 0) {
        return;
      }
      if (param_3 < uVar1) {
        return;
      }
      uVar2 = (ushort)param_2[1];
      bVar4 = uVar2 == 0x16;
      if (bVar4) {
        uVar2 = *(ushort *)(param_2 + 2);
      }
      param_2 = param_2 + iVar3;
      if (bVar4) {
        *(ushort *)(param_1 + 2) = uVar2;
      }
    } while ((int)uVar1 < (int)(param_3 - 1));
  }
  return;
}


