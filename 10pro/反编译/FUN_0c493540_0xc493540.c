// FUN_0c493540 @ 0xc493540  (thumb)

int FUN_0c493540(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cbaa89c,0x2cb96350,0x2cd248d4);
    if (((*(char *)(param_2 + 8) == 'J') || (*(char *)(param_2 + 8) == 'E')) &&
       (iVar1 = func_0x0c4c81c0(uRam201121d0,1), iVar1 != 0)) {
      func_0x0c4c8960(uRam201121cc,1);
      func_0x0c4c8960(uRam201121c8,1);
      func_0x0c4c91b0(uRam201121d0,1);
      return iVar1;
    }
  }
  return 0;
}


