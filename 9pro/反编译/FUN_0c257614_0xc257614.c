//  @ 0xc257614  (thumb)

void FUN_0c257614(float param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c486028(param_1);
  func_0x0c068350(param_2,0x14,0x2c6b0074,1,uVar2);
  switch((int)param_1) {
  case 0:
    uVar1 = 0x2c6b03a5;
    break;
  case 1:
    uVar1 = 0x2c6b03bf;
    break;
  case 2:
    uVar1 = 0x2c6b03dc;
    break;
  case 3:
    uVar1 = 0x2c6b03f9;
    break;
  case 4:
    uVar1 = 0x2c6b0415;
    break;
  case 5:
    uVar1 = 0x2c6b0431;
    break;
  default:
    *(undefined4 *)(param_2 + 0x1c) = 0x2c65575d;
    func_0x0c068350(param_2,0x14,0x2c64bb12,0x2c65575d,uVar2);
    return;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


