// FUN_0ca46768 @ 0xca46768  (thumb)

undefined1 * FUN_0ca46768(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *puVar6;
  undefined4 in_lr;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  uint6 uVar10;
  
  puVar2 = (undefined4 *)register0x00000054;
  while( true ) {
    puVar6 = puVar2;
    puVar6[-1] = in_lr;
    puVar6[-2] = unaff_r7;
    puVar6[-3] = unaff_r5;
    puVar6[-4] = unaff_r4;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      iVar1 = FUN_0ca66ed8(0,puVar6 + -5);
      if ((-1 < iVar1) && (iVar1 = FUN_0ca67040(0), -1 < iVar1)) {
        param_1[2] = iVar1;
        FUN_0ca464f4(param_1 + 3);
        return (undefined1 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      return (undefined1 *)*puVar2;
    }
    cVar8 = '\0';
    uVar7 = 0xca467c1;
    uVar10 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
    puVar3 = (undefined1 *)uVar10;
    if (cVar8 != '\0') {
      return puVar3;
    }
    if ((puVar3 != (undefined1 *)0x0) && (uVar10 < 0x10000000000)) {
      *puVar3 = (char)(uVar10 >> 0x20);
      return (undefined1 *)0x0;
    }
    puVar6[-7] = uVar7;
    puVar6[-8] = puVar6 + -6;
    cVar8 = '\0';
    iVar1 = 0x2ccfd0fc;
    do {
      uVar7 = 0xca467e1;
      uVar9 = FUN_0ca3dfe4(iVar1);
      puVar4 = (uint *)((ulonglong)uVar9 >> 0x20);
      iVar1 = (int)uVar9;
    } while (cVar8 != '\0');
    if (((iVar1 != 0) && (puVar4 != (uint *)0x0)) && (uVar5 = *puVar4, uVar5 < 0x100)) {
      *(uint *)(iVar1 + 4) = uVar5;
      return (undefined1 *)0x0;
    }
    puVar6[-9] = uVar7;
    puVar2 = puVar6 + -10;
    *puVar2 = puVar6 + -8;
    cVar8 = '\0';
    iVar1 = 0x2ccfd12c;
    while( true ) {
      uVar7 = 0xca46803;
      uVar9 = FUN_0ca3dfe4(iVar1);
      if (cVar8 != '\0') break;
      uVar7 = 0xca46867;
      iVar1 = FUN_0ca3dfe4();
      if (cVar8 != '\0') {
        if ((iVar1 != 0) && (-1 < (int)*(undefined1 **)(iVar1 + 0x28))) {
          return *(undefined1 **)(iVar1 + 0x28);
        }
        puVar6[-0xb] = uVar7;
        puVar6[-0xc] = puVar2;
        puVar2 = (undefined4 *)FUN_0ca40254();
        *puVar2 = 9;
        return (undefined1 *)0xffffffff;
      }
    }
    if ((int)uVar9 != 0) {
      *(int *)((int)uVar9 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    puVar6[-0xb] = uVar7;
    puVar6[-0xc] = puVar2;
    cVar8 = '\0';
    uVar7 = 0xca4681f;
    uVar9 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
    puVar3 = (undefined1 *)uVar9;
    if (cVar8 == '\0') break;
    if (puVar3 != (undefined1 *)0x0) {
      *(int *)(puVar3 + 4) = (int)((ulonglong)uVar9 >> 0x20);
      return (undefined1 *)0x0;
    }
    puVar6[-0xd] = uVar7;
    unaff_r7 = puVar6 + -0xe;
    *unaff_r7 = puVar6 + -0xc;
    cVar8 = '\0';
    in_lr = 0xca4683b;
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
    unaff_r4 = 0;
    puVar2 = unaff_r7;
    if (cVar8 != '\0') {
      puVar6[-0xf] = unaff_r7;
      return (undefined1 *)0x0;
    }
  }
  return puVar3;
}


