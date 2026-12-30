// FUN_0c50fa38 @ 0xc50fa38  (thumb)

void FUN_0c50fa38(undefined4 param_1)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  func_0x0c4c8e30(param_1,0xff,0);
  func_0x0c4c8960(*unaff_r5,2);
  func_0x0c4c8e30(*unaff_r4,0x66,0);
  func_0x0c4c91b0(*unaff_r4,2);
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    if (bRam201177f8 == 0) goto FUN_0c50fa74;
  }
  else {
    func_0x0c4c8e30(*unaff_r5,0x66,0);
    func_0x0c4c91b0(*unaff_r5,2);
  }
  func_0x0c4c8e30(*unaff_r4,0xff,0);
  func_0x0c4c8960(*unaff_r4,2);
FUN_0c50fa74:
  if (iRam20117890 != 0) {
    func_0x0c4c8960(iRam20117890,1);
  }
  return;
}


