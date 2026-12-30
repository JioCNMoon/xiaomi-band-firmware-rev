// FUN_0c1fcd7c @ 0xc1fcd7c  (thumb)

undefined8 FUN_0c1fcd7c(void)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_r3;
  int *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piVar4;
  uint unaff_r10;
  undefined4 unaff_r11;
  bool bVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
code_r0x0c1fcd7c:
  uVar6 = CONCAT44(unaff_r11,*(undefined4 *)(in_r3 + (int)unaff_r4 * 4));
LAB_0c1fcc06:
  piVar4 = (int *)uVar6;
  *(int **)(unaff_r7 + 0x10) = piVar4;
  *(uint *)(unaff_r7 + 0x14) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
  *(int **)(unaff_r7 + 0x18) = unaff_r4;
  *(uint *)(unaff_r7 + 0x1c) = unaff_r10;
  *(int *)(unaff_r7 + 0x20) = unaff_r9;
  uStack00000018 = 2;
  uStack00000010 = 3;
  iStack00000014 = unaff_r7 + 0x10;
  FUN_0c1bf0a8();
  if (extraout_r1 == 6) {
    if ((0xfffffff4 < unaff_r6) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),6,piVar4,unaff_r6);
    }
  }
  else {
    uVar7 = FUN_0c1b9610();
    if ((int)uVar7 != 0) {
      if (*(int *)(unaff_r7 + 0x68) != 0) {
        FUN_0c1b8294();
        piVar4 = unaff_r4;
        unaff_r6 = unaff_r10;
      }
      goto LAB_0c1fcc9c;
    }
    if ((0xfffffff4ffffffff < uVar6) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar4,unaff_r6)
      ;
    }
    if (unaff_r10 == 0 && *(int **)(unaff_r7 + 4) == unaff_r4) {
      if (*(int *)(unaff_r7 + 0x68) == 0) {
        piVar4 = (int *)0x0;
        unaff_r6 = 3;
      }
      else {
        piVar4 = (int *)0xffffffff;
        unaff_r6 = 0;
      }
      goto LAB_0c1fcc9c;
    }
    bVar5 = (int *)0xfffffffe < unaff_r4;
    unaff_r4 = (int *)((int)unaff_r4 + 1);
    unaff_r10 = unaff_r10 + bVar5;
    if (unaff_r4 < *(int **)(unaff_r9 + 0x28)) {
      switch(*(undefined2 *)(unaff_r9 + 6)) {
      case 2:
      case 8:
        unaff_r6 = *(uint *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 8 + 4);
        piVar4 = *(int **)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 8);
        uVar6 = CONCAT44(unaff_r6,piVar4);
        if (unaff_r6 < 0xfffffff5) goto LAB_0c1fcc02;
        *piVar4 = *piVar4 + 1;
        goto LAB_0c1fcc06;
      default:
        goto LAB_0c1fcbcc;
      case 0x15:
      case 0x17:
        unaff_r6 = 0;
        uVar6 = (ulonglong)*(byte *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4);
        goto LAB_0c1fcc06;
      case 0x16:
        unaff_r6 = 0;
        uVar6 = (ulonglong)(uint)(int)*(char *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4);
        goto LAB_0c1fcc06;
      case 0x18:
        unaff_r6 = 0;
        uVar6 = (ulonglong)(uint)(int)*(short *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 2);
        goto LAB_0c1fcc06;
      case 0x19:
        unaff_r6 = 0;
        uVar6 = (ulonglong)*(ushort *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 2);
        goto LAB_0c1fcc06;
      case 0x1a:
        goto code_r0x0c1fcd74;
      case 0x1b:
        uVar1 = *(uint *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 4);
        if (-1 < (int)uVar1) {
          unaff_r6 = 0;
          uVar6 = (ulonglong)uVar1;
          goto LAB_0c1fcc06;
        }
        uVar7 = FUN_0c67ddb8(uVar1);
        break;
      case 0x1c:
        uVar7 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 4));
        break;
      case 0x1d:
        iVar2 = *(int *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 8);
        uVar1 = *(uint *)(*(int *)(unaff_r9 + 0x24) + (int)unaff_r4 * 8 + 4);
        uVar3 = uVar1 & 0x7fffffff;
        if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(iVar2 == 0)) {
          uVar6 = CONCAT44(uVar1 + 0x8007fff4,iVar2);
          goto LAB_0c1fcc02;
        }
        unaff_r6 = 0xfffffff4;
        uVar6 = 0xfffffff400000000;
        goto LAB_0c1fcc06;
      }
      uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar3 = uVar1 & 0x7fffffff;
      if (0x7fefffff < uVar3 && (uint)((int)uVar7 == 0) <= 0x7ff00000 - uVar3) {
        unaff_r6 = 0xfffffff4;
        uVar6 = 0xfffffff400000000;
        goto LAB_0c1fcc06;
      }
      uVar6 = CONCAT44(uVar1 + 0x8007fff4,(int)uVar7);
    }
    else {
LAB_0c1fcbcc:
      iVar2 = FUN_0c1bea80();
      if (iVar2 == 0) goto LAB_0c1fcc94;
      uStack00000010 = 0;
      uVar6 = FUN_0c1c7794();
      if (0xd3 < iVar2) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r8 + 0x10),iVar2);
      }
    }
LAB_0c1fcc02:
    unaff_r6 = (uint)(uVar6 >> 0x20);
    if (unaff_r6 != 6) goto LAB_0c1fcc06;
  }
LAB_0c1fcc94:
  piVar4 = (int *)0x0;
  unaff_r6 = 6;
LAB_0c1fcc9c:
  return CONCAT44(unaff_r6,piVar4);
code_r0x0c1fcd74:
  unaff_r6 = 0;
  in_r3 = *(int *)(unaff_r9 + 0x24);
  unaff_r11 = 0;
  goto code_r0x0c1fcd7c;
}


