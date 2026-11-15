// FUN_0c265590 @ 0xc265590  (thumb)

undefined4 FUN_0c265590(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_1 < 0x11) {
    switch(param_1) {
    case 1:
    case 3:
      iVar1 = FUN_0c265498();
      if (iVar1 != 0) {
        uVar2 = func_0x0c2622f8(iVar1,0);
        if (uVar2 != 0) {
          uVar2 = func_0x0c260900(uVar2,0,4);
          uVar2 = uVar2 / 1000;
        }
        uVar3 = func_0x0c2622f8(iVar1,3);
        if (uVar3 != 0) {
          uVar3 = func_0x0c260900(uVar3,3,4);
          uVar3 = uVar3 / 0x3c;
        }
        func_0x0c06b0e8(6,0x2c6b5b4d,0x2c6b3184,0x2c6b6d51,uVar2,uVar3);
        if ((uVar2 < 10) && (uVar3 < 0x2d)) {
          if (param_2 == 0) {
            uVar4 = 0xb;
          }
          else {
            uVar4 = 0x10;
          }
        }
        else if (param_2 == 0) {
          uVar4 = 0xc;
        }
        else {
          uVar4 = 0x11;
        }
        func_0x0c26081c(iVar1);
        return uVar4;
      }
      func_0x0c06b0e8(3,0x2c6b5b31,0x2c6bf31a,0x2c6b6d51);
      goto LAB_0c2655e4;
    default:
      goto LAB_0c2655c0;
    case 6:
    case 7:
LAB_0c26566a:
      if (param_2 == 0) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = 0x14;
      }
      break;
    case 8:
    case 0x10:
      if (param_2 == 0) {
        uVar4 = 0xd;
      }
      else {
        uVar4 = 0x12;
      }
      break;
    case 0xe:
      if (param_2 == 0) {
        uVar4 = 0xe;
      }
      else {
        uVar4 = 0x13;
      }
    }
  }
  else {
    if (param_1 == 0x144) goto LAB_0c26566a;
LAB_0c2655c0:
    func_0x0c06b0e8(4,0x2c6b5b70,0x2c6bf31a,0x2c6b6d51,param_1);
LAB_0c2655e4:
    uVar4 = 10;
  }
  return uVar4;
}


