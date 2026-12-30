// FUN_0c2526f4 @ 0xc2526f4  (thumb)

void FUN_0c2526f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((iRam200cd118 != 0) && (iRam200ccc30 != 0)) {
    if ((iRam200ccfc8 == 0) || (iRam200ccfcc == 0)) {
      FUN_0c06b0e8(6,0x2c6ae834,0x2c6ba2a4,0x2c6afc39);
    }
    else {
      ingore_call_or_msg(iRam200ccfc8,*(undefined4 *)(uRam200ccc50 * 4 + 0x2c6aff58),param_3,
                         uRam200ccc50,param_4);
      ingore_call_or_msg(iRam200ccfcc,*(undefined4 *)((uRam200ccc50 + 4) * 4 + 0x2c6aff58));
      uVar1 = uRam200ccc50 + 1;
      uRam200ccc50 = uVar1 & 3;
      if ((int)uVar1 < 1) {
        uRam200ccc50 = -(-uVar1 & 3);
      }
    }
  }
  return;
}


