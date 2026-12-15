// FUN_0c2e2e70 @ 0xc2e2e70  (thumb)

void FUN_0c2e2e70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x41) != '\0') {
    iVar4 = (int)*(short *)(iVar3 + 2);
    iVar6 = *(int *)(iVar3 + 4);
    iVar5 = *(int *)(iVar3 + 8);
    iVar1 = FUN_0c2da9e8(param_2);
    *(int *)(iVar6 + iVar4 * 8) = iVar1 >> 0x10;
    iVar1 = FUN_0c2da9e8(param_3);
    if (param_4 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(int *)(iVar6 + iVar4 * 8 + 4) = iVar1 >> 0x10;
    *(undefined1 *)(iVar5 + iVar4) = uVar2;
    *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
    return;
  }
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
  return;
}


