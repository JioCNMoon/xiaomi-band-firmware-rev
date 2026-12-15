// FUN_0ca4530a @ 0xca4530a  (thumb)

int FUN_0ca4530a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_14;
  
  if ((param_1 == 0) || (1 < *(int *)(param_1 + 0x10) - 1U)) {
    iVar1 = 0x16;
  }
  else {
    if (*(short *)(param_1 + 0x14) != 0) {
      return 0x10;
    }
    iStack_14 = param_4;
    iVar1 = FUN_0ca46210(param_1,&iStack_14);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    else {
      if (iStack_14 < 0) {
        return 0x10;
      }
      iVar2 = FUN_0ca46224(param_1);
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0ca40254();
        iVar1 = *piVar3;
      }
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  return iVar1;
}


