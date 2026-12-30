// FUN_0c10c484 @ 0xc10c484  (thumb)

int FUN_0c10c484(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb26e4c,0x712,0,param_4,param_4);
    return -0x19;
  }
  if (param_2 == 0x303) {
    iVar1 = FUN_0c0fa610(*(undefined4 *)(param_1 + 0x10),param_3,0x100);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar6 + 0x1c);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        iVar2 = FUN_0c10c2d4(*(int *)(iVar1 + 0x1c),param_3);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar7 = (uint)*(ushort *)(*(int *)(iVar1 + 0x1c) + 0x20);
        if (uVar7 == 0) {
          return -2;
        }
        iVar8 = *(int *)(*(int *)(iVar1 + 0x1c) + 0x24);
        uVar5 = 0;
        iVar2 = iVar8;
        do {
          iVar4 = iVar2;
          uVar3 = uVar5 & 0xffff;
          if (iVar1 == *(int *)(iVar8 + uVar5 * 8)) goto LAB_0c10c4f8;
          uVar5 = uVar5 + 1;
          iVar2 = iVar4 + 8;
        } while (uVar5 != uVar7);
        uVar3 = uVar3 + 1 & 0xffff;
LAB_0c10c4f8:
        if (uVar3 == uVar7) {
          return -2;
        }
        FUN_0c130a40(param_3,*(undefined4 *)(iVar4 + 4),0x100);
        if (*(char *)(iVar1 + 0x18) == '\0') {
          FUN_0c130a40(param_3,0x2cb47aa8,0x100);
        }
        iVar1 = *(int *)(iVar6 + 0x1c);
      }
      uVar7 = (uint)*(ushort *)(iVar1 + 0x20);
      if (uVar7 == 0) {
        return -2;
      }
      uVar5 = 0;
      iVar2 = *(int *)(iVar1 + 0x24);
      do {
        iVar8 = iVar2;
        uVar3 = uVar5 & 0xffff;
        if (iVar6 == *(int *)(*(int *)(iVar1 + 0x24) + uVar5 * 8)) goto LAB_0c10c538;
        uVar5 = uVar5 + 1;
        iVar2 = iVar8 + 8;
      } while (uVar5 != uVar7);
      uVar3 = uVar3 + 1 & 0xffff;
LAB_0c10c538:
      if (uVar3 == uVar7) {
        return -2;
      }
      FUN_0c130a40(param_3,*(undefined4 *)(iVar8 + 4),0x100);
      if (*(char *)(iVar6 + 0x18) == '\0') {
        FUN_0c130a40(param_3,0x2cb47aa8,0x100);
      }
    }
  }
  else {
    if (param_2 != 0x315) {
      return -0x19;
    }
    *param_3 = *(undefined4 *)(iVar6 + 0x28);
  }
  return 0;
}


