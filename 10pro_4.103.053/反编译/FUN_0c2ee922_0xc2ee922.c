// FUN_0c2ee922 @ 0xc2ee922  (thumb)

void FUN_0c2ee922(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iStack_14;
  
  iStack_14 = param_4;
  uVar1 = FUN_0c2dddf4(param_1,&iStack_14);
  if (iStack_14 != 0) {
    return;
  }
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0xfd) {
    uVar1 = FUN_0c2dde40(param_1,&iStack_14);
    if (iStack_14 != 0) {
      return;
    }
  }
  else {
    if (uVar1 == 0xff) {
      uVar1 = FUN_0c2dddf4(param_1,&iStack_14);
      if (iStack_14 != 0) {
        return;
      }
      *param_2 = (uVar1 & 0xff) + 0xfd;
      return;
    }
    if (uVar1 == 0xfe) {
      uVar1 = FUN_0c2dddf4(param_1,&iStack_14);
      if (iStack_14 != 0) {
        return;
      }
      *param_2 = (uVar1 & 0xff) + 0x1fa;
      return;
    }
  }
  *param_2 = uVar1;
  return;
}


