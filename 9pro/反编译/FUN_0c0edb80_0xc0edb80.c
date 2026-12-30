// FUN_0c0edb80 @ 0xc0edb80  (thumb)

void FUN_0c0edb80(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = (uint)param_2[2];
  uStack00000004 = (uint)param_2[1];
  uStack00000000 = (uint)*param_2;
  uStack0000000c = param_4;
  FUN_0c06b0e8(param_1,0x2c643870,0x2c7439c5,0x2c646127);
  iVar1 = FUN_0c4e1ccc();
  if (unaff_r5 == 2) {
    FUN_0c06b0e8(6,0x2c6438a7,0x2c7439c5,0x2c646127);
    func_0x0c4349f0();
    if (iVar1 == 0) {
      FUN_0c454f2c();
      uVar2 = 0x200ba476;
    }
    else {
      uVar2 = 0x200ba470;
    }
    func_0x0c4349f0(uVar2,param_2,6);
  }
  else if (unaff_r5 == 0) {
    FUN_0c06b0e8(6,0x2c6438cb,0x2c7439c5,0x2c646127);
    FUN_0c06e82c(10000);
    if (iVar1 == 0) {
      FUN_0c454f2c();
      uVar2 = 0x200ba476;
    }
    else {
      uVar2 = 0x200ba470;
    }
    func_0x0c4349c0(uVar2);
  }
  return;
}


