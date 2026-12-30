// FUN_0c4f766c @ 0xc4f766c  (thumb)

bool FUN_0c4f766c(uint param_1,uint param_2)

{
  bool bVar1;
  
  if (param_2 == 0xd) {
    bVar1 = param_1 - 0xd < 3;
  }
  else {
    switch(param_2) {
    case 0x1e:
      bVar1 = param_1 - 0x1e < 4;
      break;
    default:
      bVar1 = param_2 == param_1;
      break;
    case 0x3a:
      if (param_1 < 0x35) {
        if (param_1 - 6 < 0x2c) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = param_1 == 0x3a;
      }
      break;
    case 0x3b:
      if (param_1 - 6 < 0xb) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      break;
    case 0x3d:
      if (param_1 - 0x26 < 0xc) {
        bVar1 = true;
      }
      else if (param_1 == 0x3d) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      break;
    case 0x3e:
      if (param_1 - 0x28 < 5) {
        bVar1 = true;
      }
      else if (param_1 == 0x31) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
  }
  return bVar1;
}


