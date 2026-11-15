// sleep_settinglist @ 0xc35c8e6  (FUN_0c3a2658)

void sleep_settinglist(void)

{
  int iVar1;
  undefined4 in_r3;
  byte abStack_20 [4];
  byte bStack_1c;
  ushort uStack_1b;
  undefined1 uStack_19;
  byte bStack_18;
  undefined1 uStack_17;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  bStack_18 = (byte)in_r3;
  uStack_17 = (undefined1)((uint)in_r3 >> 8);
  uStack_16 = (undefined2)((uint)in_r3 >> 0x10);
  uStack_14 = (undefined2)in_r3;
  uStack_1b = (ushort)((uint)in_r3 >> 8);
  uStack_19 = (undefined1)((uint)in_r3 >> 0x18);
  abStack_20[0] = bStack_18;
  bStack_1c = bStack_18;
  uStack_12 = uStack_16;
  iVar1 = func_0x0c358284(0x31,abStack_20,1);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  abStack_20[0] = abStack_20[0] | 2;
  iVar1 = func_0x0c3581d8(0x31,abStack_20);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc80);
  }
  iVar1 = func_0x0c358284(1,&bStack_1c,0xc);
  if (iVar1 == 0) {
    uRam2010905c = (uint)uStack_1b;
    uRam20109060 = (uint)CONCAT11(bStack_18,uStack_19);
    uRam20109064 = CONCAT22(uStack_14,uStack_16);
    uRam20109068 = uStack_12;
  }
  abStack_20[0] = 0;
  iVar1 = func_0x0c358284(0x31,abStack_20,1);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  abStack_20[0] = abStack_20[0] & 0xfd;
  iVar1 = func_0x0c3581d8(0x31,abStack_20);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d20(3,0x2cb6fc80);
  return;
}


