// FUN_0ca467e4 @ 0xca467e4  (thumb)

undefined1 * FUN_0ca467e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint6 uVar10;
  
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
    if ((((int)uVar9 != 0) && (puVar3 != (uint *)0x0)) && (uVar4 = *puVar3, uVar4 < 0x100)) {
      *(uint *)((int)uVar9 + 4) = uVar4;
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    puVar7 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar7 = unaff_r7;
    cVar6 = '\0';
    iVar1 = 0x2ccfd12c;
    while( true ) {
      uVar5 = 0xca46803;
      uVar9 = FUN_0ca3dfe4(iVar1);
      if (cVar6 != '\0') break;
      uVar5 = 0xca46867;
      iVar1 = FUN_0ca3dfe4();
      if (cVar6 != '\0') {
        if ((iVar1 != 0) && (-1 < (int)*(undefined1 **)(iVar1 + 0x28))) {
          return *(undefined1 **)(iVar1 + 0x28);
        }
        *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
        *(undefined4 **)((int)register0x00000054 + -0x10) = puVar7;
        puVar7 = (undefined4 *)FUN_0ca40254();
        *puVar7 = 9;
        return (undefined1 *)0xffffffff;
      }
    }
    if ((int)uVar9 != 0) {
      *(int *)((int)uVar9 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = puVar7;
    cVar6 = '\0';
    uVar5 = 0xca4681f;
    uVar9 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
    puVar2 = (undefined1 *)uVar9;
    if (cVar6 == '\0') {
      return puVar2;
    }
    if (puVar2 != (undefined1 *)0x0) {
      *(int *)(puVar2 + 4) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0x18);
    *puVar8 = (undefined4 *)((int)register0x00000054 + -0x10);
    cVar6 = '\0';
    uVar5 = 0xca4683b;
    puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
    if (cVar6 != '\0') {
      *(undefined4 **)((int)register0x00000054 + -0x1c) = puVar8;
      return (undefined1 *)0x0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
    *(undefined4 **)((int)register0x00000054 + -0x20) = puVar8;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r4;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      iVar1 = FUN_0ca66ed8(0,(undefined1 *)((int)register0x00000054 + -0x2c));
      if ((-1 < iVar1) && (iVar1 = FUN_0ca67040(0), -1 < iVar1)) {
        puVar7[2] = iVar1;
        FUN_0ca464f4(puVar7 + 3);
        return (undefined1 *)0x0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      return (undefined1 *)*puVar7;
    }
    cVar6 = '\0';
    uVar5 = 0xca467c1;
    uVar10 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
    puVar2 = (undefined1 *)uVar10;
    if (cVar6 != '\0') {
      return puVar2;
    }
    if ((puVar2 != (undefined1 *)0x0) && (uVar10 < 0x10000000000)) break;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar5;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x38);
    *(undefined1 **)unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    cVar6 = '\0';
    uVar5 = 0x2ccfd0fc;
    do {
      in_lr = 0xca467e1;
      uVar9 = FUN_0ca3dfe4(uVar5);
      uVar5 = (undefined4)uVar9;
    } while (cVar6 != '\0');
    unaff_r4 = 0;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  *puVar2 = (char)(uVar10 >> 0x20);
  return (undefined1 *)0x0;
}


