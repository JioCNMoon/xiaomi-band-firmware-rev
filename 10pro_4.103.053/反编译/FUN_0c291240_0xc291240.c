// FUN_0c291240 @ 0xc291240  (thumb)

undefined4 FUN_0c291240(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 8U & 0xff;
  if (uVar1 < 0x19) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd969ac);
  }
  else {
    uVar2 = 0x2ccef414;
  }
  return uVar2;
}


