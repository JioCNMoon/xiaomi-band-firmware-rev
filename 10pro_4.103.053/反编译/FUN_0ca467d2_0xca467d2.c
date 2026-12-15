// FUN_0ca467d2 @ 0xca467d2  (thumb)

undefined1 * FUN_0ca467d2(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined1 *puVar5;
  undefined4 in_lr;
  undefined4 uVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint6 uVar12;
  undefined1 *puVar6;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    cVar8 = '\0';
    iVar1 = 0x2ccfd0fc;
    do {
      uVar7 = 0xca467e1;
      uVar11 = FUN_0ca3dfe4(iVar1);
      puVar3 = (uint *)((ulonglong)uVar11 >> 0x20);
      iVar1 = (int)uVar11;
    } while (cVar8 != '\0');
    if (((iVar1 != 0) && (puVar3 != (uint *)0x0)) && (uVar4 = *puVar3, uVar4 < 0x100)) {
      *(uint *)(iVar1 + 4) = uVar4;
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar7;
    puVar9 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar9 = (undefined4 *)((int)register0x00000054 + -8);
    cVar8 = '\0';
    iVar1 = 0x2ccfd12c;
    while( true ) {
      uVar7 = 0xca46803;
      uVar11 = FUN_0ca3dfe4(iVar1);
      if (cVar8 != '\0') break;
      uVar7 = 0xca46867;
      iVar1 = FUN_0ca3dfe4();
      if (cVar8 != '\0') {
        if ((iVar1 != 0) && (-1 < (int)*(undefined1 **)(iVar1 + 0x28))) {
          return *(undefined1 **)(iVar1 + 0x28);
        }
        *(undefined4 *)((int)register0x00000054 + -0x14) = uVar7;
        *(undefined4 **)((int)register0x00000054 + -0x18) = puVar9;
        puVar9 = (undefined4 *)FUN_0ca40254();
        *puVar9 = 9;
        return (undefined1 *)0xffffffff;
      }
    }
    if ((int)uVar11 != 0) {
      *(int *)((int)uVar11 + 0x14) = (int)((ulonglong)uVar11 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x18) = puVar9;
    cVar8 = '\0';
    uVar7 = 0xca4681f;
    uVar11 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
    puVar2 = (undefined1 *)uVar11;
    if (cVar8 == '\0') {
      return puVar2;
    }
    if (puVar2 != (undefined1 *)0x0) {
      *(int *)(puVar2 + 4) = (int)((ulonglong)uVar11 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar7;
    puVar10 = (undefined4 *)((int)register0x00000054 + -0x20);
    *puVar10 = (undefined4 *)((int)register0x00000054 + -0x18);
    cVar8 = '\0';
    uVar7 = 0xca4683b;
    puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
    if (cVar8 != '\0') {
      *(undefined4 **)((int)register0x00000054 + -0x24) = puVar10;
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar7;
    *(undefined4 **)((int)register0x00000054 + -0x28) = puVar10;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r4;
    puVar5 = (undefined1 *)((int)register0x00000054 + -0x38);
    puVar6 = (undefined1 *)((int)register0x00000054 + -0x38);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      iVar1 = FUN_0ca66ed8(0,(undefined1 *)((int)register0x00000054 + -0x34));
      if ((-1 < iVar1) && (iVar1 = FUN_0ca67040(0), -1 < iVar1)) {
        puVar9[2] = iVar1;
        FUN_0ca464f4(puVar9 + 3);
        return (undefined1 *)0x0;
      }
      puVar9 = (undefined4 *)FUN_0ca40254();
      return (undefined1 *)*puVar9;
    }
    cVar8 = '\0';
    in_lr = 0xca467c1;
    uVar12 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
    puVar2 = (undefined1 *)uVar12;
    if (cVar8 != '\0') {
      return puVar2;
    }
    unaff_r4 = 0;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x38);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  } while ((puVar2 == (undefined1 *)0x0) ||
          (unaff_r7 = puVar6, register0x00000054 = (BADSPACEBASE *)puVar5, 0xffffffffff < uVar12));
  *puVar2 = (char)(uVar12 >> 0x20);
  return (undefined1 *)0x0;
}


