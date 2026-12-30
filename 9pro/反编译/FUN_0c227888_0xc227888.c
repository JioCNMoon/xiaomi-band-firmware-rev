// FUN_0c227888 @ 0xc227888  (thumb)

void FUN_0c227888(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  undefined1 auStack_14e [318];
  
  FUN_0c06b0e8(6,0x2c69ee21,0x2c69cf80,0x2c6a12cb,param_1);
  func_0x0c4349c0(auStack_160,0,0x150);
  uStack_150 = (undefined1)param_1;
  auStack_160[0] = 0x140c12;
  uStack_158 = 10;
  if (param_2 != 0) {
    uStack_14f = 1;
    FUN_0c220f1c(auStack_14e,0x10,param_2);
  }
  iVar1 = FUN_0c4355dc(auStack_160);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c69ed66,0x2c69cf80,0x2c6a12cb,iVar1);
  }
  return;
}


