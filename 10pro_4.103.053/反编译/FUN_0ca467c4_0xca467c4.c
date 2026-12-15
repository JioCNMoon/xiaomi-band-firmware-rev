// FUN_0ca467c4 @ 0xca467c4  (thumb)

int FUN_0ca467c4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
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
  
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    if (((undefined1 *)uVar9 != (undefined1 *)0x0) &&
       (((uint)((ulonglong)uVar9 >> 0x20) & 0xffff) < 0x100)) {
      *(undefined1 *)uVar9 = (char)((ulonglong)uVar9 >> 0x20);
      return 0;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    cVar6 = '\0';
    iVar2 = 0x2ccfd0fc;
    do {
      uVar5 = 0xca467e1;
      uVar9 = FUN_0ca3dfe4(iVar2);
      puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    } while (cVar6 != '\0');
    if (((iVar2 != 0) && (puVar3 != (uint *)0x0)) && (uVar4 = *puVar3, uVar4 < 0x100)) {
      *(uint *)(iVar2 + 4) = uVar4;
      return 0;
    }
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
    puVar7 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar7 = (undefined4 *)((int)register0x00000054 + -8);
    cVar6 = '\0';
    iVar2 = 0x2ccfd12c;
    while( true ) {
      uVar5 = 0xca46803;
      uVar9 = FUN_0ca3dfe4(iVar2);
      if (cVar6 != '\0') break;
      uVar5 = 0xca46867;
      iVar2 = FUN_0ca3dfe4();
      if (cVar6 != '\0') {
        if ((iVar2 != 0) && (-1 < *(int *)(iVar2 + 0x28))) {
          return *(int *)(iVar2 + 0x28);
        }
        *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
        *(undefined4 **)((int)register0x00000054 + -0x18) = puVar7;
        puVar7 = (undefined4 *)FUN_0ca40254();
        *puVar7 = 9;
        return -1;
      }
    }
    if ((int)uVar9 != 0) {
      *(int *)((int)uVar9 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
      return 0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x18) = puVar7;
    cVar6 = '\0';
    uVar5 = 0xca4681f;
    uVar9 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
    iVar2 = (int)uVar9;
    if (cVar6 == '\0') break;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = (int)((ulonglong)uVar9 >> 0x20);
      return 0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0x20);
    *puVar8 = (undefined4 *)((int)register0x00000054 + -0x18);
    cVar6 = '\0';
    uVar5 = 0xca4683b;
    puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
    if (cVar6 != '\0') {
      *(undefined4 **)((int)register0x00000054 + -0x24) = puVar8;
      return 0;
    }
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar5;
    *(undefined4 **)((int)register0x00000054 + -0x28) = puVar8;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x38);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      iVar2 = FUN_0ca66ed8(0,(undefined1 *)((int)register0x00000054 + -0x34));
      if ((-1 < iVar2) && (iVar2 = FUN_0ca67040(0), -1 < iVar2)) {
        puVar7[2] = iVar2;
        FUN_0ca464f4(puVar7 + 3);
        return 0;
      }
      piVar1 = (int *)FUN_0ca40254();
      return *piVar1;
    }
    cVar6 = '\0';
    in_lr = 0xca467c1;
    uVar9 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
    if (cVar6 != '\0') {
      return (int)uVar9;
    }
    unaff_r4 = 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  }
  return iVar2;
}


