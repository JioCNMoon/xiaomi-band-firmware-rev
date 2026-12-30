// FUN_0c104f0c @ 0xc104f0c  (thumb)

uint FUN_0c104f0c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uStack_3c;
  undefined1 auStack_38 [36];
  
  uStack_3c = param_2;
  uVar1 = FUN_0c100340(param_1,auStack_38,&uStack_3c,0);
  if (-1 < (int)uVar1) {
    uVar1 = (uVar1 << 0xc) >> 0x16;
    if (uVar1 == 0x3ff) {
      uVar1 = FUN_0c0ffa7c(param_1,auStack_38,param_1 + 0x20,0xffffffff,0xffffffff,0,0,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      uVar1 = 0;
    }
    else {
      uVar1 = uVar1 << 10;
    }
    if (*(uint *)(param_1 + 0x74) <= param_5) {
      param_5 = *(uint *)(param_1 + 0x74);
    }
    uVar1 = FUN_0c0ff54c(param_1,auStack_38,param_5 | (param_3 + 0x300) * 0x100000 | uVar1,param_4,
                         param_5 & 0x3ff);
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
        uVar1 = 0xffffffc3;
      }
      return uVar1;
    }
    uVar1 = uVar1 & 0x3ff;
  }
  return uVar1;
}


