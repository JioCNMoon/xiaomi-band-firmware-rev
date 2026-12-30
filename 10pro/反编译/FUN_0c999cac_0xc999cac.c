// FUN_0c999cac @ 0xc999cac  (thumb)

uint FUN_0c999cac(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  byte bVar8;
  int unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = (**(code **)(unaff_r4 + 0x70))();
    if (iVar2 < 1) {
      return 0;
    }
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0xc0);
    if (uVar6 == 0) {
      return 0;
    }
    if (iVar2 + -1 != *(int *)(unaff_r4 + 0x98)) {
      return 0;
    }
    uVar7 = 0;
LAB_0c999d2e:
    iVar2 = *(int *)(unaff_r4 + 0xbc) + uVar6 * 0x18 + -0x18;
    bVar8 = *(byte *)(iVar2 + 0x14) & 1;
    if ((*(byte *)(iVar2 + 0x14) & 1) == 0) {
      uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar2 + 0xc));
      iVar4 = func_0x0ca00e08(uVar3,bVar8,0x10);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      *(int *)(unaff_r7 + 4) = iVar4;
      iVar5 = func_0x0ca00e08(uVar3,bVar8,9);
      uVar1 = *(ushort *)(iVar2 + 0x10);
      *(int *)(unaff_r7 + 4) = iVar5;
      iVar4 = iVar4 + iVar5;
      if (2 < uVar1) {
        iVar2 = func_0x0ca00e08(*(undefined4 *)(iVar2 + 0xc),bVar8,2);
        iVar2 = iVar2 * (uint)uVar1;
        iVar4 = iVar4 + ((iVar2 >> 8) - (iVar2 >> 0x1f) >> 1);
      }
      if (iVar4 <= (int)(uint)*(ushort *)(unaff_r4 + 0xd0)) {
        if ((uVar7 != 0) && (0 < (int)*(uint *)(unaff_r6 + 4))) {
          return uVar7;
        }
        return *(uint *)(unaff_r6 + 4) >> 0x1f;
      }
    }
    if (uVar7 != 0) goto LAB_0c999d0e;
  }
  else {
    func_0x0ca002b8(*(undefined4 *)(unaff_r9 + 0xc));
    iVar2 = func_0x0ca00e08();
    uVar3 = *(undefined4 *)(unaff_r9 + 0xc);
    *(int *)(unaff_r7 + 4) = iVar2;
    iVar4 = func_0x0ca00e08(uVar3);
    uVar1 = *(ushort *)(unaff_r9 + 0x10);
    *(int *)(unaff_r7 + 4) = iVar4;
    iVar2 = iVar2 + iVar4;
    if (2 < uVar1) {
      iVar4 = func_0x0ca00e08(*(undefined4 *)(unaff_r9 + 0xc));
      iVar5 = iVar4 * (uint)uVar1;
      *(int *)(unaff_r7 + 4) = iVar4;
      iVar2 = iVar2 + ((iVar5 >> 8) - (iVar5 >> 0x1f) >> 1);
    }
    uVar1 = *(ushort *)(unaff_r4 + 0xce);
    iVar4 = (**(code **)(unaff_r4 + 0x70))();
    if (0 < iVar4) {
      uVar6 = (uint)*(ushort *)(unaff_r4 + 0xc0);
      uVar7 = (uint)((int)(uint)uVar1 <= iVar2);
      if ((uVar6 != 0) && (*(int *)(unaff_r4 + 0x98) == iVar4 + -1)) goto LAB_0c999d2e;
    }
    if ((int)(uint)uVar1 <= iVar2) {
LAB_0c999d0e:
      return (uint)(0 < *(int *)(unaff_r6 + 4));
    }
  }
  return 0;
}


