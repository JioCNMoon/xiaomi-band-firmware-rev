// FUN_0c0c8654 @ 0xc0c8654  (thumb)

undefined4 FUN_0c0c8654(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_1 + 10U <= *(uint *)(param_2 + 0x70)) goto LAB_0c0c866e;
LAB_0c0c8668:
  do {
    do {
      uVar1 = 8;
LAB_0c0c866a:
      param_2 = FUN_0c0b57ec(param_2,uVar1);
LAB_0c0c866e:
      uVar7 = *(uint *)(param_1 + 2);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
    } while (((uint)(*(int *)(param_2 + 0x70) - param_1) < uVar7) || (uVar7 < 10));
    uVar10 = *(uint *)(param_1 + 6);
    uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
  } while ((uVar7 - 10) / 0xb < uVar10);
  uVar11 = 1;
  iVar6 = param_1;
  do {
    if (iVar6 == uVar10 * 0xb + param_1) {
      return 0;
    }
    uVar3 = (uint)*(byte *)(iVar6 + 0xb) << 8 | (uint)*(byte *)(iVar6 + 10) << 0x10 |
            (uint)*(byte *)(iVar6 + 0xc);
    uVar2 = *(uint *)(iVar6 + 0xd);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (uVar7 <= uVar2) goto LAB_0c0c8668;
    uVar5 = *(uint *)(iVar6 + 0x11);
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    if ((uVar7 <= uVar5) || (uVar3 < uVar11)) goto LAB_0c0c8668;
    uVar11 = uVar3 + 1;
    if (uVar2 != 0) {
      iVar4 = param_1 + uVar2;
      if (*(uint *)(param_2 + 0x70) < iVar4 + 4U) goto LAB_0c0c8668;
      uVar2 = *(uint *)(param_1 + uVar2);
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      if (*(int *)(param_2 + 0x70) - (iVar4 + 4U) >> 2 < uVar2) goto LAB_0c0c8668;
      uVar3 = 0;
      iVar8 = iVar4 + uVar2 * 4;
      while (iVar4 != iVar8) {
        uVar2 = (uint)*(byte *)(iVar4 + 5) << 8 | (uint)*(byte *)(iVar4 + 4) << 0x10 |
                (uint)*(byte *)(iVar4 + 6);
        uVar9 = *(byte *)(iVar4 + 7) + uVar2;
        if ((0x10ffff < uVar9) || (iVar4 = iVar4 + 4, uVar2 < uVar3)) goto LAB_0c0c8668;
        uVar3 = uVar9 + 1;
      }
    }
    if (uVar5 != 0) {
      iVar4 = param_1 + uVar5;
      if (*(uint *)(param_2 + 0x70) < iVar4 + 4U) goto LAB_0c0c8668;
      uVar2 = *(uint *)(param_1 + uVar5);
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      if ((*(int *)(param_2 + 0x70) - (iVar4 + 4U)) / 5 < uVar2) goto LAB_0c0c8668;
      uVar3 = 0;
      iVar8 = uVar2 * 5 + iVar4;
      for (; iVar4 != iVar8; iVar4 = iVar4 + 5) {
        uVar2 = (uint)*(byte *)(iVar4 + 5) << 8 | (uint)*(byte *)(iVar4 + 4) << 0x10 |
                (uint)*(byte *)(iVar4 + 6);
        if ((0x10ffff < uVar2) || (uVar2 < uVar3)) goto LAB_0c0c8668;
        uVar3 = uVar2 + 1;
        if ((*(char *)(param_2 + 0x74) != '\0') &&
           (*(uint *)(param_2 + 0x7c) <=
            ((*(ushort *)(iVar4 + 7) & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + 7) >> 8)))) {
          uVar1 = 0x10;
          goto LAB_0c0c866a;
        }
      }
    }
    iVar6 = iVar6 + 0xb;
  } while( true );
}


