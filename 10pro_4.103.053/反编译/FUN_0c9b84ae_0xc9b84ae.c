// FUN_0c9b84ae @ 0xc9b84ae  (thumb)

int * FUN_0c9b84ae(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_1;
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0;
  uVar5 = FUN_0ca48748();
  piVar2 = (int *)FUN_0ca40254();
  if (*piVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = uVar4;
    if (*(int *)(unaff_r7 + 0x20) != unaff_r10) goto LAB_0c9b84de;
LAB_0c9b8708:
    if (unaff_r8 == 0x2d) {
      uVar5 = CONCAT44(-(int)((ulonglong)uVar5 >> 0x20) - (uint)((int)uVar5 != 0),-(int)uVar5);
    }
  }
  else if (*(int *)(unaff_r7 + 0x20) == unaff_r10) {
    if (*piVar2 != 0x22) goto LAB_0c9b8708;
    uVar5 = 0xffffffffffffffff;
    **(undefined4 **)(unaff_r7 + 4) = 4;
  }
  else {
LAB_0c9b84de:
    uVar5 = 0;
    **(undefined4 **)(unaff_r7 + 4) = 4;
  }
  **(undefined8 **)(unaff_r7 + 0x120) = uVar5;
  FUN_0c9b6d74(unaff_r7 + 0x24,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
               *(undefined4 *)(unaff_r7 + 4));
  if ((unaff_r4 == (int *)0x0) ||
     ((unaff_r4[3] == unaff_r4[4] && (iVar3 = (**(code **)(*unaff_r4 + 0x24))(), iVar3 == -1)))) {
    if ((unaff_r5 != (int *)0x0) &&
       ((unaff_r5[3] != unaff_r5[4] || (iVar3 = (**(code **)(*unaff_r5 + 0x24))(), iVar3 != -1)))) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c9b852e;
    }
    unaff_r4 = (int *)0x0;
  }
  else if ((unaff_r5 == (int *)0x0) ||
          ((unaff_r5[3] == unaff_r5[4] && (iVar3 = (**(code **)(*unaff_r5 + 0x24))(), iVar3 == -1)))
          ) goto LAB_0c9b852e;
  **(uint **)(unaff_r7 + 4) = **(uint **)(unaff_r7 + 4) | 2;
LAB_0c9b852e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) {
    return unaff_r4;
  }
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  return unaff_r4;
}


