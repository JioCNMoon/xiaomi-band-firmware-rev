// localeCompare @ 0xc4073bc  (FUN_0c3a2658)

void localeCompare(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  if (cRam2010d8a5 == '\0') {
    func_0x0c5687f8(0x2010d8c0,0x1d);
    func_0x0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
  }
  iVar1 = func_0x0c3ff4a4();
  if (iVar1 == 0) {
    uStack_18 = CONCAT22(uStack_18._2_2_,uRam2010d8cc);
  }
  else {
    uStack_18 = CONCAT22(uStack_18._2_2_,0x4b0);
    uRam2010d8cc = 0x4b0;
  }
  if (cRam2010d8a5 == '\0') {
    func_0x0c5687f8(0x2010d8c0,0x1d);
    func_0x0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
    iVar1 = func_0x0c3ff4a4();
  }
  else {
    iVar1 = func_0x0c3ff4a4();
  }
  if (iVar1 == 0) {
    uStack_18 = CONCAT22(uRam2010d8ce,(undefined2)uStack_18);
  }
  else {
    uRam2010d8ce = 20000;
    uStack_18 = CONCAT22(20000,(undefined2)uStack_18);
  }
  if (cRam2010d8a5 == '\0') {
    func_0x0c5687f8(0x2010d8c0,0x1d);
    func_0x0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
    uStack_14 = CONCAT22(uStack_14._2_2_,(ushort)bRam2010d8d8);
    iVar1 = func_0x0c3ff4a4();
  }
  else {
    uStack_14._2_2_ = (undefined2)((uint)uStack_14 >> 0x10);
    uStack_14 = CONCAT22(uStack_14._2_2_,(ushort)bRam2010d8d8);
    iVar1 = func_0x0c3ff4a4();
  }
  if (iVar1 != 0) {
    uRam2010d8d6 = 0x2d;
  }
  uStack_14._2_2_ = uRam2010d8d6;
  func_0x0c981584(0x39,&uStack_18,1);
  func_0x0c130d20(6,0x2cb8b460,0x2cb8b454,0x2cd1aa1c,uStack_18 & 0xffff,uStack_18 >> 0x10,
                  (undefined2)uStack_14,uStack_14._2_2_);
  return;
}


