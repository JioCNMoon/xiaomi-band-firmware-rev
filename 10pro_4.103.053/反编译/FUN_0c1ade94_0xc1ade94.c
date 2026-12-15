// FUN_0c1ade94 @ 0xc1ade94  (thumb)

void FUN_0c1ade94(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 0x30);
  uVar2 = (uint)*(byte *)(iVar5 + 0x32);
  uVar3 = uVar2;
  do {
    uVar3 = uVar3 - 1;
    if (uVar3 == 0xffffffff) {
      iVar7 = 0;
      goto LAB_0c1adec8;
    }
    iVar7 = **(int **)(*(int *)(iVar5 + 8) + 0x44) + (*(int *)(iVar5 + 0x28) + uVar3) * 0x18;
  } while (*(char *)(iVar7 + 9) == '\x03');
  iVar7 = *(byte *)(iVar7 + 10) + 1;
LAB_0c1adec8:
  if (param_2 != 0) {
    param_2 = param_2 + iVar7;
    while( true ) {
      *(char *)(iVar5 + 0x32) = (char)uVar2 + '\x01';
      iVar4 = *(int *)(iVar5 + 0x28) + uVar2;
      iVar6 = **(int **)(*(int *)(iVar5 + 8) + 0x44) + iVar4 * 0x18;
      *(char *)(iVar6 + 10) = (char)iVar7;
      uVar1 = FUN_0c1adde0(param_1,iVar5,*(undefined4 *)(iVar6 + 0x10),iVar4 * 3,param_4);
      iVar7 = iVar7 + 1;
      *(undefined2 *)(iVar6 + 0xc) = uVar1;
      if (param_2 == iVar7) break;
      uVar2 = (uint)*(byte *)(iVar5 + 0x32);
    }
  }
  return;
}


