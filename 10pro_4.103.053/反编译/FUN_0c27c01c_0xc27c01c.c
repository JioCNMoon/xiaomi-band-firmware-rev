// FUN_0c27c01c @ 0xc27c01c  (thumb)

undefined1 * FUN_0c27c01c(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int in_r3;
  undefined1 *puVar6;
  int unaff_r4;
  undefined4 uVar7;
  undefined1 auStack_6c [88];
  uint uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar7 = 0xc27c02b;
  iVar3 = FUN_0ca3dfe4(0x2cbe5ce4,0x97,0);
  uStack_14 = (uint)*(byte *)(unaff_r4 + in_r3);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar7;
  iVar4 = FUN_0c27bb18();
  puVar6 = *(undefined1 **)(iVar4 + 0x2cc);
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
    puVar2 = puVar6;
    do {
      while (puVar6 = puVar2, iVar3 < *(int *)(puVar6 + 0x38)) {
LAB_0c27c07a:
        puVar5 = puVar6;
        puVar2 = *(undefined1 **)(puVar6 + 0x3c);
        if (*(undefined1 **)(puVar6 + 0x3c) == (undefined1 *)0x0) goto LAB_0c27c074;
      }
      if (iVar3 <= *(int *)(puVar6 + 0x38)) {
        if (((*(int *)(puVar6 + 0x30) << 6 < 0) || (*(int *)(puVar6 + 4) != 0)) ||
           (auStack_6c < puVar6)) goto LAB_0c27c07a;
        if (auStack_6c <= puVar6) goto LAB_0c27c060;
      }
      puVar1 = (uint *)(puVar6 + 0x40);
      puVar6 = puVar5;
      puVar2 = (undefined1 *)*puVar1;
    } while ((undefined1 *)*puVar1 != (undefined1 *)0x0);
LAB_0c27c074:
    if (puVar6 != (undefined1 *)0x0) {
LAB_0c27c060:
      if (*(int *)(puVar6 + 0x38) != iVar3) {
        puVar6 = (undefined1 *)0x0;
      }
    }
  }
  return puVar6;
}


