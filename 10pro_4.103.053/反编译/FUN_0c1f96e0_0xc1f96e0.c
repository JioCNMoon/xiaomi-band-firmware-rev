// FUN_0c1f96e0 @ 0xc1f96e0  (thumb)

undefined4 FUN_0c1f96e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [32];
  
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0c957214(0x2cbd6920,0x2cbd6910,auStack_38,0x20);
  iVar1 = func_0x0c597140(auStack_38,0x2cbd6930);
  if (iVar1 == 0) {
    param_4 = 0;
  }
  iVar1 = FUN_0c9cb6c4(*(undefined1 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),1,param_4);
  if (iVar1 == 0) {
    FUN_0c9cb848(*(undefined1 *)(param_1 + 0x58),param_2,param_3);
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbd6934);
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}


