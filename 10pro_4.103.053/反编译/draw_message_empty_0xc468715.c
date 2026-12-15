// draw_message_empty @ 0xc468715  (thumb)

/* WARNING: Possible PIC construction at 0x0c4687f4: Changing call to branch */

void draw_message_empty(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 in_q5 [16];
  undefined1 in_q10 [16];
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdaef54;
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[6] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  param_2[5] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  param_2[7] = *(undefined4 *)(param_1 + 0x1c);
  param_2[8] = uVar4;
  param_2[9] = uVar3;
  param_2[10] = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar3;
  param_2[0xe] = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x3c);
  param_2[0x10] = uVar4;
  uStack_20 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x48);
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    if (uVar2 < 0xb) {
      iVar6 = (int)param_2 + 0x45;
      *(char *)(param_2 + 0x11) = (char)(uVar2 << 1);
    }
    else {
      if (0xffffffef < uVar2) goto LAB_0c4687da;
      uVar8 = uVar2 + 0x10 & 0xfffffff0;
      iVar6 = func_0x0c9c1e5c(uVar8);
      param_2[0x11] = uVar8 | 1;
      param_2[0x12] = uVar2;
      param_2[0x13] = iVar6;
    }
    func_0x0c595c58(iVar6,uVar4,uVar2 + 1);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    param_2[0x11] = *(undefined4 *)(param_1 + 0x44);
    param_2[0x12] = uVar4;
    param_2[0x13] = uVar3;
  }
  param_2[0x16] = 0;
  iVar7 = *(int *)(param_1 + 0x50);
  iVar6 = *(int *)(param_1 + 0x54) - iVar7;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  if (iVar6 != 0) {
    if (iVar6 < 0) {
LAB_0c4687da:
      iVar6 = func_0x0ca47fd4();
      vectorFusedMultiplyAccumulate(in_q10,in_q5,4);
      uStack_24 = 0xc4687df;
      puVar9 = (undefined4 *)auStack_30;
      iVar7 = *(int *)(iVar6 + 0x50);
      if (iVar7 == 0) {
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0x44) << 0x1f)) {
          return;
        }
        iVar7 = *(int *)(iVar6 + 0x4c);
        uVar2 = *(uint *)(iVar6 + 0x44) & 0xfffffffe;
        uVar4 = 0xc4687df;
        puVar9 = &uStack_20;
      }
      else {
        *(int *)(iVar6 + 0x54) = iVar7;
        uVar2 = *(int *)(iVar6 + 0x58) - iVar7;
        uVar4 = 0xc4687f9;
      }
      puStack_2c = param_2;
      puStack_28 = (undefined1 *)&uStack_20;
      puVar9[-1] = uVar4;
      puVar9[-2] = puVar9;
      func_0x0c9c1e9c(iVar7,uVar2);
      return;
    }
    iVar1 = func_0x0c9c1e5c(iVar6);
    param_2[0x14] = iVar1;
    param_2[0x15] = iVar1;
    param_2[0x16] = iVar6 + iVar1;
    func_0x0c595e30(iVar1,iVar7,iVar6);
    param_2[0x15] = iVar6 + iVar1;
  }
  return;
}


