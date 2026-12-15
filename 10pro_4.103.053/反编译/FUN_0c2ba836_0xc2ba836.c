// FUN_0c2ba836 @ 0xc2ba836  (thumb)

undefined4 FUN_0c2ba836(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  iVar2 = FUN_0c2ca41c();
  if (iVar2 == 0) {
    return 4;
  }
  puVar5 = (undefined4 *)*unaff_r5;
  piVar3 = (int *)(unaff_r4 + 0x600);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  (*pcRam200d3014)(*piVar3);
  *piVar3 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    if (8000000 < (uint)puVar5[1]) {
      return 0x2b;
    }
    if ((int)(puVar5[2] << 0x1f) < 0) {
      iVar2 = puVar5[1] + 0xc;
    }
    else {
      iVar2 = 0xc;
    }
    puVar1 = (undefined4 *)(*pcRam200d3018)(iVar2);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x1b;
    }
    uVar4 = puVar5[1];
    uVar6 = puVar5[2];
    *puVar1 = *puVar5;
    puVar1[1] = uVar4;
    puVar1[2] = uVar6;
    if ((int)(puVar5[2] << 0x1f) < 0) {
      *puVar1 = puVar1 + 3;
      func_0x0c595e30(puVar1 + 3,*puVar5,puVar5[1]);
    }
    *piVar3 = (int)puVar1;
  }
  return 0;
}


