// FUN_0c7005f4 @ 0xc7005f4  (thumb)

void FUN_0c7005f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = param_1;
  uVar1 = 0xd7da1af3;
LAB_0c70061c:
  do {
    while (uVar2 = uVar1, uVar2 == 0xd7da1af3) {
      uVar2 = 0xa8c476fc;
      iVar3 = iVar4;
LAB_0c700666:
      uVar1 = 0x2d834ebb;
      if (iVar3 == 0) {
        uVar1 = uVar2;
      }
    }
    uVar1 = uVar2;
    if (0xd7da1af3 < uVar2) {
      if (uVar2 == 0xfe19c8dd) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        uVar1 = 0x3ba9f965;
      }
      else if (uVar2 < 0xfe19c8de) {
        if (uVar2 == 0xed542f9b) {
          iVar3 = FUN_0c6ffb88(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20),0xffcdb7b5,0xed542f9b,
                               iVar5,iVar4,param_3);
          uVar1 = 0x3ba9f965;
          if (iVar3 == 0) {
            uVar1 = 0xfe19c8dd;
          }
        }
        else if (uVar2 == 0xfba793a8) {
          uVar1 = 0xffcdb7b5;
        }
      }
      else if (uVar2 == 0xffcdb7b5) {
        return;
      }
      goto LAB_0c70061c;
    }
    uVar1 = 0x4951326d;
  } while (uVar2 == 0x3ba9f965);
  if (uVar2 < 0x3ba9f966) {
    if (uVar2 == 0x2d834ebb) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      goto LAB_0c70061c;
    }
    uVar1 = uVar2;
    if (uVar2 != 0x34e489e8) goto LAB_0c70061c;
  }
  else if (uVar2 != 0x4951326d) {
    uVar1 = uVar2;
    if (uVar2 == 0xa8c476fc) {
      uVar2 = 0xed542f9b;
      iVar3 = *(int *)(param_1 + 0x28);
      goto LAB_0c700666;
    }
    goto LAB_0c70061c;
  }
  uVar1 = 0xfba793a8;
  goto LAB_0c70061c;
}


