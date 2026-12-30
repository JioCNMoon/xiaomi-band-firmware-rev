// FUN_0c066fe4 @ 0xc066fe4  (thumb)

void FUN_0c066fe4(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (0 < *(short *)(param_3 + 2)) {
    iVar2 = 0;
    pbVar3 = (byte *)(*(int *)(param_3 + 0x18) + (*(short *)(param_3 + 2) * param_4) / 2);
    do {
      bVar1 = *pbVar3;
      uVar4 = (uint)bVar1;
      *(ushort *)(param_1 + iVar2 * 2) = (ushort)((uVar4 << 0x1c) >> 0x1d) * 9;
      *(undefined1 *)(param_2 + iVar2) =
           *(undefined1 *)
            ((uVar4 & 1) * (*(short *)(param_3 + 2) + -1) + *(int *)(param_3 + 0x14) + iVar2);
      *(ushort *)(param_1 + 2 + iVar2 * 2) = (ushort)(bVar1 >> 5) * 9;
      *(undefined1 *)(param_2 + 1 + iVar2) =
           *(undefined1 *)
            ((*(short *)(param_3 + 2) + -1) * -((int)(uVar4 << 0x1b) >> 0x1f) +
             *(int *)(param_3 + 0x14) + iVar2 + 1);
      iVar2 = iVar2 + 2;
      pbVar3 = pbVar3 + 1;
    } while (iVar2 < *(short *)(param_3 + 2));
  }
  return;
}


