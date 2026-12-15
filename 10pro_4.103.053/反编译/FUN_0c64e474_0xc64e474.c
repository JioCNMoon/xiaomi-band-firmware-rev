// FUN_0c64e474 @ 0xc64e474  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c64e3a6) */
/* WARNING: Removing unreachable block (ram,0x0c64e396) */

int FUN_0c64e474(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [72];
  uint uStack_20;
  uint uStack_18;
  uint uStack_14;
  
  uStack_18 = (uint)*(byte *)(param_1 + 1);
  iVar2 = FUN_0ca4ef40(6,0,0x2cc5465c,0x2cdca268);
  uStack_14 = (uint)*(byte *)(param_1 + 2);
  if (uStack_14 == 1) {
    uStack_18 = (uint)*(byte *)(param_1 + 1);
    iVar2 = FUN_0ca4ef40(6,0,0x2cc545d0,0x2cdca230);
    if (*(char *)(param_1 + 2) != '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_0c6541c8();
      }
      *(undefined1 *)(param_1 + 2) = 0;
      iVar2 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
      if (iVar2 != 0) {
        iVar2 = FUN_0ca4ef40(3,0,0x2cc545f4,0x2cdca230);
      }
    }
    bVar1 = *(byte *)(param_1 + 1);
    uVar3 = (uint)bVar1;
    if (uVar3 == 2) {
      uVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc54618,0x2cdca240,2,0);
      uVar4 = (uint)*(byte *)(param_1 + 2);
      if (uVar4 == 1) {
        uVar3 = (uint)*(byte *)(param_1 + 1);
        FUN_0ca4ef40(6,0,0x2cc545d0,0x2cdca230,uVar3,1);
        uVar5 = uVar4;
        if (*(char *)(param_1 + 2) != '\0') {
          if (*(int *)(param_1 + 4) != 0) {
            FUN_0c6541c8();
            uVar5 = uVar4;
          }
          *(undefined1 *)(param_1 + 2) = 0;
          iVar2 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
          if (iVar2 != 0) {
            FUN_0ca4ef40(3,0,0x2cc545f4,0x2cdca230,uVar3,uVar5);
          }
        }
      }
      *(byte *)(param_1 + 1) = bVar1;
      iVar2 = (**(code **)(param_1 + 0x14))(param_1,1,auStack_68,*(undefined4 *)(param_1 + 8));
      if (iVar2 == 0) {
        iVar2 = FUN_0c64df34(2,auStack_88,auStack_68);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(param_1 + 0xc))
                            (param_1,2,auStack_88,0x1f,*(undefined4 *)(param_1 + 8));
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 2) = 1;
            if (uStack_20 < 0xa8c1) {
              iVar2 = uStack_20 * 1000;
            }
            else {
              iVar2 = 43200000;
            }
            FUN_0c654158(*(undefined4 *)(param_1 + 4),iVar2,param_1);
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2cc5463c,0x2cdca240);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc54538,0x2cdca240,uVar3,uVar5);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc54518,0x2cdca240,uVar3,uVar5);
      }
      return -1;
    }
  }
  return iVar2;
}


