// FUN_0c2a34ec @ 0xc2a34ec  (thumb)

undefined4 FUN_0c2a34ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2c6cfc88;
    uVar1 = 0x2c6cfc9e;
    uVar2 = uRam200c8d04;
  }
  else if (param_1 == 1) {
    uVar3 = 0x2c6cfcb3;
    uVar1 = 0x2c6cfccb;
    uVar2 = uRam200c8d0c;
  }
  else if (param_1 == 2) {
    uVar3 = 0x2c6cfce2;
    uVar1 = 0x2c6cfcfa;
    uVar2 = uRam200c8d14;
  }
  else {
    if (param_1 != 3) {
      return 0x2c62996e;
    }
    uVar3 = 0x2c6cfd11;
    uVar1 = 0x2c6cfd2d;
    uVar2 = uRam200c8d1c;
  }
  uVar2 = func_0x0c0645fa(uVar1,uVar3,uVar2);
  return uVar2;
}


