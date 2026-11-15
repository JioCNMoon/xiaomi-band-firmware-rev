//  @ 0xc25cc44  (thumb)

void FUN_0c25cc44(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 - 1U < 5) {
    uVar1 = func_0x0c0645e0(0x2c6b20c6);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    func_0x0c066740(param_2,0x14);
    switch(param_1) {
    case 2:
      uVar1 = func_0x0c0645e0(0x2c6b20fe);
      uVar2 = 0x2c6b20f9;
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      break;
    case 3:
      uVar1 = func_0x0c0645e0(0x2c6b2112);
      uVar2 = 0x2c6b212c;
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      break;
    case 4:
      uVar1 = func_0x0c0645e0(0x2c6b2137);
      uVar2 = 0x2c6b2153;
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      break;
    case 5:
      uVar1 = func_0x0c0645e0(0x2c6b2162);
      uVar2 = 0x2c6b217c;
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      break;
    default:
      uVar1 = func_0x0c0645e0(0x2c6b20db);
      uVar2 = 0x2c6b20f4;
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
    }
    func_0x0c0665b6(param_2,uVar2);
  }
  else {
    func_0x0c06b0e8(3,0x2c6b20a8,0x2c6bf31a,0x2c6b4377);
  }
  return;
}


