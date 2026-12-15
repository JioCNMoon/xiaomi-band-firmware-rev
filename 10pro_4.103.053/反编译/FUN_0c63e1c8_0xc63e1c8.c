// FUN_0c63e1c8 @ 0xc63e1c8  (thumb)

void FUN_0c63e1c8(int param_1,undefined1 param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  *(undefined1 *)(param_1 + 0x54) = param_2;
  iVar3 = FUN_0c63dc58();
  *(undefined1 *)(param_1 + 0x1b9) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0xc63dfb5;
  *(undefined4 *)(param_1 + 0x10) = 0xc63dffd;
  *(undefined4 *)(param_1 + 0x14) = 0xc63e025;
  *(undefined4 *)(param_1 + 0x20) = 0xc63de11;
  *(undefined4 *)(param_1 + 0x24) = 0xc63deb9;
  *(undefined4 *)(param_1 + 0x1c) = 0xc63e071;
  *(undefined4 *)(param_1 + 0x28) = 0xc63ded9;
  *(undefined4 *)(param_1 + 0x2c) = 0xc63e101;
  *(undefined4 *)(param_1 + 0x30) = 0xc63ddf9;
  *(undefined4 *)(param_1 + 0x34) = 0xc63dde9;
  *(undefined4 *)(param_1 + 0x38) = 0xc63ddd9;
  *(undefined4 *)(param_1 + 0x3c) = 0xc63ddc9;
  *(undefined4 *)(param_1 + 0x40) = 0xc63ddb9;
  *(undefined4 *)(param_1 + 0x44) = 0xc63dda5;
  *(undefined4 *)(param_1 + 0x48) = 0xc63dd91;
  *(undefined4 *)(param_1 + 0x18) = 0xc63dea1;
  *(int *)(param_1 + 0x50) = iVar3;
  iVar3 = (**(code **)(iVar3 + 0x58))(*(undefined1 *)(param_1 + 0x54));
  *(char *)(param_1 + 0x178) = (char)iVar3;
  func_0x0c596b90(param_1 + 0x60,iVar3);
  (**(code **)(*(int *)(param_1 + 0x50) + 0x5c))(*(undefined1 *)(param_1 + 0x54),&uStack_38);
  uVar7 = ((uStack_38 & 0xfffffff) + (uStack_38 >> 0x1c | (uStack_34 & 0xffffff) << 4) +
           (uStack_34 >> 0x18) + ((int)uStack_34 >> 0x1f & 0xdU)) % 0xf +
          ((int)uStack_34 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uStack_38 - uVar7) * 0xeeeeeeef;
  uVar6 = (uint)lVar1;
  iVar5 = ((uStack_34 - ((int)uVar7 >> 0x1f)) - (uint)(uStack_38 < uVar7)) * -0x11111111 +
          (uStack_38 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  iVar10 = param_1 + 0x179;
  uVar11 = uVar6 & 3;
  if (iVar5 < 0) {
    uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
  }
  iVar8 = uVar11 * 0xf + uVar7;
  if (iVar5 < 0) {
    bVar13 = 0xfffffffc < uVar6;
    uVar6 = uVar6 + 3;
    iVar5 = iVar5 + (uint)bVar13;
  }
  uVar11 = uVar6 >> 2 | iVar5 << 0x1e;
  uVar7 = iVar5 >> 2;
  uVar6 = ((uVar11 >> 0x1c | (uVar7 & 0xffffff) << 4) + (uVar6 >> 2 & 0xfffffff) + (uVar7 >> 0x18) +
          (iVar5 >> 0x1f & 0xdU)) % 0xf + (iVar5 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar11 - uVar6) * 0xeeeeeeef;
  uVar12 = (uint)lVar1;
  if ((int)(((uVar7 - ((int)uVar6 >> 0x1f)) - (uint)(uVar11 < uVar6)) * -0x11111111 +
            (uVar11 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
    uVar12 = uVar12 + 3;
  }
  iVar9 = uVar11 + (uVar12 >> 2) * -0x3c;
  iVar5 = FUN_0ca9dcb8(uStack_38,uStack_34,0xe10,0);
  if (iVar5 == 0) {
    FUN_0ca46938(iVar10,0x20,0x2cc51f5c,iVar9,iVar8,iStack_30 / 10);
  }
  else {
    FUN_0ca46938(iVar10,0x20,0x2cc51f70,iVar5,iVar9,iVar8,iStack_30 / 10);
  }
  func_0x0c596378(param_1 + 0x199,iVar10);
  func_0x0c596b70(param_1 + 0x80,iVar10,param_1 + 0x199,0x20,iVar10);
  if (iVar3 == 0) {
    func_0x0c596b90(param_1 + 0xa0,0);
    uVar4 = 0;
  }
  else {
    func_0x0c596b90(param_1 + 0xa0,(int)(uint)(uStack_38 < 0xe10) <= (int)uStack_34);
    uVar4 = (**(code **)(*(int *)(param_1 + 0x50) + 0x4c))(*(undefined1 *)(param_1 + 0x54));
  }
  func_0x0c596b90(param_1 + 0xc0,uVar4);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x50) + 0x44))();
  func_0x0c596b90(param_1 + 0xe0,uVar4);
  func_0x0c597080(param_1 + 0x100,0);
  func_0x0c597080(param_1 + 0x150,0);
  uStack_3c = 0;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x50) + 0x48))(&uStack_3c);
  *(undefined4 *)(param_1 + 0x170) = uVar4;
  *(undefined4 *)(param_1 + 0x174) = uStack_3c;
  func_0x0c596140(param_1 + 0x150,param_1 + 0x170);
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc51ddc);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
    return;
  }
  piVar2 = (int *)FUN_0ca58054(0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
  }
  else {
    piVar2[2] = 0xc63e499;
    piVar2[3] = param_1;
    *(undefined1 *)(piVar2 + 4) = 0;
    iVar5 = *(int *)(iVar3 + 0x10);
    *piVar2 = iVar3 + 0xc;
    piVar2[1] = iVar5;
    **(int **)(iVar3 + 0x10) = (int)piVar2;
    *(int **)(iVar3 + 0x10) = piVar2;
  }
  return;
}


