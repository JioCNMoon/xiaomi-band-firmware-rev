// FUN_0c5030dc @ 0xc5030dc  (thumb)

uint FUN_0c5030dc(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1[1] + 0x1c);
  switch(*param_1) {
  case 0xb:
    return 7;
  default:
    uVar2 = 0;
    break;
  case 0xd:
    uVar2 = FUN_0c4f7ef0(uVar1,0xd);
    if (1 < uVar2) {
      return uVar2 - 1 & 0xffff;
    }
    break;
  case 0x15:
  case 0x1e:
  case 0x2e:
    uVar2 = FUN_0c4f7ef0(uVar1);
    return uVar2;
  case 0x1a:
    return 3;
  case 0x23:
    return 4;
  case 0x24:
    return 9;
  case 0x3a:
    iVar3 = FUN_0c4f7ef0(uVar1,0x3a);
    return iVar3 + 1U & 0xffff;
  case 0x3e:
    uVar2 = FUN_0c4f7ef0(uVar1,0x3e);
    return uVar2;
  }
  return uVar2;
}


