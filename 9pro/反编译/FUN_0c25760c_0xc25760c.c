// FUN_0c25760c @ 0xc25760c  (thumb)

void FUN_0c25760c(float param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (param_3 == 0) {
    FUN_0c486028(param_1);
    FUN_0c068350(param_2,0x14,0x2c6b0074,1);
    unaff_r4 = param_2;
    switch((int)param_1) {
    case 0:
      goto LAB_0c257654;
    case 1:
      uVar1 = 0x2c6b03bf;
      break;
    case 2:
      uVar1 = 0x2c6b03dc;
      break;
    case 3:
      uVar1 = 0x2c6b03f9;
      break;
    case 4:
      uVar1 = 0x2c6b0415;
      break;
    case 5:
      uVar1 = 0x2c6b0431;
      break;
    default:
      *(undefined4 *)(param_2 + 0x1c) = 0x2c65575d;
      FUN_0c068350(param_2,0x14,0x2c64bb12);
      return;
    }
  }
  else {
LAB_0c257654:
    uVar1 = 0x2c6b03a5;
    param_2 = unaff_r4;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


