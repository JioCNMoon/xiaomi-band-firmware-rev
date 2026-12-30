// FUN_0c5bb594 @ 0xc5bb594  (thumb)

void FUN_0c5bb594(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fbfc);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar13 = (uint)uVar1;
  puVar7 = *(undefined4 **)(param_1 + 8);
  FUN_0c130d20(4,0x2cbef33c,0x2cbe9948,0x2cd3fbfc,uVar13);
  if (uVar13 == 0) {
    FUN_0c5b5b98();
    pbVar3 = (byte *)async_complete_screen_state_change(1,8);
    uVar4 = async_complete_screen_state_change(0,8);
    *(undefined4 *)(pbVar3 + 4) = uVar4;
  }
  else {
    uVar10 = 0;
    puVar6 = puVar7;
    do {
      FUN_0c130d20(4,0x2cbef360,0x2cbe9948,0x2cd3fbfc,*puVar6);
      FUN_0c130d20(4,0x2cbef388,0x2cbe9948,0x2cd3fbfc,*(undefined2 *)(puVar6 + 1));
      iVar9 = 0;
      if (*(short *)(puVar6 + 1) != 0) {
        do {
          iVar12 = iVar9 * 4;
          iVar9 = iVar9 + 1;
          FUN_0c674cf8(*(int *)(puVar6[2] + iVar12) + 2,6);
        } while (iVar9 < (int)(uint)*(ushort *)(puVar6 + 1));
      }
      uVar10 = uVar10 + 1;
      puVar6 = puVar6 + 3;
    } while (uVar13 != uVar10);
    FUN_0c5b5b98();
    pbVar3 = (byte *)async_complete_screen_state_change(1,8);
    bVar2 = (byte)uVar1;
    *pbVar3 = bVar2;
    iVar9 = async_complete_screen_state_change(bVar2,8);
    *(int *)(pbVar3 + 4) = iVar9;
    if (bVar2 != 0) {
      iVar12 = 0;
      do {
        *(char *)(iVar9 + iVar12 * 8) = (char)*puVar7;
        *(char *)(*(int *)(pbVar3 + 4) + iVar12 * 8 + 1) = (char)*(undefined2 *)(puVar7 + 1);
        iVar11 = iVar12 * 8;
        iVar9 = *(int *)(pbVar3 + 4) + iVar12 * 8;
        uVar4 = async_complete_screen_state_change(*(undefined1 *)(iVar9 + 1),4);
        *(undefined4 *)(iVar9 + 4) = uVar4;
        iVar9 = *(int *)(pbVar3 + 4);
        iVar5 = iVar9 + iVar11;
        if (*(char *)(iVar5 + 1) != '\0') {
          iVar8 = 0;
          do {
            iVar9 = *(int *)(iVar5 + 4);
            uVar4 = async_complete_screen_state_change(6,1);
            *(undefined4 *)(iVar9 + iVar8 * 4) = uVar4;
            iVar9 = *(int *)(puVar7[2] + iVar8 * 4);
            puVar6 = *(undefined4 **)(*(int *)(*(int *)(pbVar3 + 4) + iVar11 + 4) + iVar8 * 4);
            iVar8 = iVar8 + 1;
            *puVar6 = *(undefined4 *)(iVar9 + 2);
            *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(iVar9 + 6);
            iVar9 = *(int *)(pbVar3 + 4);
            iVar5 = iVar9 + iVar11;
          } while (iVar8 < (int)(uint)*(byte *)(iVar5 + 1));
        }
        iVar12 = iVar12 + 1;
        puVar7 = puVar7 + 3;
      } while (iVar12 < (int)(uint)*pbVar3);
    }
  }
  SCAN2SA(pbVar3);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fbfc);
  return;
}


