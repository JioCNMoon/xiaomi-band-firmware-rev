// FUN_0c3395b4 @ 0xc3395b4  (thumb)

uint FUN_0c3395b4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if (*(char *)(param_2 + 6) != '\x01') {
      uVar2 = FUN_0c329efc(param_2);
      return uVar2;
    }
    if ((uRam200d52d4 & 0x300) == 0x300) {
      FUN_0c338af4(uRam200d4ea0);
      iVar1 = FUN_0c32ce24(param_2);
      if (iVar1 == 0) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = (uint)*(ushort *)(iVar1 + 0xc);
      }
      FUN_0c338b00(uRam200d4ea0);
      return uVar2;
    }
  }
  return 0xffff;
}


