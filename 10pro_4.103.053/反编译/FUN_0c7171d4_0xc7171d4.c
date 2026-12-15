// FUN_0c7171d4 @ 0xc7171d4  (thumb)

int FUN_0c7171d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 8) + 4);
  iVar6 = *(int *)(iVar4 + 0x24);
  if (((iVar6 != 0) && (*(int *)(iVar6 + 0x130) != 0)) &&
     (iVar5 = *(int *)(iVar6 + 0x134), iVar5 != 0)) {
    iVar3 = FUN_0ca3ffd0(0x2cc7d834);
    if (iVar3 != 0) {
      if ((*(int *)(iVar4 + 0x20) != -1) &&
         (iVar1 = FUN_0ca4eea8(iVar3,iVar5 + *(int *)(iVar4 + 0x20) * 0x50,0x10), iVar1 == 0)) {
        return *(int *)(iVar4 + 8);
      }
      if (0 < *(int *)(iVar6 + 0x130)) {
        iVar1 = 0;
        do {
          iVar2 = FUN_0ca4eea8(iVar5,iVar3,0x10);
          if (iVar2 == 0) {
            *(int *)(iVar4 + 0x20) = iVar1;
            return iVar5 + 0x10;
          }
          iVar1 = iVar1 + 1;
          iVar5 = iVar5 + 0x50;
        } while (iVar1 < *(int *)(iVar6 + 0x130));
      }
      FUN_0ca4ef40(3,0,0x2cc7d83c,0x2cc452d0,0x2cc7d86c,*(undefined4 *)(iVar4 + 4),iVar3);
    }
    return *(int *)(iVar6 + 0x134) + 0x10;
  }
  return 0x2cc7d82c;
}


