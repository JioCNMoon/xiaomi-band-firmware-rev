// scrollbar_mode @ 0xc3b4010  (thumb)

undefined1
scrollbar_mode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c434c78(param_1,0x2c6985cd,param_3,param_4,param_4);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    iVar2 = func_0x0c434c78(param_1,0x2c799881);
    if (iVar2 == 0) {
      uVar1 = 3;
    }
    else {
      iVar2 = func_0x0c434c78(param_1,0x2c7463e7);
      uVar1 = iVar2 == 0;
    }
  }
  return uVar1;
}


