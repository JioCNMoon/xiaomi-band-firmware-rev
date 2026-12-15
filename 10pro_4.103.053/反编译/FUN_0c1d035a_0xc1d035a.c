// FUN_0c1d035a @ 0xc1d035a  (thumb)

bool FUN_0c1d035a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uStack_1c;
  int iStack_18;
  int aiStack_14 [2];
  
  aiStack_14[0] = param_4;
  iVar1 = FUN_0c1d1b78(param_1,&uStack_1c);
  if (iVar1 < 0) goto LAB_0c1d0424;
  uVar2 = *(uint *)(param_1 + 0xe8);
  if ((*(int *)(param_1 + 0x38c) == uVar2 - 1) && (uVar2 == uStack_1c)) {
    *(undefined1 *)(param_1 + 0x339) = 1;
  }
  *(uint *)(param_1 + 0x38c) = uStack_1c;
  if (*(int *)(param_1 + 700) < 1) {
    if ((*(char *)(param_1 + 0x394) != '\0') && (uVar2 != 0)) goto LAB_0c1d0396;
LAB_0c1d03b2:
    iVar1 = FUN_0c1d1ce0(param_1,&iStack_18);
  }
  else {
    if (uVar2 == 0) goto LAB_0c1d03b2;
LAB_0c1d0396:
    if (*(uint *)(param_1 + 0xec) <= uStack_1c) {
      *(undefined1 *)(param_1 + 0x339) = 0;
      return true;
    }
    if (uVar2 <= uStack_1c) {
      if (*(int *)(param_1 + 0x374) == -1) {
        return true;
      }
      if (*(char *)(param_1 + 0x339) == '\0') {
        return true;
      }
      goto LAB_0c1d03b2;
    }
    *(undefined1 *)(param_1 + 0x339) = 1;
    iVar1 = FUN_0c1d1ce0(param_1,&iStack_18);
  }
  if (-1 < iVar1) {
    if (((*(uint *)(param_1 + 0xec) <= uStack_1c) && (-1 < iStack_18)) &&
       (iStack_18 <= *(int *)(param_1 + 0xf8))) {
      iVar1 = *(int *)(param_1 + 0x390);
      *(int *)(param_1 + 0x390) = iVar1 + 1;
      return 3 < iVar1;
    }
    *(undefined4 *)(param_1 + 0x390) = 0;
    return false;
  }
  if (iVar1 == -0x19) {
    iVar1 = *(int *)(param_1 + 0x374);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    FUN_0c1d1988(param_1,iVar1,aiStack_14);
    if (uStack_1c < *(uint *)(param_1 + 0xec)) {
      return false;
    }
    return aiStack_14[0] == 3;
  }
LAB_0c1d0424:
  FUN_0ca4ef40(3,0,0x2cbc710c,0x2cd77820);
  return true;
}


