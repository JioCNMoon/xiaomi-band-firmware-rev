// FUN_0c10c2d4 @ 0xc10c2d4  (thumb)

int FUN_0c10c2d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 == 0) {
LAB_0c10c422:
    iVar5 = 0;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x1c);
    if (iVar6 == 0) {
LAB_0c10c3e6:
      uVar8 = (uint)*(ushort *)(iVar5 + 0x20);
      if (uVar8 != 0) {
        uVar4 = 0;
        iVar6 = *(int *)(iVar5 + 0x24);
        do {
          iVar7 = iVar6;
          iVar6 = uVar4 * 8;
          uVar2 = uVar4 & 0xffff;
          uVar4 = uVar4 + 1;
          if (param_1 == *(int *)(*(int *)(iVar5 + 0x24) + iVar6)) goto LAB_0c10c40c;
          iVar6 = iVar7 + 8;
        } while (uVar4 != uVar8);
        uVar2 = uVar2 + 1 & 0xffff;
LAB_0c10c40c:
        if (uVar8 != uVar2) {
          FUN_0c130a40(param_2,*(undefined4 *)(iVar7 + 4),0x100,uVar4,param_4);
          if (*(char *)(param_1 + 0x18) == '\0') {
            FUN_0c130a40(param_2,0x2cb47aa8,0x100,0,param_4);
          }
          goto LAB_0c10c422;
        }
      }
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x1c);
      if (iVar7 == 0) {
LAB_0c10c3a4:
        uVar8 = (uint)*(ushort *)(iVar6 + 0x20);
        if (uVar8 != 0) {
          uVar4 = 0;
          iVar7 = *(int *)(iVar6 + 0x24);
          do {
            iVar1 = iVar7;
            iVar7 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar5 == *(int *)(*(int *)(iVar6 + 0x24) + iVar7)) goto LAB_0c10c3d0;
            iVar7 = iVar1 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0c10c3d0:
          if (uVar8 != uVar2) {
            FUN_0c130a40(param_2,*(undefined4 *)(iVar1 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar5 + 0x18) == '\0') {
              FUN_0c130a40(param_2,0x2cb47aa8,0x100,0,param_4);
            }
            iVar5 = *(int *)(param_1 + 0x1c);
            goto LAB_0c10c3e6;
          }
        }
      }
      else if (*(int *)(iVar7 + 0x1c) == 0) {
LAB_0c10c35c:
        uVar8 = (uint)*(ushort *)(iVar7 + 0x20);
        if (uVar8 != 0) {
          uVar4 = 0;
          iVar1 = *(int *)(iVar7 + 0x24);
          do {
            iVar9 = iVar1;
            iVar1 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar6 == *(int *)(*(int *)(iVar7 + 0x24) + iVar1)) goto LAB_0c10c388;
            iVar1 = iVar9 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0c10c388:
          if (uVar8 != uVar2) {
            FUN_0c130a40(param_2,*(undefined4 *)(iVar9 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar6 + 0x18) == '\0') {
              FUN_0c130a40(param_2,0x2cb47aa8,0x100,0,param_4);
            }
            iVar6 = *(int *)(iVar5 + 0x1c);
            goto LAB_0c10c3a4;
          }
        }
      }
      else {
        iVar1 = FUN_0c10c2d4();
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar8 = (uint)*(ushort *)(*(int *)(iVar7 + 0x1c) + 0x20);
        if (uVar8 != 0) {
          iVar9 = *(int *)(*(int *)(iVar7 + 0x1c) + 0x24);
          uVar4 = 0;
          iVar1 = iVar9;
          do {
            iVar3 = iVar1;
            iVar1 = uVar4 * 8;
            uVar2 = uVar4 & 0xffff;
            uVar4 = uVar4 + 1;
            if (iVar7 == *(int *)(iVar9 + iVar1)) goto LAB_0c10c33e;
            iVar1 = iVar3 + 8;
          } while (uVar4 != uVar8);
          uVar2 = uVar2 + 1 & 0xffff;
LAB_0c10c33e:
          if (uVar8 != uVar2) {
            FUN_0c130a40(param_2,*(undefined4 *)(iVar3 + 4),0x100,uVar4,param_4);
            if (*(char *)(iVar7 + 0x18) == '\0') {
              FUN_0c130a40(param_2,0x2cb47aa8,0x100,0,param_4);
            }
            iVar7 = *(int *)(iVar6 + 0x1c);
            goto LAB_0c10c35c;
          }
        }
      }
    }
    iVar5 = -2;
  }
  return iVar5;
}


