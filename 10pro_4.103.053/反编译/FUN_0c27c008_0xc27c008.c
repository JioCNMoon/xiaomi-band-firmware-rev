// FUN_0c27c008 @ 0xc27c008  (thumb)

undefined1 * FUN_0c27c008(void)

{
  uint *puVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int in_r3;
  undefined1 *puVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_74 [88];
  uint uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar8 = 0xc27c017;
  FUN_0ca3dfe4(0x2cbe5ce4,0x92,0);
  bVar2 = *(byte *)(unaff_r4 + in_r3);
  uVar9 = 0xc27c02b;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar8;
  iVar4 = FUN_0ca3dfe4(0x2cbe5ce4,0x97,0);
  uStack_1c = (uint)*(byte *)((uint)bVar2 + in_r3);
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar9;
  iVar5 = FUN_0c27bb18();
  puVar7 = *(undefined1 **)(iVar5 + 0x2cc);
  if (puVar7 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)0x0;
    puVar3 = puVar7;
    do {
      while (puVar7 = puVar3, iVar4 < *(int *)(puVar7 + 0x38)) {
LAB_0c27c07a:
        puVar6 = puVar7;
        puVar3 = *(undefined1 **)(puVar7 + 0x3c);
        if (*(undefined1 **)(puVar7 + 0x3c) == (undefined1 *)0x0) goto LAB_0c27c074;
      }
      if (iVar4 <= *(int *)(puVar7 + 0x38)) {
        if (((*(int *)(puVar7 + 0x30) << 6 < 0) || (*(int *)(puVar7 + 4) != 0)) ||
           (auStack_74 < puVar7)) goto LAB_0c27c07a;
        if (auStack_74 <= puVar7) goto LAB_0c27c060;
      }
      puVar1 = (uint *)(puVar7 + 0x40);
      puVar7 = puVar6;
      puVar3 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
LAB_0c27c074:
    if (puVar7 != (undefined1 *)0x0) {
LAB_0c27c060:
      if (*(int *)(puVar7 + 0x38) != iVar4) {
        puVar7 = (undefined1 *)0x0;
      }
    }
  }
  return puVar7;
}


