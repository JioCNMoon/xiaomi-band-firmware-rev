// FUN_0c4abf6c @ 0xc4abf6c  (thumb)

int FUN_0c4abf6c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 8) && (((int)(uint)uRam200e9fd0 >> (param_1 & 0xff)) << 0x1f < 0)) {
    iVar1 = func_0x0c434bf8();
    do {
      iVar2 = FUN_0c4abeec(param_1,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c434bf8();
    } while ((uint)(iVar2 - iVar1) < 0x40);
  }
  return 0;
}


