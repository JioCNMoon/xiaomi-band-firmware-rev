// FUN_0c6c4ba8 @ 0xc6c4ba8  (thumb)

void FUN_0c6c4ba8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [72];
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [72];
  
  iRam20108e4c = FUN_0c6bf01c();
  if (iRam20108e4c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6bee8,0x2cbd1080,0x2cdd19b4);
  }
  else {
    (**(code **)(iRam20108e4c + 0x58))(iRam20108e4c,0xd);
    uVar1 = FUN_0c89472c(param_2);
    FUN_0c895e70(uVar1,1);
    FUN_0c895e30(uVar1,0);
    FUN_0c899f04(uVar1,1);
    func_0x0c596e18(auStack_a8,0,0x48);
    puStack_b0 = &UNK_0c6c4d75;
    uStack_ac = 0xc6c4b29;
    func_0x0c596e18(auStack_58,0,0x48);
    puStack_60 = &UNK_0c6c5189;
    uStack_5c = 0xc6c4b85;
    FUN_0c894748(uVar1,&puStack_b0);
    FUN_0c894748(uVar1,&puStack_60);
    FUN_0c894cf0(uVar1);
    uVar1 = FUN_0c895424(uVar1);
    FUN_0c885c28(uVar1,2);
    FUN_0c885e8c(uVar1,0);
    FUN_0c88626c(uVar1,2);
    FUN_0c885fa4(uVar1,0xb4);
    FUN_0c886488(uVar1,1);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
  }
  return;
}


