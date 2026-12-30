// FUN_0c50f9b8 @ 0xc50f9b8  (thumb)

void FUN_0c50f9b8(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c4c8db0(0x201177b4);
  func_0x0c4c91b0(*unaff_r5,1);
  func_0x0c4c9490(*unaff_r5,unaff_r7 + 8);
  func_0x0c4c8960(uRam201178e4,1);
  func_0x0c4c9188(*unaff_r8,5,0,0xffffffc5);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c9188(*unaff_r5,4,0x10,0xffffffe5);
    func_0x0c4c9188(*unaff_r4,6,0xfffffff0,0xffffffe2);
    func_0x0c4c9188(uRam201178e4,4,0x10,0xffffffe5);
  }
  else {
    func_0x0c4c9188(uRam201178e4,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(*unaff_r5,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(*unaff_r4,4,0x10,0xffffffe2);
  }
  uRam200d86ac = 0;
  uRam200d86a8 = 0;
  if (iRam20117888 == 0) {
    uRam200d86a8 = 0;
    uRam200d86ac = 0;
    return;
  }
  if (iRam20117884 == 0) {
    uRam200d86a8 = 0;
    uRam200d86ac = 0;
    return;
  }
  func_0x0c4c8e30(iRam20117888,0xff,0);
  func_0x0c4c8960(iRam20117888,2);
  func_0x0c4c8e30(iRam20117884,0x66,0);
  func_0x0c4c91b0(iRam20117884,2);
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    if (bRam201177f8 == 0) goto FUN_0c50fa74;
  }
  else {
    func_0x0c4c8e30(iRam20117888,0x66,0);
    func_0x0c4c91b0(iRam20117888,2);
  }
  func_0x0c4c8e30(iRam20117884,0xff,0);
  func_0x0c4c8960(iRam20117884,2);
FUN_0c50fa74:
  if (iRam20117890 != 0) {
    func_0x0c4c8960(iRam20117890,1);
  }
  return;
}


