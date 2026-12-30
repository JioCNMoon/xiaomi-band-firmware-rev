// FUN_0c64c8fa @ 0xc64c8fa  (thumb)

void FUN_0c64c8fa(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_5c = uRam2cd4ac20;
  uStack_58 = (undefined2)uRam2cd4ac24;
  FUN_0c64a390(0x49084a03,&uStack_5c);
  iVar2 = FUN_0c64d9c8(&uStack_5c);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc14978,0x2cb9da58,0x2cd4a9c0,0x49084a03);
    return;
  }
  iVar5 = *(int *)(iVar2 + 0x7c);
  iVar10 = 0x49084a03;
  FUN_0c130d20(6,0x2cc149c8,0x2cb9da58,0x2cd4a9c0,0x49084a03,iVar5);
  uStack_54 = 0x10;
  uStack_50 = 0x122d00d0;
  uStack_4c = 0xa40f4b1e;
  uStack_48 = 0xb5ce4e99;
  uStack_44 = 0x7905f431;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  if (*(char *)(iVar2 + 0x58) != '\0') {
    iVar8 = 0;
    iVar9 = 0;
    do {
      iVar3 = wrist_state(*(int *)(iVar2 + 0x5c) + iVar8,&uStack_54);
      if (iVar3 == 0) {
        iVar5 = *(int *)(iVar2 + 0x7c);
        iVar10 = iVar9;
        FUN_0c130d20(6,0x2cc14a60,0x2cb9da58,0x2cd4a9c0,iVar9,iVar5);
        iVar3 = *(int *)(iVar2 + 0x5c) + iVar8;
        uVar4 = (uint)*(byte *)(iVar3 + 0x14);
        if (uVar4 != 0) {
          iVar7 = 0;
          do {
            iVar6 = *(int *)(iVar3 + 0x18) + iVar7 * 0x44;
            if (*(char *)(iVar6 + 0x34) != '\0') {
              uVar1 = *(undefined2 *)(iVar6 + 0x1a);
              iVar3 = FUN_0c2f063c(*(undefined4 *)(iVar2 + 0xc),uVar1);
              iVar10 = iVar9;
              iVar5 = iVar7;
              FUN_0c130d20(6,0x2cc14aa4,0x2cb9da58,0x2cd4a9c0,iVar9,iVar7,uVar1,iVar3,
                           *(undefined4 *)(iVar2 + 0x7c));
              if (iVar3 == 0) {
                *(int *)(iVar2 + 0x7c) = *(int *)(iVar2 + 0x7c) + 1;
              }
              iVar3 = *(int *)(iVar2 + 0x5c) + iVar8;
              uVar4 = (uint)*(byte *)(iVar3 + 0x14);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar4);
        }
        break;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (iVar9 < (int)(uint)*(byte *)(iVar2 + 0x58));
    if (*(int *)(iVar2 + 0x7c) != 0) {
      FUN_0c130d20(6,0x2cc14af4,0x2cb9da58,0x2cd4a9c0,*(int *)(iVar2 + 0x7c),iVar5);
      return;
    }
  }
  FUN_0c130d20(6,0x2cc14a18,0x2cb9da58,0x2cd4a9c0,iVar10,iVar5);
  FUN_0c64c7c8(iVar2,0);
  return;
}


