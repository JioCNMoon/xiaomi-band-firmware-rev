// FUN_0c24df14 @ 0xc24df14  (thumb)

uint FUN_0c24df14(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200ccae4 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c24de1c();
      FUN_0c247230();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


