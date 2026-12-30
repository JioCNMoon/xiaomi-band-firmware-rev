// FUN_0c0bfaee @ 0xc0bfaee  (thumb)

int FUN_0c0bfaee(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iStack_14;
  
  iStack_14 = param_4;
  bVar1 = FUN_0c0b628a(param_1,&iStack_14);
  if (iStack_14 != 0) {
    return iStack_14;
  }
  if (bVar1 == 0xfd) {
    uVar2 = FUN_0c0b62d2(param_1,&iStack_14);
    if (iStack_14 != 0) {
      return iStack_14;
    }
  }
  else if (bVar1 == 0xff) {
    bVar1 = FUN_0c0b628a(param_1,&iStack_14);
    if (iStack_14 != 0) {
      return iStack_14;
    }
    uVar2 = bVar1 + 0xfd;
    iStack_14 = 0;
  }
  else {
    if (bVar1 != 0xfe) {
      *param_2 = (ushort)bVar1;
      return 0;
    }
    bVar1 = FUN_0c0b628a(param_1,&iStack_14);
    if (iStack_14 != 0) {
      return iStack_14;
    }
    uVar2 = bVar1 + 0x1fa;
    iStack_14 = 0;
  }
  *param_2 = uVar2;
  return iStack_14;
}


