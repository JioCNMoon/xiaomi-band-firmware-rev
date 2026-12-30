// FUN_0c9e2194 @ 0xc9e2194  (thumb)

void FUN_0c9e2194(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_stack_00000004;
  uint in_stack_00000008;
  
  if (cRam2014084c == '\0') {
    return;
  }
  switch(param_1) {
  case 2:
    if (2 < in_stack_00000008) {
      iVar3 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 4));
      *(int *)(iRam20140848 + 0x27c) = *(int *)(iRam20140848 + 0x27c) + iVar3;
      iVar3 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 8));
      *(int *)(iRam20140848 + 0x280) = *(int *)(iRam20140848 + 0x280) + iVar3;
      return;
    }
    break;
  case 3:
    if (2 < in_stack_00000008) {
      iVar3 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 4));
      *(int *)(iRam20140848 + 0x284) = *(int *)(iRam20140848 + 0x284) + iVar3;
      iVar3 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 8));
      *(int *)(iRam20140848 + 0x288) = *(int *)(iRam20140848 + 0x288) + iVar3;
      return;
    }
    break;
  default:
    goto LAB_0c9e21d2;
  case 5:
    if (1 < in_stack_00000008) {
      cVar1 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 4));
      iVar4 = (int)cVar1;
      iVar3 = iRam20140848;
      if (*(int *)(iRam20140848 + 0x28c) == 1) {
        if (iVar4 == 0) {
          iVar5 = FUN_0c9e4aec();
          iVar3 = iRam20140848;
          *(int *)(iRam20140848 + 0x294) =
               *(int *)(iRam20140848 + 0x294) + (iVar5 - *(int *)(iRam20140848 + 0x298));
        }
      }
      else if ((*(int *)(iRam20140848 + 0x28c) == 0) && (iVar4 == 1)) {
        uVar6 = FUN_0c9e4aec();
        iVar3 = iRam20140848;
        *(undefined4 *)(iRam20140848 + 0x298) = uVar6;
      }
      *(int *)(iVar3 + 0x28c) = iVar4;
      return;
    }
    break;
  case 6:
    if (1 < in_stack_00000008) {
      cVar1 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 4));
      iVar4 = (int)cVar1;
      iVar3 = iRam20140848;
      if (*(int *)(iRam20140848 + 0x290) == 1) {
        if (iVar4 == 0) {
          iVar5 = FUN_0c9e4aec();
          iVar3 = iRam20140848;
          *(int *)(iRam20140848 + 0x29c) =
               *(int *)(iRam20140848 + 0x29c) + (iVar5 - *(int *)(iRam20140848 + 0x2a0));
        }
      }
      else if ((*(int *)(iRam20140848 + 0x290) == 0) && (iVar4 == 1)) {
        uVar6 = FUN_0c9e4aec();
        iVar3 = iRam20140848;
        *(undefined4 *)(iRam20140848 + 0x2a0) = uVar6;
      }
      *(int *)(iVar3 + 0x290) = iVar4;
      return;
    }
    break;
  case 0x14:
    if (1 < in_stack_00000008) {
      uVar2 = FUN_0c12bcd8(*(undefined4 *)(in_stack_00000004 + 4));
      uVar2 = uVar2 & 0xff;
      iVar3 = iRam20140848;
      if (*(int *)(iRam20140848 + 0x2a4) == 0) {
        if (uVar2 != 0) {
          uVar6 = FUN_0c9e4aec();
          iVar3 = iRam20140848;
          *(undefined4 *)(iRam20140848 + 0x2ac) = uVar6;
        }
      }
      else if (uVar2 == 0) {
        iVar4 = FUN_0c9e4aec();
        iVar3 = iRam20140848;
        *(int *)(iRam20140848 + 0x2a8) =
             *(int *)(iRam20140848 + 0x2a8) + (iVar4 - *(int *)(iRam20140848 + 0x2ac));
      }
      *(uint *)(iVar3 + 0x2a4) = uVar2;
      return;
    }
  }
  FUN_0c130d20(3,0x2ccb7eac,0x2ccb7dfc,0x2cdc0628,in_stack_00000008,param_1);
LAB_0c9e21d2:
  return;
}


