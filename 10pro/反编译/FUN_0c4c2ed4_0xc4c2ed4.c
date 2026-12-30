// FUN_0c4c2ed4 @ 0xc4c2ed4  (thumb)

void FUN_0c4c2ed4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam201142ac < 1) {
    FUN_0c130d20(4,0x2cbb28f4,0x2cb7aa24,0x2cd27450,iRam201142ac);
    return;
  }
  iRam201142ac = iRam201142ac + -1;
  if ((param_1 == 0) && (iRam201142ac != 0)) {
    FUN_0c130d20(4,0x2cbb291c,0x2cb7aa24,0x2cd27450,iRam201142ac);
    return;
  }
  FUN_0c130d20(6,0x2cbb2940,0x2cb7aa24,0x2cd27450,iRam201142ac);
  iRam201142ac = 0;
  if (iRam201142c0 != 0) {
    func_0x0c4c8c08();
    iRam201142c0 = 0;
  }
  if (iRam201142bc != 0) {
    func_0x0c4c8c08();
    iRam201142bc = 0;
  }
  if (iRam201142b8 != 0) {
    FUN_0c9e5184();
    iRam201142b8 = 0;
  }
  if (cRam201142b0 != '\0') {
    FUN_0c4c72a8(0x4d,param_1);
  }
  cRam201142b0 = 0;
  iVar1 = FUN_0c4c7514(0x4d);
  if ((iVar1 != 0) && (iVar2 = FUN_0c4ba2a4(), iVar2 == 0)) {
    FUN_0c130d20(6,0x2cbb2960,0x2cb7aa24,0x2cd27450);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return;
  }
  return;
}


