// FUN_0c0fa5b4 @ 0xc0fa5b4  (thumb)

void FUN_0c0fa5b4(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar9;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r9;
  
  *(undefined1 *)(param_2 + 5) = param_4;
  if (unaff_r5 != 0) goto LAB_0c0fa654;
  unaff_r7[10] = 0x2c64af88;
  uVar7 = 0;
  uVar6 = 0;
  while( true ) {
    *(char *)((int)unaff_r7 + 0x1f) = (char)uVar6;
    unaff_r7[0xb] = uVar7;
    if (unaff_r9 < unaff_r6) {
      uVar3 = *(undefined1 *)(unaff_r4 + 7);
      *(char *)(unaff_r4 + 7) = (char)uVar6;
      uVar6 = *(uint *)(unaff_r4 + 0x10);
      unaff_r5 = *(uint *)(unaff_r4 + 0x14);
      *(uint *)(unaff_r4 + 0x10) = unaff_r7[10];
      *(uint *)(unaff_r4 + 0x14) = uVar7;
      unaff_r7[1] = uVar6;
      *(uint *)(unaff_r4 + 8) = unaff_r9;
      uVar7 = unaff_r9 + 1;
      do {
        uVar6 = uVar7;
        if ((*(byte *)(*(int *)(unaff_r4 + 0xc) + uVar7 * 0x10 + -8) & 0xf) != 0) {
          *unaff_r7 = uVar7;
          FUN_0c0fa54e();
          uVar6 = *unaff_r7;
        }
        uVar7 = uVar6 + 1;
      } while (uVar6 < unaff_r6);
      uVar7 = *(uint *)(unaff_r4 + 0x10);
      uVar6 = *(uint *)(unaff_r4 + 0x14);
      uVar1 = *(undefined1 *)(unaff_r4 + 7);
      *(uint *)(unaff_r4 + 0x10) = unaff_r7[1];
      *(uint *)(unaff_r4 + 0x14) = unaff_r5;
      unaff_r7[10] = uVar7;
      unaff_r7[0xb] = uVar6;
      *(uint *)(unaff_r4 + 8) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 7) = uVar3;
      *(undefined1 *)((int)unaff_r7 + 0x1f) = uVar1;
    }
    iVar4 = get_alipay_bind_status_flag();
    if ((iVar4 != 0) || (unaff_r9 == 0)) break;
    FUN_0c0f81ec();
    FUN_0c0f896c();
LAB_0c0fa654:
    unaff_r5 = FUN_0c0fec2c(unaff_r5);
    if ((0x1e < (int)unaff_r5) || (uVar7 = unaff_r5, 0xaaaaaaa < (uint)(1 << (unaff_r5 & 0xff)))) {
      uVar7 = FUN_0c0fa220();
    }
    uVar6 = FUN_0c0f9d40();
    unaff_r7[10] = uVar6;
    uVar7 = uVar6 + (0x18 << (uVar7 & 0xff));
    do {
      *(undefined4 *)(uVar6 + 0xc) = 0;
      *(undefined1 *)(uVar6 + 9) = 0;
      *(undefined1 *)(uVar6 + 8) = 0x10;
      uVar6 = uVar6 + 0x18;
    } while (uVar7 != uVar6);
    uVar6 = unaff_r5 & 0xff;
  }
  bVar2 = *(byte *)(unaff_r4 + 7);
  *(undefined1 *)(unaff_r4 + 7) = *(undefined1 *)((int)unaff_r7 + 0x1f);
  puVar9 = *(undefined4 **)(unaff_r4 + 0x10);
  uVar7 = *(uint *)(unaff_r4 + 0x14);
  *(uint *)(unaff_r4 + 0x10) = unaff_r7[10];
  uVar6 = unaff_r7[0xb];
  unaff_r7[10] = (uint)puVar9;
  unaff_r7[0xb] = uVar7;
  *(uint *)(unaff_r4 + 8) = unaff_r9;
  *(int *)(unaff_r4 + 0xc) = iVar4;
  *(uint *)(unaff_r4 + 0x14) = uVar6;
  *(byte *)((int)unaff_r7 + 0x1f) = bVar2;
  for (; unaff_r6 < unaff_r9; unaff_r6 = unaff_r6 + 1) {
    *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + unaff_r6 * 0x10 + 8) = 0x10;
  }
  for (iVar4 = 0; iVar4 < 1 << (uint)bVar2; iVar4 = iVar4 + 1) {
    if ((*(byte *)(puVar9 + 2) & 0xf) != 0) {
      uVar7 = puVar9[5];
      unaff_r7[2] = puVar9[4];
      unaff_r7[3] = uVar7;
      *(undefined1 *)(unaff_r7 + 4) = *(undefined1 *)((int)puVar9 + 9);
      puVar5 = (undefined4 *)widget_get_data();
      uVar8 = puVar9[1];
      *puVar5 = *puVar9;
      puVar5[1] = uVar8;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar9 + 2);
    }
    puVar9 = puVar9 + 6;
  }
  FUN_0c0f81ec();
  return;
}


