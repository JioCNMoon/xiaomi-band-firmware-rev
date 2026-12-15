// FUN_0c7440e0 @ 0xc7440e0  (thumb)

void FUN_0c7440e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cStack_2a;
  char cStack_29;
  int iStack_28;
  int aiStack_24 [2];
  
  iStack_28 = *(int *)(param_2 + 8);
  aiStack_24[0] = *(int *)(param_3 + 8);
  iVar3 = *(int *)(param_2 + 4) + iStack_28 * 0x3c;
  iVar2 = *(int *)(param_3 + 4) + aiStack_24[0] * 0x3c;
  if (param_4 != 0) {
    FUN_0c72cd5c(&iStack_28,&cStack_2a);
    FUN_0c72cd5c(aiStack_24,&cStack_29);
    if (iVar3 < iVar2) {
      if (cStack_2a == '\0') {
        if (cStack_29 == '\0') {
          uVar1 = FUN_0ca41974(0x2cc856d4);
        }
        else {
          uVar1 = FUN_0ca41974(0x2cc86f4c);
        }
      }
      else if (cStack_29 == '\0') {
        uVar1 = FUN_0ca41974(0x2cc85674);
      }
      else {
        uVar1 = FUN_0ca41974(0x2cc85634);
      }
    }
    else if (cStack_29 == '\0') {
      uVar1 = FUN_0ca41974(0x2cc856b4);
    }
    else if (cStack_2a == '\0') {
      uVar1 = FUN_0ca41974(0x2cc85694);
    }
    else {
      uVar1 = FUN_0ca41974(0x2cc85654);
    }
    FUN_0ca46938(param_1,0x40,uVar1,iStack_28,*(undefined4 *)(param_2 + 4),aiStack_24[0],
                 *(undefined4 *)(param_3 + 4));
    return;
  }
  if (iVar3 < iVar2) {
    uVar1 = 0x2cc86f6c;
  }
  else {
    uVar1 = 0x2cc856f4;
  }
  uVar1 = FUN_0ca41974(uVar1);
  FUN_0ca46938(param_1,0x40,uVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
  return;
}


