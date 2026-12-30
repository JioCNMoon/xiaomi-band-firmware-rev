// FUN_0c4a545e @ 0xc4a545e  (thumb)

void FUN_0c4a545e(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  uRam20112e1e = param_3;
  FUN_0c9b6f1c(1);
  if (iRam20112e18 == 0) {
    FUN_0c130d20(6,0x2cbad04c,0x2cbace98,0x2cd256cc);
  }
  else {
    *(byte *)(iRam20112e18 + 0x18) = *(byte *)(iRam20112e18 + 0x18) & 0xfc | 2;
  }
  FUN_0c130d20(4,0x2cbad05c,0x2cbace98,0x2cd25730,0x38);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x160038;
  (*pcRam200eb6e0)(auStack_3c);
  FUN_0c4a50b0();
  return;
}


