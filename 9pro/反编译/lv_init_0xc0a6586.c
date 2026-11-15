// lv_init @ 0xc0a6586  (thumb)

void lv_init(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_0c0a4f84();
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 1;
    FUN_0c0a64d0(param_1,uVar1);
  } while (uVar2 != 4);
  return;
}


