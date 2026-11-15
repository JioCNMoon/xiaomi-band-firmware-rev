// social_dancing @ 0xc34e2c4  (FUN_0c3a2658)

void social_dancing(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (param_1 & 0xfff) / 0x22;
  uVar1 = (param_1 & 0xfff) % 0x22;
  if (uVar1 == 0) {
    func_0x0c3501b8(*(undefined4 *)(uVar2 * 4 + 0x2cd0b434),param_2 & 0xff,0x2cd0b434,uVar2,param_4)
    ;
    return;
  }
  uVar1 = uVar1 - 2;
  if (0x1f < (uVar1 & 0xffff)) {
    return;
  }
  uVar1 = uVar1 & 0xff;
  uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cd0b434);
  func_0x0c3501e4(uVar3,uVar1 + 1 & 0xff,param_2 >> 8);
  func_0x0c3501e4(uVar3,uVar1,param_2 & 0xff);
  return;
}


