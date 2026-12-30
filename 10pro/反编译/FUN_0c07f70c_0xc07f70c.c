// FUN_0c07f70c @ 0xc07f70c  (thumb)

int FUN_0c07f70c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [20];
  
  uVar3 = (uint)*(byte *)(param_1 + 1);
  iVar5 = (uint)*(ushort *)(param_1 + 4) + param_2 * 2;
  iVar6 = (uint)*(ushort *)(param_1 + 6) + param_2 * 2;
  if (uVar3 - 7 < 4) {
    if (uVar3 != 10) {
      return 0;
    }
    uVar3 = 0;
    do {
      if (*(char *)(*(int *)(param_1 + 0x10) + 3 + uVar3 * 4) == '\0') {
        iVar5 = FUN_0c07eba4(0x20103244,iVar5,iVar6,10,0);
        if (iVar5 == 0) {
          return 0;
        }
        uVar2 = (uint)*(ushort *)(iVar5 + 6);
        if ((*(short *)(iVar5 + 4) == 0) || (uVar2 == 0)) {
          iVar6 = 0;
          FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c,0x2cb34f10,0,0,*(short *)(iVar5 + 4),uVar2);
          uVar2 = (uint)*(ushort *)(iVar5 + 6);
        }
        else {
          iVar6 = *(int *)(iVar5 + 0x10);
          uVar4 = *(byte *)(iVar5 + 1) - 7 & 0xff;
          if (uVar4 < 4) {
            iVar6 = iVar6 + *(int *)(uVar4 * 4 + 0x2cce06ac);
          }
        }
        FUN_0c0ada24(iVar6,uVar3 & 0xff,*(ushort *)(iVar5 + 8) * uVar2);
        goto LAB_0c07f81a;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x100);
    FUN_0c0a9fa0(2,0x2cb34e34,0x27e,0x2cce06f8,0x2cb35060);
    iVar5 = FUN_0c07eba4(0x20103244,iVar5,iVar6,0x10,0);
  }
  else {
    iVar5 = FUN_0c07eba4(0x20103244,iVar5,iVar6,uVar3,0);
  }
  if (iVar5 == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(iVar5 + 8);
  uVar3 = (uint)*(ushort *)(iVar5 + 6);
  if ((*(short *)(iVar5 + 4) == 0) || (uVar3 == 0)) {
    iVar6 = 0;
    FUN_0c0a9fa0(3,0x2cb34e34,0x196,0x2cce075c,0x2cb34f10,0,0,*(short *)(iVar5 + 4),uVar3);
    uVar3 = (uint)*(ushort *)(iVar5 + 6);
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x10);
    uVar2 = *(byte *)(iVar5 + 1) - 7 & 0xff;
    if (uVar2 < 4) {
      iVar6 = iVar6 + *(int *)(uVar2 * 4 + 0x2cce06ac);
    }
  }
  FUN_0c0ada24(iVar6,0,uVar1 * uVar3);
  iVar6 = *(int *)(iVar5 + 0x18);
  if (*(int *)(iVar6 + 0x10) != 0) {
    FUN_0c0a7770(auStack_30,0,0,*(ushort *)(iVar5 + 4) - 1,*(ushort *)(iVar5 + 6) - 1);
    (**(code **)(iVar6 + 0x10))(iVar5,auStack_30);
  }
LAB_0c07f81a:
  if (*(char *)(iVar5 + 1) != *(char *)(param_1 + 1)) {
    return iVar5;
  }
  uVar3 = (uint)(byte)(*(char *)(iVar5 + 1) - 7);
  if (uVar3 < 4) {
    FUN_0c0ada18(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(param_1 + 0x10),
        *(int *)(uVar3 * 4 + 0x2cce0690) << 2);
    iVar6 = *(int *)(iVar5 + 0x18);
    if (*(int *)(iVar6 + 0x10) != 0) {
      FUN_0c0a7770(auStack_30,0,0,*(ushort *)(iVar5 + 4) - 1,*(ushort *)(iVar5 + 6) - 1);
      (**(code **)(iVar6 + 0x10))(iVar5,auStack_30);
      return iVar5;
    }
    return iVar5;
  }
  return iVar5;
}


