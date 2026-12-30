// FUN_0c0e42c0 @ 0xc0e42c0  (thumb)

uint FUN_0c0e42c0(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
  uVar10 = uVar4 - 1;
  uVar2 = -uVar4;
  uVar7 = uVar10 + param_3 & uVar2;
  uVar8 = param_4 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,param_3) & (int)uVar2 >> 0x1f;
  iVar9 = param_2;
  uVar3 = param_5;
  if ((int)((param_4 - uVar8) - (uint)(param_3 < uVar7)) < 0 !=
      (SBORROW4(param_4,uVar8) != SBORROW4(param_4 - uVar8,(uint)(param_3 < uVar7)))) {
    uVar3 = uVar2 & param_3;
    uVar5 = (int)uVar2 >> 0x1f & param_4;
    uVar6 = *(undefined4 *)(param_1 + 0xe0);
    uVar2 = FUN_0c0e3a78();
    if (*(ushort *)(param_1 + 0xd8) != uVar2) {
      return 0xfffffffb;
    }
    uVar12 = FUN_0c67e758(uVar3,uVar5,(uint)*(ushort *)(param_1 + 0xd8),0,uVar4,uVar6);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar2 = FUN_0c0e4038(param_1,uVar6,(int)uVar12,uVar6);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar9 = (uVar10 & param_3) * *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 0xe0) + iVar9;
    if ((int)-((uVar8 - param_4) - (uint)(uVar7 < param_3)) < (int)(uint)(param_5 < uVar7 - param_3)
       ) {
      iVar9 = param_5 * *(int *)(param_1 + 4);
      func_0x0c4c8db0(iVar1,param_2,iVar9);
      uVar12 = FUN_0c0e4144(param_1,*(undefined4 *)(param_1 + 0xe0),uVar3,uVar5,
                            *(undefined4 *)(param_1 + 0xe0));
      uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
      if (uVar4 != (uint)uVar12) {
        return 0xfffffffb;
      }
      iVar9 = param_2 + iVar9;
      param_2 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = 0;
    }
    else {
      iVar9 = *(int *)(param_1 + 8) - iVar9;
      func_0x0c4c8db0(iVar1,param_2,iVar9);
      uVar12 = FUN_0c0e4144(param_1,*(undefined4 *)(param_1 + 0xe0),uVar3,uVar5,
                            *(undefined4 *)(param_1 + 0xe0));
      uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
      if (uVar4 != (uint)uVar12) {
        return 0xfffffffb;
      }
      iVar9 = param_2 + iVar9;
      param_2 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = (param_5 - uVar4) + (uVar10 & param_3);
    }
  }
  while( true ) {
    if (uVar3 < uVar4) {
      uVar2 = param_5;
      if (uVar3 != 0) {
        uVar2 = FUN_0c0e3a78(param_1,param_2,uVar7,uVar8,uVar4,*(undefined4 *)(param_1 + 0xe0));
        if (*(ushort *)(param_1 + 0xd8) != uVar2) {
          return 0xfffffffb;
        }
        uVar12 = FUN_0c67e758(uVar7,uVar8,(uint)*(ushort *)(param_1 + 0xd8),0);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar2 = FUN_0c0e4038(param_1,uVar6,(int)uVar12,uVar6);
        if (-1 < (int)uVar2) {
          func_0x0c4c8db0(*(undefined4 *)(param_1 + 0xe0),iVar9,*(int *)(param_1 + 4) * uVar3);
          uVar3 = FUN_0c0e4144(param_1,*(undefined4 *)(param_1 + 0xe0),uVar7,uVar8,
                               *(undefined4 *)(param_1 + 0xe0));
          uVar2 = param_5;
          if (*(ushort *)(param_1 + 0xd8) != uVar3) {
            return 0xfffffffb;
          }
        }
      }
      return uVar2;
    }
    uVar12 = FUN_0c67e758(uVar7,uVar8,uVar4,0);
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar12 = FUN_0c0e4038(param_1,uVar6,(int)uVar12,uVar6);
    if ((int)(uint)uVar12 < 0) {
      return (uint)uVar12;
    }
    uVar12 = FUN_0c0e4144(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar7,uVar8,iVar9);
    uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
    if (uVar4 != (uint)uVar12) break;
    bVar11 = CARRY4(uVar4,uVar7);
    uVar7 = uVar4 + uVar7;
    uVar8 = uVar8 + bVar11;
    param_2 = (int)((ulonglong)uVar12 >> 0x20);
    iVar9 = iVar9 + *(int *)(param_1 + 8);
    uVar3 = uVar3 - uVar4;
  }
  return 0xfffffffb;
}


