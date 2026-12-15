// FUN_0c63ad74 @ 0xc63ad74  (thumb)

void FUN_0c63ad74(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = iRam20106758;
  if (iRam20106758 != 0) {
    iVar3 = *param_2;
    if (param_1 == 0) {
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          while( true ) {
            iVar1 = iVar5 * 0x20;
            iVar2 = param_2[1] + iVar5 * 0x20;
            if ((*(int *)(param_2[1] + iVar1) != 6) || (*(int *)(iVar2 + 4) != 3)) break;
            if (*(int *)(iVar2 + 8) == 2) {
              *(undefined4 *)(iVar4 + 0x78) = 1;
              *(undefined1 *)(iVar4 + 0x7c) = 1;
              iVar2 = param_2[1] + iVar1;
              if ((*(int *)(param_2[1] + iVar1) == 6) && (*(int *)(iVar2 + 4) == 3))
              goto LAB_0c63adfa;
            }
            else {
LAB_0c63adfa:
              iVar3 = *(int *)(iVar2 + 8);
              bVar6 = iVar3 == 4;
              if (bVar6) {
                iVar3 = 1;
              }
              if (bVar6) {
                *(int *)(iVar4 + 0x78) = iVar3;
                *(char *)(iVar4 + 0x7d) = (char)iVar3;
              }
            }
            iVar3 = *param_2;
            iVar5 = iVar5 + 1;
            if (iVar3 <= iVar5) goto SUB_0c596140;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
SUB_0c596140:
      (*(code *)0x1c0658c5)(iVar4 + 0x128,iVar4 + 0x78);
      return;
    }
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 * 0x10;
        iVar3 = param_2[1] + iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        FUN_0ca4ef40(6,0,0x2cc51484,0x2cc4e0d8,0x2cdc92d8,*(undefined4 *)(param_2[1] + iVar5),
                     *(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                     *(undefined4 *)(iVar3 + 0xc));
      } while (iVar4 < *param_2);
    }
  }
  return;
}


