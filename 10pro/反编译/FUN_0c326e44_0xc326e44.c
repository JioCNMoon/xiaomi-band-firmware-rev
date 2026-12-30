// FUN_0c326e44 @ 0xc326e44  (thumb)

int FUN_0c326e44(int param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 1:
    return (uint)(param_1 == 8) * 0x4e8c3e67 + (uint)(param_1 != 8) * 0x4ebbce01;
  default:
    iVar1 = 0;
    break;
  case 3:
    return (uint)(param_1 == 0) * 0x4ebef04f;
  case 4:
    iVar1 = 0x4e8c3e67;
    if (1 < param_1 - 7U) {
      iVar1 = 0x4ebbce01;
    }
    return iVar1;
  case 5:
    return (uint)(param_1 == 5) * 0x4e8c3e67 + (uint)(param_1 != 5) * 0x4ebbce01;
  case 6:
    iVar1 = (uint)(param_1 == 1) * 0x4e8fe6fd + (uint)(param_1 != 1) * 0x4ebbce01;
  }
  return iVar1;
}


