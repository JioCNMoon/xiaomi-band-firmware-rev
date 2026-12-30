// FUN_0c48ff88 @ 0xc48ff88  (thumb)

void FUN_0c48ff88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(iRam20111df0 + 0x18);
  func_0x0c4c8ce8();
  func_0x0c4c9578();
  func_0x0c4c8de8();
  if (iRam20111df4 != 0) {
    func_0x0c4c8a30();
    iRam20111df0 = 0;
    func_0x0c4c8960(iRam20111df4,1,param_3,0,param_4);
  }
  if (iRam20111e04 != 0) {
    func_0x0c4c91b0(iRam20111e04,1);
  }
  if (puVar2 != (undefined4 *)0x0) {
    if (iRam20111ddc != 0) {
      func_0x0c4c9288(iRam20111ddc,1);
    }
    iRam20111ddc = 0;
    FUN_0c48fbe8(*puVar2);
    uVar1 = FUN_0c9a72dc(uRam20111e00);
    func_0x0c4c91b0(uVar1,1);
  }
  return;
}


