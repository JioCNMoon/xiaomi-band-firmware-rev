// FUN_0c81fe84 @ 0xc81fe84  (thumb)

void FUN_0c81fe84(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
LAB_0c81ff08:
    *(undefined1 *)(param_1 + 0x5a) = 0;
    return;
  }
  if (*(short *)(param_1 + 0x5c) != 0) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar4 = iVar2 + iVar5 * 0x14;
        if (*(int *)(iVar2 + iVar5 * 0x14) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar2 + iVar5 * 0x14) = 0;
        }
        iVar2 = *(int *)(iVar4 + 8);
        if (iVar2 == 0) break;
        uVar1 = (uint)*(ushort *)(iVar4 + 4);
        if (uVar1 != 0) {
          iVar3 = 0;
          do {
            while (*(int *)(iVar2 + iVar3 * 4) == 0) {
              iVar3 = iVar3 + 1;
              if ((int)uVar1 <= iVar3) goto LAB_0c81feea;
            }
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar4 + 8) + iVar3 * 4) = 0;
            uVar1 = (uint)*(ushort *)(iVar4 + 4);
            iVar3 = iVar3 + 1;
            iVar2 = *(int *)(iVar4 + 8);
          } while (iVar3 < (int)uVar1);
LAB_0c81feea:
          if (iVar2 == 0) break;
        }
        FUN_0ca57f88(iVar2);
        *(undefined4 *)(iVar4 + 8) = 0;
        iVar5 = iVar5 + 1;
        iVar2 = *(int *)(param_1 + 0x60);
        if ((int)(uint)*(ushort *)(param_1 + 0x5c) <= iVar5) goto LAB_0c81ff06;
      }
      iVar5 = iVar5 + 1;
      iVar2 = *(int *)(param_1 + 0x60);
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x5c));
LAB_0c81ff06:
    if (iVar2 == 0) goto LAB_0c81ff08;
  }
  FUN_0ca57f88(iVar2);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  return;
}


