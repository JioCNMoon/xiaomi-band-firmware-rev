// FUN_0cb27182 @ 0xcb27182  (thumb)

uint FUN_0cb27182(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uStack_14;
  undefined4 uStack_10;
  
  if (param_4 << 2 < 0) {
    uVar1 = (*(uint *)(param_1 + 0x18) & 0x300) - 0x300;
    if (uVar1 != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = ((*(uint *)(param_1 + 0x18) ^ 0x800) << 0x14) >> 0x1f;
  }
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0cb26f7e(param_1,&uStack_14,4,param_4 << 2,param_1);
  if (uVar1 != 0) {
    uVar1 = *(int *)(param_1 + 0x8c) -
            (uStack_14 << 0x18 | (uStack_14 >> 8 & 0xff) << 0x10 | (uStack_14 >> 0x10 & 0xff) << 8 |
            uStack_14 >> 0x18);
    if (uVar1 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


