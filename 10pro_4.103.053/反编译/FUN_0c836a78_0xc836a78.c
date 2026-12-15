// FUN_0c836a78 @ 0xc836a78  (thumb)

int FUN_0c836a78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb2c);
  }
  else {
    if (*(short *)(iRam20115d48 + 0xe6) != 0) {
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 0x62 + iRam20115d48 + 0xe8;
        iVar1 = FUN_0c83d544(iVar2,param_1);
        iVar3 = iVar3 + 1;
        if (iVar1 == 0) {
          return iVar2;
        }
      } while ((iVar3 < (int)(uint)*(ushort *)(iRam20115d48 + 0xe6)) && (iVar3 != 10));
    }
    FUN_0ca4ef40(4,0,0x2ccb336c,0x2ccbb310,0x2cdedb2c,param_1);
  }
  return 0;
}


