// FUN_0c4c0238 @ 0xc4c0238  (thumb)

void FUN_0c4c0238(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  
  FUN_0c4bf174();
  iVar1 = FUN_0c4bfb40(param_1,param_2,&iStack_70);
  if (iVar1 != -1) {
    if (iStack_70 == 0) {
      if (iVar1 != 1) {
        return;
      }
    }
    else {
      if (iStack_70 != 1) {
        return;
      }
      if (iVar1 != 0) {
        return;
      }
    }
    iVar2 = FUN_0c4bfb24(0,&uStack_6c);
    if (iVar2 != 0) {
      func_0x0c4349c0(auStack_64,0,0x54);
      fStack_5c = (float)param_1;
      fStack_58 = (float)(longlong)iVar1;
      uStack_68 = uStack_6c;
      uStack_60 = 0x3f800000;
      FUN_0c4c004c(&uStack_68);
    }
  }
  return;
}


