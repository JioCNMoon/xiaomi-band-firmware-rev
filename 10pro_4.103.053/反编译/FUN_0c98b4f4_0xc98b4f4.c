// FUN_0c98b4f4 @ 0xc98b4f4  (thumb)

void FUN_0c98b4f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  uVar1 = FUN_0c999660(*(undefined4 *)(unaff_r4 + 0x10),*(undefined2 *)(unaff_r4 + 0x14),param_3,
                       param_4,param_4 >> 0x12);
  FUN_0ca4ef40(7,0,0x2ccf130c);
  if (0xb1 < uVar1) {
    if (uVar1 == 0xe0) {
      uVar2 = 10;
    }
    else if (uVar1 < 0xe1) {
      if (uVar1 == 0xb2) {
        uVar2 = 9;
      }
      else if (uVar1 == 0xc0) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 1;
      }
    }
    else if (uVar1 == 0xea) {
      uVar2 = 0xc;
    }
    else {
      uVar2 = 1;
    }
    goto LAB_0c98b498;
  }
  if (uVar1 < 0xb0) {
    switch(uVar1) {
    case 0:
      uVar2 = 0;
      break;
    case 1:
      uVar2 = 8;
      break;
    case 2:
      goto FUN_0c98b560;
    default:
      uVar2 = 1;
      break;
    case 4:
      uVar2 = 2;
      break;
    case 9:
      *(undefined4 *)(unaff_r4 + 0xc) = 6;
      return;
    }
  }
  else {
FUN_0c98b560:
    uVar2 = 0xb;
  }
LAB_0c98b498:
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  return;
}


