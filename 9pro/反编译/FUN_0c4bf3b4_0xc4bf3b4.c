//  @ 0xc4bf3b4  (thumb)

void FUN_0c4bf3b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (uRam200edc70 == 0) {
    iRam200edc7c = func_0x0c4bf4c8(param_2);
    uRam200edc78 = param_2;
    func_0x0c4349c0(param_1,0,param_2);
    func_0x0c4bf480(param_3);
    uVar1 = func_0x0c4bf4d8();
    uVar2 = param_1;
    if ((param_1 & uVar1) != 0) {
      uVar2 = func_0x0c4bf4b4(param_1);
      iRam200edc7c = (param_1 + iRam200edc7c) - uVar2;
    }
    uRam200edc6c = 0;
    uRam200edc68 = 0;
    uRam200edc70 = uVar2;
    uRam200edc74 = uVar2;
  }
  return;
}


