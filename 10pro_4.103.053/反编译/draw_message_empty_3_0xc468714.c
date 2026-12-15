// draw_message_empty_3 @ 0xc468714  (thumb)

void draw_message_empty_3(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 in_q5 [16];
  undefined1 in_q10 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdaef54;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[6] = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  param_2[5] = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  param_2[7] = *(undefined4 *)(param_1 + 0x1c);
  param_2[8] = uVar3;
  param_2[9] = uVar2;
  param_2[10] = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar2;
  param_2[0xe] = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x3c);
  param_2[0x10] = uVar3;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    uVar7 = *(uint *)(param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    if (uVar7 < 0xb) {
      iVar5 = (int)param_2 + 0x45;
      *(char *)(param_2 + 0x11) = (char)(uVar7 << 1);
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c4687da;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c9c1e5c(uVar8);
      param_2[0x11] = uVar8 | 1;
      param_2[0x12] = uVar7;
      param_2[0x13] = iVar5;
    }
    func_0x0c595c58(iVar5,uVar3,uVar7 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    param_2[0x11] = *(undefined4 *)(param_1 + 0x44);
    param_2[0x12] = uVar3;
    param_2[0x13] = uVar2;
  }
  param_2[0x16] = 0;
  iVar6 = *(int *)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x54) - iVar6;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  if (iVar5 != 0) {
    if (iVar5 < 0) {
LAB_0c4687da:
      iVar5 = FUN_0ca47fd4();
      vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
      iVar6 = *(int *)(iVar5 + 0x50);
      if (iVar6 != 0) {
        *(int *)(iVar5 + 0x54) = iVar6;
        FUN_0c9c1eac(iVar6,*(int *)(iVar5 + 0x58) - iVar6);
      }
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x44) << 0x1f)) {
        return;
      }
      FUN_0c9c1e9c(*(undefined4 *)(iVar5 + 0x4c),*(uint *)(iVar5 + 0x44) & 0xfffffffe);
      return;
    }
    iVar1 = FUN_0c9c1e5c(iVar5);
    param_2[0x14] = iVar1;
    param_2[0x15] = iVar1;
    param_2[0x16] = iVar5 + iVar1;
    func_0x0c595e30(iVar1,iVar6,iVar5);
    param_2[0x15] = iVar5 + iVar1;
  }
  return;
}


