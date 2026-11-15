//  @ 0xc228050  (thumb)

void FUN_0c228050(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  
  if (cRam200cb06c == '\x01') {
    func_0x0c06b0e8(6,0x2c69f166,0x2c69cf80,0x2c6a1315,param_1,param_2);
    switch(param_1) {
    case 3:
      param_2 = 0;
      uVar5 = param_2;
      break;
    case 4:
      param_2 = 0;
      uVar5 = 2;
      break;
    case 5:
      param_2 = 0;
      uVar5 = 3;
      break;
    case 6:
      param_2 = 0;
      uVar5 = 4;
      break;
    case 7:
      if (99 < param_2) {
        param_2 = 100;
      }
      uVar5 = 5;
      break;
    default:
      param_2 = 0;
      uVar5 = 1;
    }
    iVar1 = func_0x0c23ab28();
    uVar6 = 1;
    if (iVar1 != 0) {
      if (sRam200cb694 == 0) {
        uVar4 = 0x2c6a1315;
        uVar3 = 0x2c69ecb0;
        uVar2 = 0x2c69f191;
        goto LAB_0c228098;
      }
      uVar6 = 4;
    }
    func_0x0c3c9790(uVar6,uVar5,param_2);
  }
  else {
    if (cRam200cb06c == '\x02') {
      FUN_0c227f7c();
      return;
    }
    uVar4 = 0x2c6a13e6;
    uVar3 = 0x2c69cf80;
    uVar2 = 0x2c69f1ae;
LAB_0c228098:
    func_0x0c06b0e8(3,uVar2,uVar3,uVar4);
  }
  return;
}


