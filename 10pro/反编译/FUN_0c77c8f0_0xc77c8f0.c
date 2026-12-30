// FUN_0c77c8f0 @ 0xc77c8f0  (thumb)

void FUN_0c77c8f0(uint param_1,int param_2,undefined4 param_3,int param_4,short param_5)

{
  undefined *puVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    if ((param_4 != 0) && (param_5 != 0)) {
      FUN_0c77c210(param_1,param_3,0,param_4,param_5,1);
      return;
    }
    uVar2 = 0x28;
  }
  else {
    uVar2 = param_2 + 0x1aU & 0xff;
  }
  if ((param_1 & 0xff00) < 0x300) {
    puVar1 = &UNK_0c83b631;
  }
  else {
    puVar1 = &UNK_0c83b6b5;
  }
  FUN_0c72b9cc(uRam2013c488,puVar1,puVar1,param_1,uVar2);
  return;
}


