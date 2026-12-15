// FUN_0c2b0b2e @ 0xc2b0b2e  (thumb)

int FUN_0c2b0b2e(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_20 = 0;
  puStack_24 = param_1;
  iStack_1c = param_2;
  iVar1 = FUN_0c2b0b78(&puStack_24,0xc2b054d,param_5,&stack0x00000004,&stack0x00000004);
  if (iStack_1c != 0) {
    if (iStack_1c == iStack_20) {
      puStack_24[-1] = 0;
      iVar1 = iVar1 + -1;
    }
    else {
      *puStack_24 = 0;
    }
  }
  return iVar1;
}


