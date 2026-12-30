// FUN_0c353e64 @ 0xc353e64  (thumb)

void FUN_0c353e64(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_19 [5];
  
  uVar1 = (param_2 & 0x7fff) * 2;
  auStack_19[0] = (undefined1)param_1;
  if (uVar1 < 0x18) {
    FUN_0c350300(uVar1 + 0x20107e08,auStack_19,1);
  }
  uVar1 = uVar1 + 1 & 0xffff;
  auStack_19[0] = (undefined1)((uint)param_1 >> 8);
  if (uVar1 < 0x18) {
    FUN_0c350300(uVar1 + 0x20107e08,auStack_19,1);
  }
  uRam20107e08 = 0x3f;
  uRam20107e0c = 0x2010;
  return;
}


