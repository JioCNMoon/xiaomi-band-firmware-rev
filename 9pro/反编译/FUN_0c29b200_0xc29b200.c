// FUN_0c29b200 @ 0xc29b200  (thumb)

undefined4 FUN_0c29b200(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (99 < param_1) {
    if (param_1 != 0x12d) {
      return 0x2c6cbaec;
    }
LAB_0c29b2d6:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbc6e;
    uVar3 = 0x2c6cbc48;
    goto LAB_0c29b2ce;
  }
  switch(param_1) {
  case 0:
  case 99:
    uVar3 = 0x2c6cbac6;
    if ((uRam200a9fb0 & 8) == 0) {
      uVar3 = 0x2c6cbaec;
    }
    if ((uRam200a9fb0 & 1) != 0) {
      uVar3 = 0x2c6cbb12;
    }
    uVar2 = 0x2c6cbbad;
    goto code_r0x0c29b2a0;
  case 1:
    uVar3 = 0x2c6cbb38;
    if ((uRam200a9fb0 & 8) == 0) {
      uVar3 = 0x2c6cbb5f;
    }
    if ((uRam200a9fb0 & 1) != 0) {
      uVar3 = 0x2c6cbb86;
    }
    uVar2 = 0x2c6cbbd3;
code_r0x0c29b2a0:
    if ((uRam200a9fb0 & 4) != 0) {
      return uVar2;
    }
    return uVar3;
  case 2:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbc21;
    uVar3 = 0x2c6cbbfa;
    break;
  case 3:
  case 8:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbcba;
    uVar3 = 0x2c6cbc94;
    break;
  case 4:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbd54;
    uVar3 = 0x2c6cbd2c;
    break;
  case 5:
  case 6:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbd06;
    uVar3 = 0x2c6cbce0;
    break;
  case 7:
    goto LAB_0c29b2d6;
  case 0xd:
  case 0xe:
  case 0x21:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbe3a;
    uVar3 = 0x2c6cbe14;
    break;
  case 0xf:
  case 0x1a:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbdee;
    uVar3 = 0x2c6cbdc8;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbda2;
    uVar3 = 0x2c6cbd7c;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbf66;
    uVar3 = 0x2c6cbf42;
    break;
  case 0x14:
  case 0x1f:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbed0;
    uVar3 = 0x2c6cbeaa;
    break;
  case 0x1d:
  case 0x1e:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbe85;
    uVar3 = 0x2c6cbe60;
    break;
  default:
    return 0x2c6cbaec;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbf1c;
    uVar3 = 0x2c6cbef6;
  }
LAB_0c29b2ce:
  if (iVar1 != 0) {
    uVar3 = uVar2;
  }
  return uVar3;
}


