// FUN_0cb26b04 @ 0xcb26b04  (thumb)

void FUN_0cb26b04(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    switch(param_2) {
    default:
      uVar1 = 0x2ce1b8de;
      break;
    case 1:
      uVar1 = 0x2ce1b8fa;
      break;
    case 2:
      uVar1 = 0x2ce1b916;
      break;
    case 0xfffffff9:
      uVar1 = 0x2ce1b99a;
      break;
    case 0xfffffffa:
      uVar1 = 0x2ce1b981;
      break;
    case 0xfffffffb:
      uVar1 = 0x2ce1b977;
      break;
    case 0xfffffffc:
      uVar1 = 0x2ce1b963;
      break;
    case 0xfffffffd:
      uVar1 = 0x2ce1b951;
      break;
    case 0xfffffffe:
      uVar1 = 0x2ce1b93a;
      break;
    case 0xffffffff:
      uVar1 = 0x2ce1b92c;
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
  }
  return;
}


