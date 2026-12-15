// FUN_0ca46808 @ 0xca46808  (thumb)

undefined1 * FUN_0ca46808(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint6 uVar10;
  
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    if ((int)uVar9 != 0) {
      *(int *)((int)uVar9 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    cVar7 = '\0';
    uVar6 = 0xca4681f;
    uVar9 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
    puVar2 = (undefined1 *)uVar9;
    if (cVar7 == '\0') {
      return puVar2;
    }
    if (puVar2 != (undefined1 *)0x0) {
      *(int *)(puVar2 + 4) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar8 = (undefined4 *)((int)register0x00000054 + -8);
    cVar7 = '\0';
    uVar6 = 0xca4683b;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
    if (cVar7 != '\0') break;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar6;
    *(undefined4 **)((int)register0x00000054 + -0x18) = puVar8;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      iVar1 = FUN_0ca66ed8(0,(undefined4 *)((int)register0x00000054 + -0x24));
      if ((-1 < iVar1) && (iVar1 = FUN_0ca67040(0), -1 < iVar1)) {
        puVar3[2] = iVar1;
        FUN_0ca464f4(puVar3 + 3);
        return (undefined1 *)0x0;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      return (undefined1 *)*puVar3;
    }
    cVar7 = '\0';
    uVar6 = 0xca467c1;
    uVar10 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
    puVar2 = (undefined1 *)uVar10;
    if (cVar7 != '\0') {
      return puVar2;
    }
    if ((puVar2 != (undefined1 *)0x0) && (uVar10 < 0x10000000000)) {
      *puVar2 = (char)(uVar10 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         (undefined4 *)((int)register0x00000054 + -0x28);
    cVar7 = '\0';
    iVar1 = 0x2ccfd0fc;
    do {
      uVar6 = 0xca467e1;
      uVar9 = FUN_0ca3dfe4(iVar1);
      puVar4 = (uint *)((ulonglong)uVar9 >> 0x20);
      iVar1 = (int)uVar9;
    } while (cVar7 != '\0');
    if (((iVar1 != 0) && (puVar4 != (uint *)0x0)) && (uVar5 = *puVar4, uVar5 < 0x100)) {
      *(uint *)(iVar1 + 4) = uVar5;
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar6;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x38);
    *unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x30);
    cVar7 = '\0';
    iVar1 = 0x2ccfd12c;
    while( true ) {
      in_lr = 0xca46803;
      uVar9 = FUN_0ca3dfe4(iVar1);
      if (cVar7 != '\0') break;
      uVar6 = 0xca46867;
      iVar1 = FUN_0ca3dfe4();
      if (cVar7 != '\0') {
        if ((iVar1 != 0) && (-1 < (int)*(undefined1 **)(iVar1 + 0x28))) {
          return *(undefined1 **)(iVar1 + 0x28);
        }
        *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar6;
        *(undefined4 **)((int)register0x00000054 + -0x40) = unaff_r7;
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 9;
        return (undefined1 *)0xffffffff;
      }
    }
    unaff_r4 = 0;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  *(undefined4 **)((int)register0x00000054 + -0x14) = puVar8;
  return (undefined1 *)0x0;
}


