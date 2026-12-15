// FUN_0c567f24 @ 0xc567f24  (thumb)

void FUN_0c567f24(int param_1)

{
  undefined4 extraout_r1;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  *(undefined1 *)(param_1 + 8) = 1;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar4 = 60000;
  uVar1 = iStack_28 / 1000000;
  iVar5 = 0;
  FUN_0ca9dd58(uStack_30 * 1000 + uVar1,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1));
  uVar7 = 0xea6a - uVar4;
  uVar6 = -iVar5 - (uint)(0xea6a < uVar4);
  FUN_0c56135c(*(undefined4 *)(param_1 + 4),extraout_r1,uVar7,uVar6);
  lVar10 = FUN_0ca4fa14(0);
  FUN_0c56197c();
  lVar11 = FUN_0c561990();
  uVar8 = (uint)(lVar10 - lVar11);
  uVar1 = (uint)((ulonglong)(lVar10 - lVar11) >> 0x20);
  uVar4 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | uVar1 * 0x10 & 0xfffffff) + (uVar1 >> 0x18) +
          ((int)uVar1 >> 0x1f & 0xdU)) % 0xf + ((int)uVar1 >> 0x1f & 0xfffffff2U);
  lVar10 = (ulonglong)(uVar8 - uVar4) * 0xeeeeeeef;
  uVar9 = (uint)lVar10;
  if ((int)(((uVar1 - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4)) * -0x11111111 +
            (uVar8 - uVar4) * -0x11111112 + (int)((ulonglong)lVar10 >> 0x20)) < 0) {
    uVar9 = uVar9 + 3;
  }
  *(short *)(param_1 + 0x10) = (short)(uVar9 >> 2);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar1 = uStack_30;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = (uint)*(ushort *)(param_1 + 0x10);
  uVar4 = uVar7;
  uVar8 = uVar6;
  uVar9 = uStack_30;
  FUN_0ca4ef40(6,0,0x2cc31044,0x2cc30fc8,uVar7,uVar6,uVar3,uVar2,uStack_30);
  if (uVar6 != 0 || uVar6 < (58999 < uVar7)) {
    iVar5 = uVar1 - *(int *)(param_1 + 0xc);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (0x3a < iVar5) {
      FUN_0ca4ef40(6,0,0x2cc31064,0x2cc30fc8,uVar4,uVar8,uVar3,uVar2,uVar9);
      FUN_0c567e54(param_1,0);
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


