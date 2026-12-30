// FUN_0c251cd4 @ 0xc251cd4  (thumb)

uint FUN_0c251cd4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200ccdf4 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c251c68();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


