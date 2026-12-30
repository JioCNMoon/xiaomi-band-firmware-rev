// FUN_0c1154e4 @ 0xc1154e4  (thumb)

int FUN_0c1154e4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      return -1;
    }
    if (0 < param_3) {
      iVar6 = *(int *)(param_1 + 0x10c);
      iVar4 = param_2 + -1;
      iVar5 = param_2 + param_3 + -1;
      do {
        bVar1 = *(byte *)(iVar4 + 1);
        iVar3 = iVar4 + 2;
        *(byte *)(iVar2 + iVar6) = bVar1;
        *(uint *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + (uint)bVar1;
        bVar1 = *(byte *)(iVar4 + 1);
        iVar6 = *(int *)(param_1 + 0x10c) + 1;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
        *(int *)(param_1 + 0x10c) = iVar6;
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) ^ (uint)bVar1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 - param_2;
        if ((iVar6 < 0) || (*(int *)(param_1 + 0xc0) <= iVar6)) {
          iVar2 = FUN_0c115118(param_1);
          if (iVar4 == iVar5) {
            return iVar3;
          }
          if (iVar2 == 0) {
            return iVar3;
          }
          iVar6 = *(int *)(param_1 + 0x10c);
        }
        else if (iVar4 == iVar5) {
          return iVar3;
        }
        iVar2 = *(int *)(param_1 + 0x110);
      } while( true );
    }
  }
  return 0;
}


