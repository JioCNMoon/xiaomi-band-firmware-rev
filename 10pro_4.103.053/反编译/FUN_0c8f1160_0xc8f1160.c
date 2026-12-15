// FUN_0c8f1160 @ 0xc8f1160  (thumb)

void FUN_0c8f1160(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_stack_00000004;
  uint in_stack_00000008;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (cRam2011870c == '\0') {
    return;
  }
  switch(param_1) {
  case 2:
    if (2 < in_stack_00000008) {
      iVar6 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 4));
      *(int *)(iRam20118708 + 0x27c) = *(int *)(iRam20118708 + 0x27c) + iVar6;
      iVar6 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 8));
      *(int *)(iRam20118708 + 0x280) = *(int *)(iRam20118708 + 0x280) + iVar6;
      return;
    }
    break;
  case 3:
    if (2 < in_stack_00000008) {
      iVar6 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 4));
      *(int *)(iRam20118708 + 0x284) = *(int *)(iRam20118708 + 0x284) + iVar6;
      iVar6 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 8));
      *(int *)(iRam20118708 + 0x288) = *(int *)(iRam20118708 + 0x288) + iVar6;
      return;
    }
    break;
  default:
    return;
  case 5:
    if (1 < in_stack_00000008) {
      cVar1 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 4));
      iVar3 = (int)cVar1;
      iVar6 = iRam20118708;
      if (*(int *)(iRam20118708 + 0x28c) == 1) {
        if (iVar3 == 0) {
          iVar4 = FUN_0c8fadf4();
          iVar6 = iRam20118708;
          *(int *)(iRam20118708 + 0x294) =
               *(int *)(iRam20118708 + 0x294) + (iVar4 - *(int *)(iRam20118708 + 0x298));
        }
      }
      else if ((*(int *)(iRam20118708 + 0x28c) == 0) && (iVar3 == 1)) {
        uVar5 = FUN_0c8fadf4();
        iVar6 = iRam20118708;
        *(undefined4 *)(iRam20118708 + 0x298) = uVar5;
      }
      *(int *)(iVar6 + 0x28c) = iVar3;
      return;
    }
    break;
  case 6:
    if (1 < in_stack_00000008) {
      cVar1 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 4));
      iVar3 = (int)cVar1;
      iVar6 = iRam20118708;
      if (*(int *)(iRam20118708 + 0x290) == 1) {
        if (iVar3 == 0) {
          iVar4 = FUN_0c8fadf4();
          iVar6 = iRam20118708;
          *(int *)(iRam20118708 + 0x29c) =
               *(int *)(iRam20118708 + 0x29c) + (iVar4 - *(int *)(iRam20118708 + 0x2a0));
        }
      }
      else if ((*(int *)(iRam20118708 + 0x290) == 0) && (iVar3 == 1)) {
        uVar5 = FUN_0c8fadf4();
        iVar6 = iRam20118708;
        *(undefined4 *)(iRam20118708 + 0x2a0) = uVar5;
      }
      *(int *)(iVar6 + 0x290) = iVar3;
      return;
    }
    break;
  case 0x14:
    if (1 < in_stack_00000008) {
      uVar2 = FUN_0ca4803c(*(undefined4 *)(in_stack_00000004 + 4));
      uVar2 = uVar2 & 0xff;
      iVar6 = iRam20118708;
      if (*(int *)(iRam20118708 + 0x2a4) == 0) {
        if (uVar2 != 0) {
          uVar5 = FUN_0c8fadf4();
          iVar6 = iRam20118708;
          *(undefined4 *)(iRam20118708 + 0x2ac) = uVar5;
        }
      }
      else if (uVar2 == 0) {
        iVar3 = FUN_0c8fadf4();
        iVar6 = iRam20118708;
        *(int *)(iRam20118708 + 0x2a8) =
             *(int *)(iRam20118708 + 0x2a8) + (iVar3 - *(int *)(iRam20118708 + 0x2ac));
      }
      *(uint *)(iVar6 + 0x2a4) = uVar2;
      return;
    }
  }
  uStack_4 = 0x2ccd2460;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2ccd24f4,apuStack_24);
  }
  return;
}


