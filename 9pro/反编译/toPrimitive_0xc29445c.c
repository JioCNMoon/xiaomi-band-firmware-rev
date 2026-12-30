// toPrimitive @ 0xc29445c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 toPrimitive(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6c710f,0x2c6cd029,0x2c6c9a1c,param_1);
  if (99 < param_1) {
    if (param_1 != 0x12d) {
      return 0x2c6c6db4;
    }
    return 0x2c6c6e40;
  }
  switch(param_1) {
  case 0:
    iVar1 = FUN_0c2929d4();
    uVar2 = 0x2c6c6db4;
    uVar3 = 0x2c6c6d86;
    goto code_r0x0c294504;
  case 1:
    iVar1 = FUN_0c2929d4();
    uVar2 = 0x2c6c6e11;
    uVar3 = 0x2c6c6de1;
    goto code_r0x0c294504;
  case 2:
    uVar3 = 0x2c6c70e1;
    break;
  case 3:
  case 8:
  case 0x15:
    uVar3 = 0x2c6c6e99;
    break;
  case 4:
    uVar3 = 0x2c6c6f4f;
    break;
  case 5:
    uVar3 = _FUN_0c294580;
    break;
  case 6:
    uVar3 = 0x2c6c6ef3;
    break;
  case 7:
    uVar3 = 0x2c6c6e40;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar3 = 0x2c6c6ec6;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2c6c6fd8;
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2c6c6fab;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2c6c6f7e;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar1 = FUN_0c2929d4();
    uVar2 = 0x2c6c70b6;
    uVar3 = 0x2c6c708a;
code_r0x0c294504:
    if (iVar1 != 0) {
      uVar3 = uVar2;
    }
    break;
  case 0x13:
    uVar3 = 0x2c6c6f23;
    break;
  case 0x14:
  case 0x1f:
    uVar3 = 0x2c6c7031;
    break;
  case 0x1d:
  case 0x1e:
    uVar3 = 0x2c6c7005;
    break;
  default:
    uVar3 = 0x2c6c6db4;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2c6c705e;
    break;
  case 99:
    uVar3 = 0x2c6c6d57;
  }
  return uVar3;
}


