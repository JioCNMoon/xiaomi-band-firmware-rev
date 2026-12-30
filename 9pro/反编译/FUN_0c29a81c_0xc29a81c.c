// FUN_0c29a81c @ 0xc29a81c  (thumb)

void FUN_0c29a81c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    switch(param_2) {
    case 0:
      if (param_3 == 0) {
        uVar1 = 0x2c6cb784;
      }
      else {
        uVar1 = 0x2c6cb75f;
      }
      break;
    case 1:
      if (param_3 == 0) {
        if (param_4 == 0) {
          uVar1 = 0x2c6cb819;
        }
        else {
          uVar1 = 0x2c6cb7f4;
        }
      }
      else if (param_4 == 0) {
        uVar1 = 0x2c6cb7ce;
      }
      else {
        uVar1 = 0x2c6cb7a9;
      }
      break;
    case 2:
      if (param_3 == 0) {
        uVar1 = 0x2c6cb863;
      }
      else {
        uVar1 = 0x2c6cb83e;
      }
      break;
    case 3:
      if (param_3 == 0) {
        uVar1 = 0x2c6cb8ad;
      }
      else {
        uVar1 = 0x2c6cb888;
      }
      break;
    default:
      goto LAB_0c29a836;
    }
    ingore_call_or_msg(param_1,uVar1,param_3,param_4,param_4);
  }
LAB_0c29a836:
  return;
}


