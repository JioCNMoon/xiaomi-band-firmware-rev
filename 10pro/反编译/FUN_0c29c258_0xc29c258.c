// FUN_0c29c258 @ 0xc29c258  (thumb)

void FUN_0c29c258(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_30;
  uint auStack_2c [2];
  
  iVar8 = *(int *)(param_1 + 0x2e0);
  iStack_30 = 0;
  iVar7 = *(int *)(param_1 + 0x68);
  uVar9 = *(undefined4 *)(iVar7 + 0x1c);
  *(undefined1 *)(iVar8 + 0x18) = 1;
  iStack_30 = (**(code **)(param_1 + 0x204))(param_1,0x61766172,iVar7,auStack_2c);
  if ((iStack_30 != 0) || (iStack_30 = FUN_0c280a1c(iVar7,auStack_2c[0]), iStack_30 != 0)) {
    return;
  }
  iVar2 = FUN_0c280b44(iVar7);
  iVar3 = FUN_0c280b44(iVar7);
  if ((iVar2 == 0x10000) && (iVar3 == **(int **)(iVar8 + 0xc))) {
    puVar4 = (ushort *)FUN_0c280dfc(uVar9,8,0,iVar3,0,&iStack_30);
    *(ushort **)(iVar8 + 0x1c) = puVar4;
    if ((iStack_30 == 0) && (0 < iVar3)) {
      iVar2 = 0;
      do {
        iVar5 = FUN_0c280b14(iVar7);
        *puVar4 = (ushort)iVar5;
        if (auStack_2c[0] < (uint)(iVar5 << 2)) {
LAB_0c29c370:
          iVar3 = iVar2 + -1;
          if (iVar2 != 0) {
            do {
              FUN_0c2812cc(uVar9,*(undefined4 *)(*(int *)(iVar8 + 0x1c) + iVar3 * 8 + 4));
              iVar2 = iVar3 * 8;
              iVar3 = iVar3 + -1;
              *(undefined4 *)(*(int *)(iVar8 + 0x1c) + iVar2 + 4) = 0;
            } while (iVar3 != -1);
          }
          FUN_0c2812cc(uVar9,*(undefined4 *)(iVar8 + 0x1c));
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          break;
        }
        uVar6 = FUN_0c280dfc(uVar9,8,0,iVar5,0,&iStack_30);
        *(undefined4 *)(puVar4 + 2) = uVar6;
        if (iStack_30 != 0) goto LAB_0c29c370;
        iVar5 = 0;
        if (*puVar4 != 0) {
          do {
            sVar1 = FUN_0c280b14(iVar7);
            *(int *)(*(int *)(puVar4 + 2) + iVar5 * 8) = (int)sVar1 << 2;
            sVar1 = FUN_0c280b14(iVar7);
            *(int *)(*(int *)(puVar4 + 2) + iVar5 * 8 + 4) = (int)sVar1 << 2;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)*puVar4);
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 4;
      } while (iVar3 != iVar2);
    }
  }
  FUN_0c280ad4(iVar7);
  return;
}


