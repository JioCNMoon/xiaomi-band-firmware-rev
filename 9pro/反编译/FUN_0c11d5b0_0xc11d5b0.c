// FUN_0c11d5b0 @ 0xc11d5b0  (thumb)

int FUN_0c11d5b0(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  uVar1 = (undefined1)param_1;
  auStack_20[0] = uVar1;
  if ((uint)bRam200bcef3 == param_1 >> 8) {
    iVar2 = FUN_0c11c814(0x30,auStack_20);
    if (iVar2 == 0) {
      uRam200bcf16 = (short)param_1;
    }
  }
  else {
    auStack_1c[0] = 0xff;
    iVar2 = FUN_0c11c814(0xc2,auStack_1c);
    if (iVar2 == 0) {
      uRam200bcef4 = (undefined1)(param_1 >> 8);
      *(undefined2 *)(iRam200bcf24 + 4) = 4;
      iVar2 = iRam200bcf24;
      iVar3 = *(ushort *)(iRam200bcf24 + 4) + 8;
      *(undefined1 *)(iRam200bcf24 + iVar3) = 0x30;
      *(undefined1 *)(iVar2 + iVar3 + 1) = uVar1;
      *(undefined2 *)(iRam200bcf24 + 2) = 2;
      uRam200bcef2 = uRam200bcef1;
      uRam200bcef1 = 1;
      iVar2 = 0;
      uRam200bcf16 = (short)param_1;
    }
    else {
      iVar2 = 3;
    }
  }
  return iVar2;
}


