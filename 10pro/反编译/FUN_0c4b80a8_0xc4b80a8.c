// FUN_0c4b80a8 @ 0xc4b80a8  (thumb)

uint FUN_0c4b80a8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_0c4cdd0c();
  switch(uVar1) {
  case 0:
    uVar3 = 0xe7;
    uVar4 = 0xeb;
    uVar2 = 0xa7;
    break;
  case 1:
    uVar3 = 0x9b;
    uVar4 = 0xd5;
    uVar2 = 0x94;
    break;
  case 2:
    uVar3 = 0x99;
    uVar4 = 0xe6;
    uVar2 = 0xfc;
    break;
  case 3:
    uVar3 = 0xc5;
    uVar4 = 0xb9;
    uVar2 = 0xf7;
    break;
  case 4:
    uVar3 = 0x98;
    uVar4 = 0xa6;
    uVar2 = 0xfc;
    break;
  case 5:
    uVar3 = 0x98;
    uVar4 = 0xef;
    uVar2 = 0xdc;
    break;
  case 6:
    uVar3 = 0xf1;
    uVar4 = 0xe6;
    uVar2 = 0xd6;
    break;
  case 7:
    uVar3 = 0xd8;
    uVar4 = 0xe3;
    uVar2 = 0xb2;
    break;
  case 8:
    uVar3 = 0xb0;
    uVar4 = 0xca;
    uVar2 = 0xdf;
    break;
  case 9:
    uVar3 = 0xb7;
    uVar4 = 0x95;
    uVar2 = 0xac;
    break;
  default:
    uVar4 = 0xff;
    uVar2 = uVar4;
    uVar3 = uVar4;
  }
  return uVar3 | uVar4 << 8 | uVar2 << 0x10;
}


