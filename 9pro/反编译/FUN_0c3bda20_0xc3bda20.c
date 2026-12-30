// FUN_0c3bda20 @ 0xc3bda20  (thumb)

void FUN_0c3bda20(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int unaff_r6;
  char in_CY;
  
  if (in_CY == '\0') {
    iVar1 = 0;
    for (puVar2 = *(undefined4 **)(unaff_r4 + 0x3c); puVar2 != (undefined4 *)0x0;
        puVar2 = *(undefined4 **)((int)puVar2 + *(int *)(unaff_r4 + 0x38) + 4)) {
      if (unaff_r6 == iVar1) {
        FUN_0c1c2c40(*puVar2,1);
        *(undefined4 **)(unaff_r4 + 0x34) = puVar2;
        *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r4 + 0x28) = *puVar2;
        *(undefined2 *)(unaff_r4 + 0x48) = 0;
        *(undefined1 *)(unaff_r4 + 0x44) = 0;
        FUN_0c3bc22e();
        return;
      }
      iVar1 = iVar1 + 1;
    }
  }
  *(undefined2 *)(unaff_r4 + 0x48) = 0;
  return;
}


