// FUN_0ca2ec80 @ 0xca2ec80  (thumb)

int FUN_0ca2ec80(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x11c) == 0) {
      return -1;
    }
    if (0 < param_3) {
      iVar6 = *(int *)(param_1 + 0x114);
      iVar4 = param_2 + -1;
      iVar5 = param_2 + param_3 + -1;
      do {
        bVar1 = *(byte *)(iVar4 + 1);
        iVar3 = iVar4 + 2;
        *(byte *)(iVar2 + iVar6) = bVar1;
        *(uint *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + (uint)bVar1;
        bVar1 = *(byte *)(iVar4 + 1);
        iVar6 = *(int *)(param_1 + 0x114) + 1;
        *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        *(int *)(param_1 + 0x114) = iVar6;
        *(uint *)(param_1 + 0x13c) = *(uint *)(param_1 + 0x13c) ^ (uint)bVar1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 - param_2;
        if ((iVar6 < 0) || (*(int *)(param_1 + 200) <= iVar6)) {
          iVar2 = FUN_0ca2e874(param_1);
          if (iVar4 == iVar5) {
            return iVar3;
          }
          if (iVar2 == 0) {
            return iVar3;
          }
          iVar6 = *(int *)(param_1 + 0x114);
        }
        else if (iVar4 == iVar5) {
          return iVar3;
        }
        iVar2 = *(int *)(param_1 + 0x118);
      } while( true );
    }
  }
  return 0;
}


