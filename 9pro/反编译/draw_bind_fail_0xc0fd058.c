// draw_bind_fail @ 0xc0fd058  (thumb)

void draw_bind_fail(int param_1,undefined1 *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  byte abStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x30);
  uVar9 = *(undefined4 *)(param_1 + 4);
  iVar3 = func_0x0c0ff660(piVar7,0x13);
  func_0x0c0ff660(piVar7,0);
  bVar2 = *(byte *)(piVar7 + 0xd);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *param_2 = 8;
  *(uint *)(param_2 + 8) = (uint)bVar2;
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  puStack_38 = param_2;
  func_0x0c0ff7a4(piVar7,1);
  uStack_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  abStack_50[0] = 0;
  uStack_48 = 0;
  func_0x0c0fbd18(param_1,0x7b);
  do {
    if (*(int *)(param_1 + 0x10) == 0x7d) break;
    if (abStack_50[0] != 0) {
      func_0x0c1049e6(piVar7,abStack_50);
      abStack_50[0] = 0;
      if (iStack_2c == 0x32) {
        func_0x0c0ffb5e(piVar7,*(undefined4 *)(puStack_38 + 8),uStack_30);
        uStack_30 = uStack_30 + iStack_2c;
        iStack_2c = 0;
      }
    }
    if (*(int *)(param_1 + 0x10) == 0x5b) {
LAB_0c0fd120:
      label_click_cb(param_1,abStack_50);
    }
    else {
      if (*(int *)(param_1 + 0x10) == 0x124) {
        iVar4 = func_0x0c0fb4a0(param_1,param_1 + 0x28);
        *(int *)(param_1 + 0x20) = iVar4;
        if (iVar4 == 0x3d) goto LAB_0c0fd120;
      }
      system_reset_alipay_reset_all(param_1,abStack_50);
      iStack_2c = iStack_2c + 1;
    }
    iVar4 = func_0x0c0fbca6(param_1,0x2c);
  } while ((iVar4 != 0) || (iVar4 = func_0x0c0fbca6(param_1,0x3b), iVar4 != 0));
  func_0x0c0fbcbc(param_1,0x7d,0x7b,uVar9);
  if (iStack_2c != 0) {
    if (abStack_50[0] - 0x12 < 2) {
      func_0x0c0ff7f0(piVar7,abStack_50,0xffffffff);
      func_0x0c0ffb5e(piVar7,*(undefined4 *)(puStack_38 + 8),uStack_30,0xffffffff);
      uStack_30 = uStack_30 - 1;
    }
    else {
      if (abStack_50[0] != 0) {
        func_0x0c1049e6(piVar7,abStack_50);
      }
      func_0x0c0ffb5e(piVar7,*(undefined4 *)(puStack_38 + 8),uStack_30,iStack_2c);
    }
    uStack_30 = uStack_30 + iStack_2c;
  }
  uVar6 = uStack_30;
  iVar8 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(*piVar7 + 0x34);
  if (iStack_34 != 0) {
    iStack_34 = func_0x0c0fec2c();
    iStack_34 = iStack_34 + 1;
  }
  uVar5 = uVar6 & 0xff;
  if ((int)uVar6 < 1) {
    uVar5 = -(-uVar6 & 0xff);
  }
  bVar1 = 0xff < (int)uVar6;
  if ((int)uVar6 < 0) {
    uVar6 = uVar6 + 0xff;
  }
  *(uint *)(iVar4 + iVar3 * 4) =
       (uint)bVar1 << 0xf | uVar5 << 0x18 | iStack_34 << 0x10 | iVar8 << 7 | 0x13;
  *(uint *)(iVar4 + iVar3 * 4 + 4) = ((int)uVar6 >> 8) << 7 | 0x52;
  return;
}


