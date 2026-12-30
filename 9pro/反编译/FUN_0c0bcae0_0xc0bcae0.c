// FUN_0c0bcae0 @ 0xc0bcae0  (thumb)

undefined4 FUN_0c0bcae0(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [104];
  undefined4 uStack_a8;
  
  func_0x0c4349c0(auStack_110,0,0x100);
  iVar1 = FUN_0c0bc814(auStack_110);
  if (iVar1 == 0) {
    FUN_0c06b0e8(1,0x2c63634e);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c06b0e8(1,0x2c63635f,uStack_a8);
    uVar2 = 0;
    *param_1 = (short)uStack_a8;
  }
  return uVar2;
}


