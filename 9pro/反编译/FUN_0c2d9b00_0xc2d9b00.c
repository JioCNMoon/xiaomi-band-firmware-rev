// FUN_0c2d9b00 @ 0xc2d9b00  (thumb)

void FUN_0c2d9b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(6,0x2c6e35e8,param_1,param_4,param_4);
  switch(param_1) {
  case 1:
    uVar1 = 0xb;
    break;
  default:
    goto LAB_0c2d9b3c;
  case 3:
  case 4:
  case 0xd:
    uVar1 = 4;
    goto code_r0x0c2d9b38;
  case 5:
    uVar1 = 6;
    goto code_r0x0c2d9b38;
  case 6:
    uVar1 = 0xf;
    break;
  case 0xc:
    uVar1 = 10;
    break;
  case 0xe:
    uVar1 = 5;
code_r0x0c2d9b38:
    FUN_0c2d9618(uVar1,0);
    return;
  case 0xf:
    uVar1 = 0x10;
  }
  FUN_0c2d8be0(uVar1);
LAB_0c2d9b3c:
  return;
}


