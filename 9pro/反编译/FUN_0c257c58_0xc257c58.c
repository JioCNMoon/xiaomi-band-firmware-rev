//  @ 0xc257c58  (thumb)

void FUN_0c257c58(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c485fe4();
  func_0x0c48632c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40240000);
  func_0x0c068350(param_2,0x14,0x2c769fad);
  uVar1 = func_0x0c0645e0(0x2c6b07bc);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  uVar1 = func_0x0c0645fa(0x2c6b07f2,0x2c6b07dc,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  if (param_1 == 0) {
    uVar1 = 0x2c65575d;
  }
  else {
    if (param_1 < 0x52) {
      uVar1 = 0x2c6b0486;
    }
    else if (param_1 < 0x62) {
      uVar1 = 0x2c6b049d;
    }
    else {
      uVar1 = 0x2c6b04b2;
    }
    uVar1 = func_0x0c0645e0(uVar1);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


