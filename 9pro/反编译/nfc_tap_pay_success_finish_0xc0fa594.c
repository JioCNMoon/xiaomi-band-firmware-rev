// nfc_tap_pay_success_finish @ 0xc0fa594  (thumb)

void nfc_tap_pay_success_finish(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 auStack_48 [7];
  byte bStack_41;
  undefined4 *puStack_38;
  int iStack_34;
  
  uVar12 = FUN_0c0f79c2(param_2);
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uVar9 = (uint)uVar12;
  *(uint *)(iVar5 + 8) = uVar9;
  *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0x7f;
  if (param_4 != 0) goto LAB_0c0fa654;
  puStack_38 = (undefined4 *)0x2c64af88;
  iStack_34 = 0;
  uVar3 = 0;
  while( true ) {
    bStack_41 = (byte)uVar3;
    if (param_3 < uVar9) {
      iVar10 = 0;
      uVar2 = *(undefined1 *)(iVar5 + 7);
      *(byte *)(iVar5 + 7) = bStack_41;
      uVar7 = *(undefined4 *)(iVar5 + 0x10);
      param_4 = *(uint *)(iVar5 + 0x14);
      *(undefined4 **)(iVar5 + 0x10) = puStack_38;
      *(int *)(iVar5 + 0x14) = iStack_34;
      *(uint *)(iVar5 + 8) = param_3;
      uVar3 = param_3 + 1;
      do {
        iVar6 = *(int *)(iVar5 + 0xc) + uVar3 * 0x10 + -0x10;
        if ((*(byte *)(iVar6 + 8) & 0xf) != 0) {
          calendar_destroy(param_1,iVar5,uVar3,iVar10,iVar6);
        }
        iVar10 = iVar10 + (uint)(0xfffffffe < uVar3);
        bVar11 = uVar3 < uVar9;
        uVar3 = uVar3 + 1;
      } while (bVar11);
      puStack_38 = *(undefined4 **)(iVar5 + 0x10);
      iStack_34 = *(int *)(iVar5 + 0x14);
      bStack_41 = *(undefined1 *)(iVar5 + 7);
      *(undefined4 *)(iVar5 + 0x10) = uVar7;
      *(uint *)(iVar5 + 0x14) = param_4;
      *(uint *)(iVar5 + 8) = uVar9;
      *(undefined1 *)(iVar5 + 7) = uVar2;
    }
    iVar10 = get_alipay_bind_status_flag
                       (param_1,*(undefined4 *)(iVar5 + 0xc),uVar9 << 4,param_3 << 4);
    if ((iVar10 != 0) || (param_3 == 0)) break;
    FUN_0c0f81ec(param_1,auStack_48);
    FUN_0c0f896c(param_1,4);
LAB_0c0fa654:
    param_4 = func_0x0c0fec2c(param_4);
    if ((0x1e < (int)param_4) || (uVar3 = param_4, 0xaaaaaaa < (uint)(1 << (param_4 & 0xff)))) {
      uVar3 = FUN_0c0fa220(param_1,0x2c623f94);
    }
    iVar10 = 0x18 << (uVar3 & 0xff);
    puStack_38 = (undefined4 *)all_list_get_len(param_1,iVar10,0);
    iStack_34 = (int)puStack_38 + iVar10;
    iVar10 = (int)puStack_38;
    do {
      *(undefined4 *)(iVar10 + 0xc) = 0;
      *(undefined1 *)(iVar10 + 9) = 0;
      *(undefined1 *)(iVar10 + 8) = 0x10;
      iVar10 = iVar10 + 0x18;
    } while (iStack_34 != iVar10);
    uVar3 = param_4 & 0xff;
  }
  bVar1 = *(byte *)(iVar5 + 7);
  *(byte *)(iVar5 + 7) = bStack_41;
  puVar8 = *(undefined4 **)(iVar5 + 0x10);
  uVar7 = *(undefined4 *)(iVar5 + 0x14);
  *(undefined4 **)(iVar5 + 0x10) = puStack_38;
  *(uint *)(iVar5 + 8) = param_3;
  *(int *)(iVar5 + 0xc) = iVar10;
  *(int *)(iVar5 + 0x14) = iStack_34;
  for (; uVar9 < param_3; uVar9 = uVar9 + 1) {
    *(undefined1 *)(*(int *)(iVar5 + 0xc) + uVar9 * 0x10 + 8) = 0x10;
  }
  bStack_41 = bVar1;
  puStack_38 = puVar8;
  iStack_34 = uVar7;
  for (iVar10 = 0; iVar10 < 1 << (uint)bVar1; iVar10 = iVar10 + 1) {
    if ((*(byte *)(puVar8 + 2) & 0xf) != 0) {
      uStack_58 = puVar8[4];
      uStack_54 = puVar8[5];
      uStack_50 = *(undefined1 *)((int)puVar8 + 9);
      puVar4 = (undefined4 *)widget_get_data(param_1,iVar5,&uStack_58);
      uVar7 = puVar8[1];
      *puVar4 = *puVar8;
      puVar4[1] = uVar7;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar8 + 2);
    }
    puVar8 = puVar8 + 6;
  }
  FUN_0c0f81ec(param_1,auStack_48);
  return;
}


