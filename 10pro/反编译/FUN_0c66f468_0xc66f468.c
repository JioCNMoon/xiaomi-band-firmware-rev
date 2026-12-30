// FUN_0c66f468 @ 0xc66f468  (thumb)

int FUN_0c66f468(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  uVar1 = (undefined1)param_1;
  auStack_1c[0] = uVar1;
  if ((uint)bRam2012884b == param_1 >> 8) {
    iVar2 = FUN_0c66f020(0x30,auStack_1c);
    if (iVar2 == 0) {
      uRam2012886e = (short)param_1;
      return 0;
    }
  }
  else {
    auStack_20[0] = 0xff;
    iVar2 = FUN_0c66f020(0xc2,auStack_20);
    if (iVar2 != 0) {
      return 3;
    }
    uRam2012884c = (undefined1)(param_1 >> 8);
    *(undefined2 *)(iRam2012887c + 4) = 4;
    iVar2 = iRam2012887c;
    iVar3 = *(ushort *)(iRam2012887c + 4) + 8;
    *(undefined1 *)(iRam2012887c + iVar3) = 0x30;
    *(undefined1 *)(iVar2 + iVar3 + 1) = uVar1;
    *(undefined2 *)(iRam2012887c + 2) = 2;
    uRam2012884a = uRam20128849;
    uRam20128849 = 1;
    iVar2 = 0;
    uRam2012886e = (short)param_1;
  }
  return iVar2;
}


