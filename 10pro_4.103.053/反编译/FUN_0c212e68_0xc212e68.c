// FUN_0c212e68 @ 0xc212e68  (thumb)

undefined4 FUN_0c212e68(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_4 + 0xb < 0x12) {
    if (3 < param_4) {
      if (param_4 == 0xfffffff9) {
        return 0x4a;
      }
      if (param_4 != 0xffffffff) {
        if (param_4 == 0xfffffff8) {
          uVar1 = 0x4c;
        }
        else {
          uVar1 = 0x4e;
        }
        return uVar1;
      }
      if (*(char *)(param_3 + 5) < '\0') {
        return 0x47;
      }
      uVar2 = (uint)*(ushort *)(param_3 + 6);
      if (uVar2 != 0xd) {
        if (uVar2 != 0x29) {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) == 0) {
            return 0x4b;
          }
          return 0x1b;
        }
        if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) == '\0') {
          return 0x4b;
        }
        return 0x1b;
      }
      return 0x1b;
    }
    switch(param_4) {
    case 1:
      uVar1 = 0x49;
      break;
    case 2:
      uVar1 = 0x4b;
      break;
    case 3:
      return 0x47;
    default:
      goto LAB_0c212e9e;
    }
  }
  else {
LAB_0c212e9e:
    uVar1 = 0x48;
  }
  return uVar1;
}


