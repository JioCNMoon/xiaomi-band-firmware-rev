// FUN_0ca1b180 @ 0xca1b180  (thumb)

uint FUN_0ca1b180(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  if (*(uint *)(param_1 + 0x74) < param_5) {
    uVar1 = 0xffffffe4;
  }
  else {
    uStack_44 = param_2;
    uVar1 = FUN_0ca1648c(param_1,auStack_38,&uStack_44,0);
    if (-1 < (int)uVar1) {
      uStack_40 = (uVar1 << 0xc) >> 0x16;
      if (uStack_40 == 0x3ff) {
        uStack_40 = FUN_0ca15c74(param_1,auStack_38,param_1 + 0x20,0xffffffff,0xffffffff,0,0,0);
        if (uStack_40 != 0) {
          return uStack_40;
        }
      }
      else {
        uStack_40 = uStack_40 << 10;
      }
      uStack_40 = param_5 | (param_3 + 0x300) * 0x100000 | uStack_40;
      uStack_3c = param_4;
      uVar1 = FUN_0ca19764(param_1,auStack_38,&uStack_40,1);
      if (((-1 < (int)uVar1) && (uVar1 != 0)) &&
         (uVar1 = *(uint *)(param_1 + 0x30) & 0x3ff, uVar1 != 0)) {
        uVar1 = FUN_0ca19b60(param_1,0);
      }
    }
  }
  return uVar1;
}


