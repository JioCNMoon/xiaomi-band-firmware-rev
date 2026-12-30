// FUN_0c2d75b8 @ 0xc2d75b8  (thumb)

void FUN_0c2d75b8(int param_1)

{
  int iVar1;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 auStack_24 [20];
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c06b0e8(6,0x2c6b4f2c,0x2c68b4ac,0x2c6e4de7,iVar1);
  if (iVar1 - 1U < 0x2712) {
    uStack_40 = uStack_40 & 0xffffff00;
    func_0x0c4349c0(auStack_24,0,0x14);
    uStack_2c = 0x37;
    iStack_28 = iVar1;
    FUN_0c25d354(&uStack_2c);
    FUN_0c260b3c(iVar1,0,uStack_40,uStack_3c,0,0,0);
  }
  else {
    FUN_0c06b0e8(3,0x2c6b251a,0x2c6bf31a,0x2c6e4de7,iVar1);
  }
  return;
}


