// FUN_0cadcc0c @ 0xcadcc0c  (thumb)

int FUN_0cadcc0c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 200) {
    if (param_3 == 0) {
      uVar2 = 0x2ce5a058;
      uVar1 = 0x2ce5a068;
    }
    else {
      if (param_3 != 1) goto LAB_0cadcc30;
      uVar2 = 0x2ce5a038;
      uVar1 = 0x2ce5a048;
    }
    FUN_0cadcbec(param_1,uVar1,uVar2,200,param_1,200);
  }
  else {
LAB_0cadcc30:
    FUN_0c561638(4,0x2ce19eca,0x2ce1a046,(int)cRam2ce47c6c,0x2ce19eca,param_2);
    param_3 = -1;
  }
  return param_3;
}


