// FUN_0ca2e330 @ 0xca2e330  (thumb)

void FUN_0ca2e330(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
LAB_0ca2e33c:
  do {
    while( true ) {
      if (*(int *)(param_1 + 0xdc4) < 1) {
        return;
      }
      do {
        iVar1 = 0;
        while ((iVar2 = *(int *)(*(int *)(param_1 + 0xdc0) + iVar1 * 4), iVar2 == 0 ||
               (*(int *)(*(int *)(param_1 + 0xdc0) + 0xc + iVar1 * 4) == 0))) {
          iVar1 = iVar1 + 7;
          if (iVar1 == *(int *)(param_1 + 0xdc4) * 7) {
            return;
          }
        }
        iVar4 = *(int *)(iVar2 + 8);
        iVar1 = *(int *)(iVar4 + 0xdc4);
      } while (iVar1 < 1);
      if (param_2 != 0) break;
      iVar3 = 0;
      do {
        iVar5 = *(int *)(iVar4 + 0xdc0) + iVar3 * 0x1c;
        if (((iVar2 == *(int *)(*(int *)(iVar4 + 0xdc0) + iVar3 * 0x1c)) &&
            (*(int *)(iVar5 + 0x14) == 0)) && (*(int *)(iVar5 + 0xc) != 0)) {
          FUN_0ca33138(iVar2,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 0x18),
                       *(undefined4 *)(iVar5 + 0x10),1);
          *(undefined4 *)(iVar5 + 0xc) = 0;
          iVar1 = *(int *)(iVar4 + 0xdc4);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    iVar3 = 0;
    do {
      while( true ) {
        iVar5 = *(int *)(iVar4 + 0xdc0);
        iVar6 = iVar5 + iVar3 * 0x1c;
        if ((iVar2 != *(int *)(iVar5 + iVar3 * 0x1c)) || (*(int *)(iVar6 + 0x14) != 0)) break;
        if (*(int *)(iVar6 + 0xc) != 0) {
          FUN_0ca33138(iVar2,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 0x18),
                       *(undefined4 *)(iVar6 + 0x10),1);
          *(undefined4 *)(iVar6 + 0xc) = 0;
        }
        *(undefined4 *)(iVar5 + iVar3 * 0x1c) = 0;
        iVar1 = *(int *)(iVar4 + 0xdc4);
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) goto LAB_0ca2e33c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  } while( true );
}


