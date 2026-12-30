// FUN_0c0f1c24 @ 0xc0f1c24  (thumb)

int FUN_0c0f1c24(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x5c) == param_4 && *(int *)(param_1 + 0x58) == param_3) {
    return 0;
  }
  uVar3 = *(undefined1 *)(param_1 + 1);
  if (*(char *)(param_1 + 3) != '\0') {
    iVar4 = FUN_0c0f1894(uVar3,param_1 + 0x60,*(int *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),1);
    if (iVar4 != 0) {
      return 1;
    }
    uVar5 = *(uint *)(param_1 + 0x58);
    uVar6 = *(uint *)(param_1 + 0x24);
    uVar1 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x34);
    uVar2 = (uint)(uVar5 < *(uint *)(param_1 + 0x30));
    *(undefined1 *)(param_1 + 3) = 0;
    uVar3 = *(undefined1 *)(param_1 + 1);
    if ((uVar1 == uVar2 && (uint)(uVar6 <= uVar5 - *(uint *)(param_1 + 0x30)) <= uVar1 - uVar2) &&
       (*(char *)(param_1 + 2) == '\x02')) {
      FUN_0c0f1894(uVar3,param_1 + 0x60,uVar5 + uVar6,
                   *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar5,uVar6),1);
      uVar3 = *(undefined1 *)(param_1 + 1);
    }
  }
  iVar4 = FUN_0c0f1824(uVar3,param_1 + 0x60,param_3,param_4,1);
  if (iVar4 != 0) {
    param_3 = -1;
    iVar4 = 1;
    param_4 = -1;
  }
  *(int *)(param_1 + 0x58) = param_3;
  *(int *)(param_1 + 0x5c) = param_4;
  return iVar4;
}


