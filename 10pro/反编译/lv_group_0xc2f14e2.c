// lv_group @ 0xc2f14e2  (FUN_0c3a2658)

uint lv_group(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  
  uVar2 = *(uint *)(param_1 + 0xa4);
  if (uVar2 != 0) {
    func_0x0c2e9770(uVar2,0,param_2);
    FUN_0c2ec528(param_1,*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0xf3);
    uVar2 = (uint)(cVar1 == '\0' && cStack_2c8 == '\0');
  }
  return uVar2;
}


