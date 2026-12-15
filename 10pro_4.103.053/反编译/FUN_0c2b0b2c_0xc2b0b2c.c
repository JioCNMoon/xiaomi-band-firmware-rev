// FUN_0c2b0b2c @ 0xc2b0b2c  (thumb)

int FUN_0c2b0b2c(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_4;
  
  iStack_28 = 0;
  puStack_2c = param_1;
  iStack_24 = param_2;
  uStack_4 = param_4;
  iVar1 = FUN_0c2b0b78(&puStack_2c,0xc2b054d,param_3,&uStack_4,&uStack_4);
  if (iStack_24 != 0) {
    if (iStack_24 == iStack_28) {
      puStack_2c[-1] = 0;
      iVar1 = iVar1 + -1;
    }
    else {
      *puStack_2c = 0;
    }
  }
  return iVar1;
}


