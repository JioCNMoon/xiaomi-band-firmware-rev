// FUN_0c702840 @ 0xc702840  (thumb)

bool FUN_0c702840(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = **(uint **)(param_2 + 0xc);
  if (uVar1 != 0x2000004) {
    if (0x2000004 < uVar1) {
      return uVar1 == 0x2000008;
    }
    if (uVar1 != 0x1000004) {
      return uVar1 == 0x1000a0e;
    }
  }
  return true;
}


