// FUN_0c0ed8ec @ 0xc0ed8ec  (thumb)

undefined4 FUN_0c0ed8ec(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined1 auStack_108 [244];
  undefined *puStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = unaff_r7 + 0x3d;
  uStack_10 = (uint)*(byte *)(param_4 + 8);
  uStack_c = param_3 >> 0x10;
  puStack_14 = &UNK_0c0edb6c;
  func_0x0c4349f0(auStack_108,0xb,6);
  if (param_3 == 0) {
    uVar1 = FUN_0c3451e0(auStack_108);
    FUN_0c06b0e8(6,0x2c643770,0x2c640109,0x2c6459ea,uVar1,param_2);
    FUN_0c0ed838(0,auStack_108);
    uRam200a095a = 0xffff;
    if (iRam200baf7c != 0) {
      FUN_0c0e9410();
    }
  }
  else if (param_3 == 2) {
    uVar1 = FUN_0c3451e0(auStack_108);
    FUN_0c06b0e8(6,0x2c64379e,0x2c640109,0x2c6459ea,uVar1,param_2);
    func_0x0c4349f0(0x200a0952,0xb,6);
    uRam200a0958 = (undefined2)param_2;
    uRam200a095a = FUN_0c0e9008(auStack_108,0);
    FUN_0c0ed838(1,auStack_108);
    widget_refresh_rainbow(auStack_108);
  }
  return 0;
}


