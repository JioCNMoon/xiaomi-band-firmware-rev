// FUN_0c4775ac @ 0xc4775ac  (thumb)

ulonglong FUN_0c4775ac(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 *puStack_5c;
  undefined2 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_28;
  undefined *puStack_24;
  
  uVar5 = *(undefined4 *)(param_3 + 0x24);
  uVar9 = (uint)*(byte *)(param_3 + 0x20);
  uVar6 = *(undefined4 *)(param_3 + 0x2c);
  uVar10 = (uint)*(byte *)(param_3 + 0x10);
  iVar14 = param_4;
  FUN_0c130d20(6,0x2cba2678,0x2cba48a8,0x2cd22c44,param_1,param_2,uVar10,param_4,uVar6,uVar9,uVar5);
  if ((param_4 != 0) && (*(char *)(param_3 + 0x10) != '\0')) {
    uVar13 = FUN_0c47a4f0(param_1 + 0x18,param_2);
    uVar4 = (uint)uVar13 - 10;
    uVar2 = (int)((ulonglong)uVar13 >> 0x20) - (uint)((uint)uVar13 < 10);
    uVar3 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | uVar2 * 0x10 & 0xfffffff) + (uVar2 >> 0x18) +
            ((int)uVar2 >> 0x1f & 0xdU)) % 0xf + ((int)uVar2 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar4 - uVar3) * 0xeeeeeeef;
    uVar7 = (uint)lVar1;
    uVar2 = ((uVar2 - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3)) * -0x11111111 +
            (uVar4 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    uVar4 = uVar7 & 3;
    if ((int)uVar2 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    param_2 = uVar4 * 0xf + uVar3;
    if ((int)uVar2 < 0) {
      bVar11 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      uVar2 = uVar2 + bVar11;
    }
    uVar8 = uVar7 >> 2 | uVar2 << 0x1e;
    uVar3 = (int)uVar2 >> 2;
    uVar4 = ((uVar7 >> 2) + (uVar2 & 3 | (uVar3 & 0xfffffff) << 2) + (uVar3 >> 0x1c)) -
            ((int)uVar2 >> 0x1f);
    uVar2 = (uVar4 - (((uint)((ulonglong)uVar4 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar4 / 3)) +
            ((int)uVar2 >> 0x1f & 0xfffffffeU);
    lVar1 = (ulonglong)(uVar8 - uVar2) * 0xaaaaaaab;
    uVar4 = (uint)lVar1;
    if ((int)(((uVar3 - ((int)uVar2 >> 0x1f)) - (uint)(uVar8 < uVar2)) * -0x55555555 +
              (uVar8 - uVar2) * -0x55555556 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
      uVar4 = uVar4 + 7;
    }
    param_1 = uVar8 + (uVar4 >> 3) * -0x18;
    FUN_0c130d20(4,0x2cba26e4,0x2cba48a8,0x2cd22c44,param_1,param_2,uVar10,iVar14,uVar6,uVar9,uVar5)
    ;
  }
  puStack_5c = &uStack_54;
  puStack_24 = &UNK_0c53729d;
  uStack_54 = 0;
  uStack_58 = 0x101;
  iStack_50 = param_2;
  iStack_4c = param_1;
  iStack_28 = param_3;
  uVar12 = FUN_0c9806b8(&puStack_5c);
  FUN_0c130d20(6,0x2cba2704,0x2cba48a8,0x2cd22c44,uVar12,param_1,param_2,uStack_58._1_1_,uVar9,uVar5
              );
  return uVar12 & 0xffffffff;
}


