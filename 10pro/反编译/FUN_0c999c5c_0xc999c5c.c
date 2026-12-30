// FUN_0c999c5c @ 0xc999c5c  (thumb)

uint FUN_0c999c5c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  
  iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  if (((iVar2 < 1) || (*(short *)(param_1 + 0xc0) == 0)) || (*(int *)(param_1 + 0x94) != 0)) {
LAB_0c999c78:
    iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
    if (iVar2 < 1) {
      return 0;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0xc0);
    if (uVar6 == 0) {
      return 0;
    }
    if (iVar2 + -1 != *(int *)(param_1 + 0x98)) {
      return 0;
    }
    uVar8 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xbc);
    bVar7 = *(byte *)(iVar2 + 0x14) & 1;
    if ((*(byte *)(iVar2 + 0x14) & 1) != 0) goto LAB_0c999c78;
    uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
    iVar4 = func_0x0ca00e08(uVar3,bVar7,0x10);
    iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,9);
    uVar1 = *(ushort *)(iVar2 + 0x10);
    iVar4 = iVar4 + iVar5;
    if (2 < uVar1) {
      iVar2 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,2);
      iVar2 = iVar2 * (uint)uVar1;
      iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
    }
    uVar1 = *(ushort *)(param_1 + 0xce);
    iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
    if (iVar2 < 1) {
LAB_0c999d0a:
      if (iVar4 < (int)(uint)uVar1) {
        return 0;
      }
      goto LAB_0c999d0e;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0xc0);
    uVar8 = (uint)((int)(uint)uVar1 <= iVar4);
    if ((uVar6 == 0) || (*(int *)(param_1 + 0x98) != iVar2 + -1)) goto LAB_0c999d0a;
  }
  iVar2 = *(int *)(param_1 + 0xbc) + uVar6 * 0x18 + -0x18;
  bVar7 = *(byte *)(iVar2 + 0x14) & 1;
  if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
    uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
    iVar4 = func_0x0ca00e08(uVar3,bVar7,0x10);
    iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,9);
    uVar1 = *(ushort *)(iVar2 + 0x10);
    iVar4 = iVar4 + iVar5;
    if (2 < uVar1) {
      iVar2 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar7,2);
      iVar2 = iVar2 * (uint)uVar1;
      iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
    }
    if (iVar4 <= (int)(uint)*(ushort *)(param_1 + 0xd0)) {
      if ((uVar8 != 0) && (0 < (int)*(uint *)(param_2 + 4))) {
        return uVar8;
      }
      return *(uint *)(param_2 + 4) >> 0x1f;
    }
  }
  if (uVar8 == 0) {
    return 0;
  }
LAB_0c999d0e:
  return (uint)(0 < *(int *)(param_2 + 4));
}


