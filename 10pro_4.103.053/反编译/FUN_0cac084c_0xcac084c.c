// FUN_0cac084c @ 0xcac084c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cac084c(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  code *extraout_r1;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 *unaff_r6;
  code *pcVar10;
  undefined4 unaff_r7;
  undefined4 uVar11;
  undefined4 in_lr;
  
  iVar9 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar9 + 0x2f4) + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0f1a4,0x2ce47664,uVar2,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0f0fc,0x2ce4759c,uVar2,*(undefined1 *)(param_1 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2ce476cc),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2ce476b8),0x2cd0f1ec,
                 0x2cd0f1e0);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar4 = (**(code **)(iVar9 + 0x270))(param_1,0);
  if ((iVar4 != 0) && (iVar6 = FUN_0caaf2b4(0x2cd0f060), iVar6 != 0)) {
    FUN_0c1e805c(0x2cd0f140,0x2ce4759c,uVar2,*(undefined1 *)(param_1 + 10),iVar4);
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar9 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c1e7398();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar4 = FUN_0c1e80ec(*(undefined4 *)(iVar9 + 0x2f0));
  pcVar10 = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((pcVar10 == (code *)0x0) || (param_2 != 0)) {
    cVar1 = *(char *)(param_1 + 0xe);
  }
  else {
    iVar4 = (*pcVar10)(*(undefined4 *)(iVar9 + 0x2f4),*(undefined1 *)(param_1 + 10),
                       *(undefined1 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x28),
                       *(undefined2 *)(param_1 + 4));
    cVar1 = *(char *)(param_1 + 0xe);
  }
  if (cVar1 != '\0') {
    return iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar4 + 0x2f4) + 0xe);
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x2f0));
  iVar9 = *(int *)(param_1 + 0x28);
  if (iVar9 != 0) {
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (4 < uVar3) {
      FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar2,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
    }
    FUN_0c914ef4(*(undefined4 *)(param_1 + 0x28));
    iVar9 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c914ef4();
    iVar9 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  puVar5 = *(undefined4 **)(iVar4 + 0x2f0);
  if (puVar5 == (undefined4 *)0x0) {
    iVar9 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5,unaff_r7,
                         in_lr);
    return iVar9;
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar11 = 0xca458e3;
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,iVar9,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar9,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar11);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar5[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar3 = puVar5[2] & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
    return 1;
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar7 = puVar5;
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar3,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar7[0x12] = *puVar5;
  }
  else {
    if ((1 < (uint)puVar5[6]) || (-1 < (int)((uint)*(byte *)(puVar5 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar7 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar8 = (undefined4 *)puVar7[0x12];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar7 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar8,unaff_r7,in_lr);
    }
    else {
      if (puVar8 == puVar5) goto LAB_0ca456ce;
      do {
        puVar7 = puVar8;
        puVar8 = (undefined4 *)*puVar7;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar5 != puVar8);
    }
    *puVar7 = *puVar5;
  }
  *puVar5 = 0;
LAB_0ca456b8:
  iVar9 = FUN_0ca42720(puVar5 + 2);
  return -iVar9;
}


