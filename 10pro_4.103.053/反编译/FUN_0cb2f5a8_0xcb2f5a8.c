// FUN_0cb2f5a8 @ 0xcb2f5a8  (thumb)

undefined4
FUN_0cb2f5a8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  undefined1 uStack_20;
  char cStack_1f;
  byte bStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  
  iStack_24 = 0x10;
  iVar1 = FUN_0c61c060(*param_2,*param_4,param_4[1],0,&uStack_20,&iStack_24);
  if (iVar1 < 0) {
    if (iVar1 == -2) {
      param_4[1] = 0;
      uVar2 = 1;
    }
    else {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18624,param_4[1]);
      param_4[1] = 0;
      uVar2 = 1;
    }
  }
  else if ((iStack_24 == 0x10) && (cStack_1f == '\0')) {
    param_4[1] = iVar1;
    *param_3 = uStack_1c;
    param_3[1] = (uint)bStack_1e;
    param_3[1] = (uint)bStack_1e << 8;
    param_3[1] = (uint)CONCAT11(bStack_1e,uStack_1d);
    uVar2 = 1;
  }
  else {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd185f8,iStack_24,cStack_1f);
    uVar2 = 0;
    param_4[1] = 0;
  }
  return uVar2;
}


