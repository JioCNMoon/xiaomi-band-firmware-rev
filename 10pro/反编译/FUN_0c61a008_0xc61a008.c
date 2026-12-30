// FUN_0c61a008 @ 0xc61a008  (thumb)

void FUN_0c61a008(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar3 = *(int *)(param_1 + 0x30);
  bVar1 = *(byte *)(iVar3 + 0x32);
  iVar7 = bVar1 - 1;
  iVar4 = (iVar7 + *(int *)(iVar3 + 0x28)) * 0x18;
  do {
    bVar8 = iVar7 == -1;
    iVar7 = iVar7 + -1;
    if (bVar8) {
      cVar5 = '\0';
      goto LAB_0c61a044;
    }
    iVar6 = **(int **)(*(int *)(iVar3 + 8) + 0x44) + iVar4;
    iVar4 = iVar4 + -0x18;
  } while (*(char *)(iVar6 + 9) == '\x03');
  cVar5 = *(char *)(iVar6 + 10) + '\x01';
LAB_0c61a044:
  *(byte *)(iVar3 + 0x32) = bVar1 + 1;
  iVar4 = **(int **)(*(int *)(iVar3 + 8) + 0x44) + (*(int *)(iVar3 + 0x28) + (uint)bVar1) * 0x18;
  *(char *)(iVar4 + 10) = cVar5;
  uVar2 = FUN_0c619c00(param_1,iVar3,*(undefined4 *)(iVar4 + 0x10),cVar5,param_4);
  *(undefined2 *)(iVar4 + 0xc) = uVar2;
  return;
}


