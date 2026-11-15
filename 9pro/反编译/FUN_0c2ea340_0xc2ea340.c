//  @ 0xc2ea340  (thumb)

uint * FUN_0c2ea340(uint *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  switch(param_2) {
  case 4:
  case 5:
  case 6:
  case 7:
    if (iRam200ba444 == 0) {
      func_0x0c06b0e8(3,0x2c6ea520,0x2c6e92a0,0x2c6ec333);
      while (iRam200ba444 == 0) {
        func_0x0c06e82c(100000);
      }
    }
    switch(param_2) {
    case 5:
      uVar2 = *(undefined1 *)(iRam200ba444 + 5);
      break;
    case 6:
      uVar2 = *(undefined1 *)(iRam200ba444 + 6);
      break;
    case 7:
      uVar2 = *(undefined1 *)(iRam200ba444 + 7);
      break;
    default:
      uVar2 = *(undefined1 *)(iRam200ba444 + 4);
    }
    break;
  case 8:
    if (iRam200ba444 == 0) {
      func_0x0c06b0e8(3,0x2c6ea520,0x2c6e92a0,0x2c6ec2a7);
      while (iRam200ba444 == 0) {
        func_0x0c06e82c(100000);
      }
    }
    uVar2 = *(undefined1 *)(iRam200ba444 + 8);
    break;
  case 9:
    if (iRam200ba444 == 0) {
      func_0x0c06b0e8(3,0x2c6ea520,0x2c6e92a0,0x2c6ec248);
      while (iRam200ba444 == 0) {
        func_0x0c06e82c(100000);
      }
    }
    uVar2 = *(undefined1 *)(iRam200ba444 + 9);
    break;
  case 10:
    if (cRam200d13b8 == '\0') {
      func_0x0c06b0e8(3,0x2c6ea54f,0x2c6e92a0,0x2c6ec164);
      uVar3 = 0;
    }
    else {
      iVar1 = (**(code **)(iRam200a1de8 + 0xc))(0x200d13b8);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6ea56f,0x2c6e92a0,0x2c6ec164,0x200d13b8);
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)*(ushort *)(iVar1 + 0x10);
      }
    }
    *param_1 = uVar3;
    return param_1;
  case 0xb:
    *param_1 = *(uint *)(iRam200ba444 + 0xc);
    return param_1;
  case 0xc:
    uVar2 = *(undefined1 *)(iRam200ba444 + 0x10);
    break;
  case 0xd:
    uVar2 = *(undefined1 *)(iRam200ba444 + 0x11);
    break;
  default:
    if (iRam200ba444 == 0) {
      func_0x0c06b0e8(3,0x2c6ea520,0x2c6e92a0,0x2c6ec3b5);
      while (iRam200ba444 == 0) {
        func_0x0c06e82c(100000);
      }
    }
    if (param_2 == 2) {
      uVar2 = *(undefined1 *)(iRam200ba444 + 2);
    }
    else if (param_2 == 3) {
      uVar2 = *(undefined1 *)(iRam200ba444 + 3);
    }
    else {
      uVar2 = *(undefined1 *)(iRam200ba444 + 1);
    }
  }
  *(undefined1 *)param_1 = uVar2;
  return param_1;
}


