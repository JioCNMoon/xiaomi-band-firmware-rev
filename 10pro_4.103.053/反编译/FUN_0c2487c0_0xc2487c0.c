// FUN_0c2487c0 @ 0xc2487c0  (thumb)

ulonglong FUN_0c2487c0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  int *piStack_3c;
  int *piStack_38;
  uint uStack_34;
  ulonglong uStack_30;
  
  if (((param_4 != -1) || (*(short *)(param_3 + 6) != 0x25)) ||
     (piVar6 = *(int **)(param_3 + 0x20), piVar6 == (int *)0x0)) {
    FUN_0c228448(param_1,0x25);
    goto LAB_0c2488ac;
  }
  iVar5 = *piVar6;
  if (piVar6[1] == 3) {
LAB_0c2488cc:
    *param_7 = 1;
    return 0x300000000;
  }
  if ((ushort)(*(short *)(iVar5 + 6) - 0x15U) < 9) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x20) + 0xc) + 0x20) + 4) != '\0') {
      FUN_0c22687c(param_1,0x2cbe23f8);
      goto LAB_0c2488ac;
    }
    piStack_3c = *(int **)(iVar5 + 0x28);
  }
  else {
    uVar13 = 0x32;
    uVar12 = FUN_0c223e3c();
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    if ((iVar5 == 6) ||
       (iVar5 = FUN_0c221c0c(param_1,&piStack_3c,(int)uVar12,iVar5,uVar13), iVar5 != 0)) {
LAB_0c2488ac:
      *param_7 = 0;
      return 0x600000000;
    }
  }
  piVar7 = (int *)piVar6[3];
  if (piStack_3c <= piVar7) {
    if ((0xfffffff4 < (uint)piVar6[1]) &&
       (iVar5 = *(int *)*piVar6 + -1, *(int *)*piVar6 = iVar5, iVar5 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    *piVar6 = 0;
    piVar6[1] = 3;
    goto LAB_0c2488cc;
  }
  piVar6[3] = (int)piVar7 + 1;
  *param_7 = 0;
  if ((char)piVar6[2] == '\0') {
    if (-1 < (int)piVar7) {
      return ZEXT48(piVar7);
    }
    uVar12 = FUN_0ca9d318(piVar7);
    uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar3 = uVar4 & 0x7fffffff;
    if (0x7fefffff < uVar3 && (uint)((int)uVar12 == 0) <= 0x7ff00000 - uVar3) {
      return 0xfffffff400000000;
    }
    return CONCAT44(uVar4 + 0x8007fff4,(int)uVar12);
  }
  iVar5 = *piVar6;
  iVar8 = piVar6[1];
  if ((int)piVar7 < 0) {
    uVar12 = FUN_0ca9d318(piVar7);
    uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    piVar1 = (int *)uVar12;
    uVar3 = uVar4 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(piVar1 == (int *)0x0)) {
      iVar2 = uVar4 + 0x8007fff4;
    }
    else {
      piVar1 = (int *)0x0;
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = 0;
    piVar1 = piVar7;
  }
  uVar10 = FUN_0c2242c0(param_1,iVar2,iVar5,iVar8,piVar1,iVar2);
  iVar5 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar5 == 6) {
    return 0x600000000;
  }
  if ((char)piVar6[2] == '\x01') {
    return uVar10;
  }
  uStack_30 = uVar10;
  if ((int)piVar7 < 0) {
    uVar12 = FUN_0ca9d318(piVar7);
    uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    piVar6 = (int *)uVar12;
    piVar7 = (int *)0x0;
    uVar3 = uVar4 & 0x7fffffff;
    if (0x7fefffff < uVar3 && (uint)(piVar6 == (int *)0x0) <= 0x7ff00000 - uVar3) {
      uVar9 = 0xfffffff4;
      goto LAB_0c24885c;
    }
    uVar9 = uVar4 + 0x8007fff4;
    piStack_38 = piVar6;
    uStack_34 = uVar9;
    uVar11 = FUN_0c2486d0(param_1,&piStack_38,uVar4,
                          (0x7ff00000 - uVar3) - (uint)(piVar6 != (int *)0x0));
    uVar13 = (undefined4)(uVar11 >> 0x20);
    if (uVar10 < 0xfffffff500000000) goto LAB_0c248930;
  }
  else {
    uVar9 = 0;
LAB_0c24885c:
    piStack_38 = piVar7;
    uStack_34 = uVar9;
    uVar11 = FUN_0c2486d0(param_1,&piStack_38);
    piVar6 = piVar7;
    if (uVar10 < 0xfffffff500000000) {
      return uVar11;
    }
  }
  uVar13 = (undefined4)(uVar11 >> 0x20);
  iVar8 = *piVar1;
  *piVar1 = iVar8 + -1;
  if (iVar8 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piVar1,iVar5);
    uVar11 = CONCAT44(extraout_r1,(int)uVar11);
  }
LAB_0c248930:
  if ((0xfffffff4 < uVar9) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar11 >> 0x20),piVar6,uVar9);
  }
  return CONCAT44(uVar13,(int)uVar11);
}


