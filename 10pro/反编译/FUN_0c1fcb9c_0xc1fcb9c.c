// FUN_0c1fcb9c @ 0xc1fcb9c  (thumb)

ulonglong FUN_0c1fcb9c(void)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int in_r3;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar4 = in_r3 << 4;
  in_r3 = in_r3 * 0x200;
LAB_0c1fcbcc:
  iVar1 = FUN_0c1bea80();
  if (iVar1 == 0) {
    return 0x600000000;
  }
  uVar8 = FUN_0c1c7794();
  if (0xd3 < iVar1) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar1);
  }
code_r0x0c1fcc02:
  if ((int)(uVar8 >> 0x20) == 6) {
    return 0x600000000;
  }
code_r0x0c1fcc06:
  uVar6 = (undefined4)(uVar8 >> 0x20);
  piVar5 = (int *)uVar8;
  *(ulonglong *)(in_r3 + 0x10) = uVar8;
  *(undefined4 *)(in_r3 + 0x24) = *(undefined4 *)(in_r3 + 0xc);
  *(uint *)(in_r3 + 0x18) = uVar4;
  *(int *)(in_r3 + 0x1c) = unaff_r10;
  *(int *)(in_r3 + 0x20) = unaff_r9;
  FUN_0c1bf0a8();
  if (extraout_r1 == 6) {
    if (uVar8 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar1 = *piVar5;
    *piVar5 = iVar1 + -1;
    if (0 < iVar1 + -1) {
      return 0x600000000;
    }
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),6,piVar5,uVar6);
    return 0x600000000;
  }
  uVar9 = FUN_0c1b9610();
  if ((int)uVar9 != 0) {
    if (*(int *)(in_r3 + 0x68) != 0) {
      FUN_0c1b8294();
      return CONCAT44(unaff_r10,uVar4);
    }
    return uVar8;
  }
  if ((0xfffffff4ffffffff < uVar8) && (iVar1 = *piVar5, *piVar5 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar5,uVar6);
  }
  if (unaff_r10 == 0 && *(uint *)(in_r3 + 4) == uVar4) {
    if (*(int *)(in_r3 + 0x68) == 0) {
      return 0x300000000;
    }
    return 0xffffffff;
  }
  bVar7 = 0xfffffffe < uVar4;
  uVar4 = uVar4 + 1;
  unaff_r10 = unaff_r10 + (uint)bVar7;
  if (*(uint *)(unaff_r9 + 0x28) <= uVar4) goto LAB_0c1fcbcc;
  switch(*(undefined2 *)(unaff_r9 + 6)) {
  case 2:
  case 8:
    uVar2 = *(uint *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 8 + 4);
    piVar5 = *(int **)(*(int *)(unaff_r9 + 0x24) + uVar4 * 8);
    uVar8 = CONCAT44(uVar2,piVar5);
    if (uVar2 < 0xfffffff5) goto code_r0x0c1fcc02;
    *piVar5 = *piVar5 + 1;
    goto code_r0x0c1fcc06;
  default:
    goto LAB_0c1fcbcc;
  case 0x15:
  case 0x17:
    uVar8 = (ulonglong)*(byte *)(*(int *)(unaff_r9 + 0x24) + uVar4);
    goto code_r0x0c1fcc06;
  case 0x16:
    uVar8 = (ulonglong)(uint)(int)*(char *)(*(int *)(unaff_r9 + 0x24) + uVar4);
    goto code_r0x0c1fcc06;
  case 0x18:
    uVar8 = (ulonglong)(uint)(int)*(short *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 2);
    goto code_r0x0c1fcc06;
  case 0x19:
    uVar8 = (ulonglong)*(ushort *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 2);
    goto code_r0x0c1fcc06;
  case 0x1a:
    uVar8 = (ulonglong)*(uint *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 4);
    goto code_r0x0c1fcc06;
  case 0x1b:
    uVar2 = *(uint *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 4);
    if (-1 < (int)uVar2) {
      uVar8 = (ulonglong)uVar2;
      goto code_r0x0c1fcc06;
    }
    uVar9 = FUN_0c67ddb8(uVar2);
    break;
  case 0x1c:
    uVar9 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 4));
    break;
  case 0x1d:
    goto code_r0x0c1fcd12;
  }
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar3 = uVar2 & 0x7fffffff;
  if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)((int)uVar9 == 0)) {
    uVar8 = CONCAT44(uVar2 + 0x8007fff4,(int)uVar9);
    goto code_r0x0c1fcc02;
  }
  uVar8 = 0xfffffff400000000;
  goto code_r0x0c1fcc06;
code_r0x0c1fcd12:
  iVar1 = *(int *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 8);
  uVar2 = *(uint *)(*(int *)(unaff_r9 + 0x24) + uVar4 * 8 + 4);
  uVar3 = uVar2 & 0x7fffffff;
  if (0x7fefffff < uVar3 && (uint)(iVar1 == 0) <= 0x7ff00000 - uVar3) goto code_r0x0c1fcdf6;
  uVar8 = CONCAT44(uVar2 + 0x8007fff4,iVar1);
  goto code_r0x0c1fcc02;
code_r0x0c1fcdf6:
  uVar8 = 0xfffffff400000000;
  goto code_r0x0c1fcc06;
}


