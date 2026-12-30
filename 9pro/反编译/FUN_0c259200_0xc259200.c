// FUN_0c259200 @ 0xc259200  (thumb)

void FUN_0c259200(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 8) == '\a') {
    uVar2 = *(uint *)(param_1 + 0xc);
    FUN_0c06b0e8(4,0x2c6b0bea,0x2c6655dc,0x2c6b4151,uVar2);
    if ((uVar2 & 0xff) == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 10;
    }
    FUN_0c258f7c(uVar1,0);
  }
  return;
}


