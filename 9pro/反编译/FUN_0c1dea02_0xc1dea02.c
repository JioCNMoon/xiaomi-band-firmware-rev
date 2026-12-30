// FUN_0c1dea02 @ 0xc1dea02  (thumb)

void FUN_0c1dea02(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_3 + 9);
  if ((bVar1 & 3) == 0) {
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(byte *)(iVar5 + 0x29) = bVar1 & 3;
    }
  }
  else {
    sVar2 = ((short *)**(undefined4 **)(param_1 + 0x10))[1];
    iVar4 = (int)(short)(*(short *)**(undefined4 **)(param_1 + 0x10) + -1);
    if (*(short *)(param_3 + 10) <= iVar4) {
      iVar4 = (int)*(short *)(param_3 + 10);
    }
    *param_2 = (ushort)iVar4 & ~(ushort)(iVar4 >> 0x1f);
    iVar3 = (int)(short)(sVar2 + -1);
    iVar4 = (int)*(short *)(param_3 + 0xc);
    if (iVar3 <= *(short *)(param_3 + 0xc)) {
      iVar4 = iVar3;
    }
    param_2[1] = (ushort)iVar4 & ~(ushort)(iVar4 >> 0x1f);
    *(undefined1 *)(iVar5 + 0x29) = 1;
  }
  return;
}


