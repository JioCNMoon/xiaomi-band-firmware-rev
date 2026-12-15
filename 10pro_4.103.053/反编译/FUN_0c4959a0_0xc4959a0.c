// FUN_0c4959a0 @ 0xc4959a0  (thumb)

void FUN_0c4959a0(int param_1)

{
  undefined3 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uStack_3c;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uVar9 = *(undefined4 *)(param_1 + 0x124);
  func_0x0c596128(uVar9,*(undefined1 *)(param_1 + 0x120));
  uVar1 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xe8));
  iVar7 = param_1 + 0x128;
  func_0x0c596de0(iVar7,uVar1);
  func_0x0c597088(iVar7,*(undefined1 *)(param_1 + 0xeb));
  func_0x0c595b98(iVar7,*(undefined4 *)(param_1 + 0xf0));
  func_0x0c596858(iVar7,*(undefined4 *)(param_1 + 0xf0));
  uVar2 = FUN_0c4ad30c(*(undefined4 *)(param_1 + 0xec));
  uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
  func_0x0c596de0(param_1 + 0x134,uStack_30);
  func_0x0c597088(param_1 + 0x134,*(undefined1 *)(param_1 + 0xef));
  uVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,1);
  auStack_2c[0] = uVar3;
  uVar4 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,2);
  auStack_2c[0] = uVar4;
  iVar7 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar5 = *(int *)(param_1 + 0xf0);
    iVar6 = iVar5 * iVar7;
    iVar7 = iVar5 << 1;
    uStack_3c = uVar4 + iVar5 * -2;
    uVar10 = (int)(uVar3 + iVar6 * -2) / 2;
  }
  else {
    uVar10 = 0;
    iVar6 = *(int *)(param_1 + 0xf0);
    uStack_3c = (int)(uVar4 + iVar6 * iVar7 * -2) / 2;
    iVar7 = iVar6 * iVar7 * 2;
  }
  auStack_2c[0] = 0;
  iVar5 = FUN_0c495910(param_1,0x50,*(undefined4 *)(param_1 + 0x140),auStack_2c);
  uVar8 = auStack_2c[0];
  if (iVar5 == 0) {
    iVar5 = FUN_0c495910(param_1,0x51,*(undefined4 *)(param_1 + 0x140),auStack_2c);
    if (iVar5 == 0) {
      uVar8 = uVar10 & ~((int)uVar10 >> 0x1f);
    }
    else {
      uVar8 = (uVar3 - auStack_2c[0]) + iVar6 * -2;
    }
  }
  iVar5 = FUN_0c495910(param_1,0x4f,*(undefined4 *)(param_1 + 0x140),auStack_2c);
  uVar3 = auStack_2c[0];
  if (iVar5 == 0) {
    iVar5 = FUN_0c495910(param_1,0x52,*(undefined4 *)(param_1 + 0x140),auStack_2c);
    if (iVar5 == 0) {
      uVar3 = uStack_3c & ~((int)uStack_3c >> 0x1f);
    }
    else {
      uVar3 = (uVar4 - auStack_2c[0]) - iVar7;
    }
  }
  func_0x0c596f08(uVar9,uVar8);
  func_0x0c5970e8(uVar9,uVar3);
  func_0x0c5964c0(uVar9,iVar6 * 2);
  func_0x0c596670(uVar9,iVar7);
  return;
}


