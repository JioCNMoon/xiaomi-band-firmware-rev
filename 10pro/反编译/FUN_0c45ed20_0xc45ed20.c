// FUN_0c45ed20 @ 0xc45ed20  (thumb)

void FUN_0c45ed20(void)

{
  undefined4 in_r3;
  
  if (iRam20110b3c == 0) {
    FUN_0c130d20(3,0x2cb9b988,0x2cb9adb8,0x2cd20de8,in_r3);
    return;
  }
  backOut(&UNK_0c51dc21);
  func_0x0c4c7aa8(iRam20110b3c);
  iRam20110b3c = 0;
  if (iRam20110b68 == 0) {
    FUN_0c130d20(3,0x2cb9b9ac,0x2cb9adb8,0x2cd20de8,in_r3);
    return;
  }
  func_0x0c4c8de8();
  iRam20110b68 = 0;
  if (iRam20110b64 == 0) {
    FUN_0c130d20(3,0x2cb9b9cc,0x2cb9adb8,0x2cd20de8,in_r3);
    return;
  }
  func_0x0c4c8de8();
  iRam20110b64 = 0;
  if (iRam20110b60 != 0) {
    func_0x0c4c8de8();
    iRam20110b60 = 0;
    return;
  }
  FUN_0c130d20(3,0x2cb9b9f0,0x2cb9adb8,0x2cd20de8,in_r3);
  return;
}


