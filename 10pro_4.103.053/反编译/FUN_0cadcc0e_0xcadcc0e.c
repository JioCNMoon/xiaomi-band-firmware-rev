// FUN_0cadcc0e @ 0xcadcc0e  (thumb)

int FUN_0cadcc0e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
LAB_0cadcc30:
    FUN_0c561638(4,0x2ce19eca,0x2ce1a046,(int)cRam2ce47c6c,0x2ce19eca,param_2);
    param_3 = -1;
  }
  else {
    if (param_3 == 0) {
      uVar2 = 0x2ce5a058;
      uVar1 = 0x2ce5a068;
    }
    else {
      if (param_3 != 1) goto LAB_0cadcc30;
      uVar2 = 0x2ce5a038;
      uVar1 = 0x2ce5a048;
    }
    FUN_0cadcbec(param_1,uVar1,uVar2,param_2,param_1,param_2);
  }
  return param_3;
}


