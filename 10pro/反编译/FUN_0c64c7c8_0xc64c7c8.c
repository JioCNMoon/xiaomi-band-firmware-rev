// FUN_0c64c7c8 @ 0xc64c7c8  (thumb)

void FUN_0c64c7c8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0x7c);
  FUN_0c130d20(6,0x2cc14824,0x2cb9da58,0x2cd4aa2c,param_2,uVar4);
  iVar5 = *(int *)(param_1 + 0x7c);
  if (0 < iVar5) {
    iVar5 = iVar5 + -1;
    *(int *)(param_1 + 0x7c) = iVar5;
    if (iVar5 != 0) {
      return;
    }
  }
  FUN_0c130d20(6,0x2cc14864,0x2cb9da58,0x2cd4aa2c,iVar5,uVar4);
  uStack_34 = 0xa40f4b1e;
  uStack_3c = 0x10;
  uStack_38 = 0x122d00d0;
  uStack_30 = 0xb5ce4e99;
  uStack_2c = 0x7905f431;
  if (*(char *)(param_1 + 0x58) != '\0') {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar1 = wrist_state(*(int *)(param_1 + 0x5c) + iVar5,&uStack_3c);
      if (iVar1 == 0) {
        iVar6 = *(int *)(param_1 + 0x5c) + iVar5;
        uVar2 = (uint)*(byte *)(iVar6 + 0x14);
        if (uVar2 != 0) {
          iVar1 = 0;
          goto LAB_0c64c85e;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x1c;
    } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x58));
  }
  goto LAB_0c64c8b6;
LAB_0c64c85e:
  do {
    iVar3 = *(int *)(iVar6 + 0x18) + iVar1 * 0x44;
    if (*(char *)(iVar3 + 0x34) != '\0') {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x1a);
      if (*(int *)(iVar3 + 0x30) << 0x1b < 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      iVar6 = FUN_0c2f0600(*(undefined4 *)(param_1 + 0xc),uVar4,uVar7);
      if (iVar6 == 0) {
        FUN_0c130d20(6,0x2cc1492c,0x2cb9da58,0x2cd4aa2c,iVar1,uVar4,uVar7,0,
                     *(undefined4 *)(param_1 + 0x7c));
        iVar1 = iVar1 + 1;
        iVar6 = *(int *)(param_1 + 0x5c) + iVar5;
        uVar2 = (uint)*(byte *)(iVar6 + 0x14);
        if ((int)uVar2 <= iVar1) break;
        goto LAB_0c64c85e;
      }
      FUN_0c130d20(3,0x2cc148d8,0x2cb9da58,0x2cd4aa2c,iVar1,uVar4,uVar7,iVar6,
                   *(undefined4 *)(param_1 + 0x7c));
      iVar6 = *(int *)(param_1 + 0x5c) + iVar5;
      uVar2 = (uint)*(byte *)(iVar6 + 0x14);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < (int)uVar2);
LAB_0c64c8b6:
  FUN_0c130d20(6,0x2cc148a0,0x2cb9da58,0x2cd4aa2c,*(undefined4 *)(param_1 + 0x7c),uVar4);
  return;
}


