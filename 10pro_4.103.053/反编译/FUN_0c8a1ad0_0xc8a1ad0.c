// FUN_0c8a1ad0 @ 0xc8a1ad0  (thumb)

void FUN_0c8a1ad0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar3 = func_0x0c5971f8();
  iVar4 = func_0x0c5976f0(param_1);
  if (((iVar3 != iVar4) || (*(int *)(iVar3 + 0x560) == 0)) || (*(int *)(iVar3 + 0x568) == 0)) {
    return;
  }
  if (*(char *)(iVar3 + 0x571) == '\x01') {
    iVar4 = *(int *)(iVar3 + 0x564);
    if (*(int *)(iVar3 + 0xb4) < iVar4) {
      iVar4 = *(int *)(iVar3 + 0xb4) + iVar4;
      *(int *)(iVar3 + 0xb4) = iVar4;
      *(uint *)(iVar3 + 0xb8) = (uint)*(ushort *)(iVar3 + 0xe0) + iVar4 + -1;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0xb8);
      if (iVar1 == iVar4 * 4 || iVar1 + iVar4 * -4 < 0 != SBORROW4(iVar1,iVar4 * 4))
      goto FUN_0c8a0df8;
      *(uint *)(iVar3 + 0xb4) = ((iVar1 - iVar4) - (uint)*(ushort *)(iVar3 + 0xe0)) + 1;
      *(int *)(iVar3 + 0xb8) = iVar1 - iVar4;
    }
    FUN_0c8a1904(iVar3);
  }
FUN_0c8a0df8:
  iVar4 = func_0x0c596100(iVar3,0,0x10);
  iVar1 = func_0x0c596100(iVar3,0,0x11);
  iVar2 = func_0x0c596fa0(iVar3);
  uVar10 = (uint)*(ushort *)(iVar3 + 0xe0);
  iVar1 = (iVar2 - iVar4) - iVar1;
  if (uVar10 != 0) {
    iVar2 = 0;
    iVar4 = iVar1 / 2;
    do {
      iVar6 = *(int *)(iVar3 + 0xdc) + iVar2 * 0x18;
      uVar7 = *(byte *)(iVar6 + 0x14) & 1;
      if (((*(byte *)(iVar6 + 0x14) & 1) == 0) && (uVar8 = *(uint *)(iVar6 + 8), 0 < (int)uVar8)) {
        uVar9 = *(undefined4 *)(iVar6 + 0xc);
        iVar6 = func_0x0c596100(uVar9,uVar7,9);
        uVar10 = (int)((iVar1 - uVar8) * 0x100) / (int)(uVar8 << 1);
        if (0xff < (int)uVar10) {
          uVar10 = 0x100;
        }
        iVar5 = iVar6 + ((int)uVar8 >> 1);
        uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
        if (iVar4 < iVar5) {
          if ((int)uVar8 < iVar5 - iVar4) {
            uVar10 = ((iVar1 - iVar6) * 0x100) / (int)uVar8;
            uVar8 = uVar7;
          }
          else {
            uVar10 = 0x100 - (int)((iVar5 - iVar4) * (0x100 - uVar10)) / (int)uVar8;
            uVar8 = uVar7;
          }
        }
        else if ((int)uVar8 < iVar4 - iVar5) {
          uVar10 = (int)((iVar6 + uVar8) * 0x100) / (int)uVar8;
        }
        else {
          uVar10 = 0x100 - (int)((iVar4 - iVar5) * (0x100 - uVar10)) / (int)uVar8;
        }
        if (0xff < (int)uVar10) {
          uVar10 = 0x100;
        }
        uVar7 = func_0x0c596100(uVar9,0,0x6c);
        uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
        if (uVar7 != uVar10) {
          func_0x0c596340(uVar9,uVar10,0);
          func_0x0c596a80(uVar9,uVar10,0);
          func_0x0c5972b8(uVar9,0x20000032,0);
          func_0x0c596ef0(uVar9,uVar8,0);
        }
        uVar10 = (uint)*(ushort *)(iVar3 + 0xe0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar10);
  }
  return;
}


