//  @ 0xc2a81b8  (thumb)

void FUN_0c2a81b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c6923b3;
    uVar2 = 0x2c6d0bb8;
  }
  else {
    if (iRam200cf228 == 0) {
      return;
    }
    if (*(int *)(iRam200cf228 + 4) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(iRam200cf228 + 4) = 0;
    }
    if (*(int *)(iRam200cf228 + 0x34) != 0) {
      func_0x0c1d8698();
      *(undefined4 *)(iRam200cf228 + 0x34) = 0;
    }
    func_0x0c1d8498(iRam200cf228);
    uVar1 = 6;
    iRam200cf228 = 0;
    uVar3 = 0x2c6d0c04;
    uVar2 = 0x2c6d0c0c;
  }
  func_0x0c06b0e8(uVar1,uVar2,uVar3,0x2c6d23a7,param_4);
  return;
}


