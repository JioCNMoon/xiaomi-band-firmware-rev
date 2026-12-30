// FUN_0c1e61bc @ 0xc1e61bc  (thumb)

undefined8 FUN_0c1e61bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  char in_ZR;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
code_r0x0c1e61bc:
  if (in_ZR == '\0') {
    if (0xd3 < *(int *)(unaff_r7 + 0xc)) {
      uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
      *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar7 >> 0x20);
      *(int *)(unaff_r7 + 8) = (int)uVar7;
      FUN_0c1b64b4(uVar2);
    }
    while( true ) {
      if (0xfffffff4 < (uint)unaff_r10[1]) {
        *(int *)*unaff_r10 = *(int *)*unaff_r10 + 1;
      }
      iVar1 = FUN_0c1b918c();
      if (iVar1 != 0) break;
      while( true ) {
        bVar6 = unaff_r4 == 0;
        unaff_r4 = unaff_r4 - 1;
        unaff_r5 = unaff_r5 - (uint)bVar6;
        *(uint *)(unaff_r7 + 0x18) = unaff_r4;
        *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        iVar1 = unaff_r5;
        if (unaff_r5 == -1 && unaff_r4 == 0xffffffff) goto LAB_0c1e6058;
        while ((int)(uint)(unaff_r4 < 0x80000000) <= unaff_r5) {
          FUN_0c12a8bc(unaff_r7 + 0x20,0x18,0x2cb4278c);
          func_0x0c4c85b0(unaff_r7 + 0x20);
          uVar7 = FUN_0c1d4b50();
          if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c1e6148;
          iVar1 = FUN_0c1b5b34(*(undefined4 *)(unaff_r6 + 0x10),(int)uVar7,1);
          *(int *)(unaff_r7 + 0xc) = iVar1;
          if (iVar1 == 0) goto LAB_0c1e6148;
          iVar1 = FUN_0c1ce93c();
          if (0 < iVar1) {
            uVar7 = FUN_0c1c7794();
            in_ZR = (int)((ulonglong)uVar7 >> 0x20) == 6;
            goto code_r0x0c1e61bc;
          }
          if (0xd3 < *(int *)(unaff_r7 + 0xc)) {
            uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
            *(int *)(unaff_r7 + 8) = iVar1;
            FUN_0c1b64b4(uVar2,*(int *)(unaff_r7 + 0xc));
            iVar1 = *(int *)(unaff_r7 + 8);
          }
          if (iVar1 != 0) goto LAB_0c1e6148;
          bVar6 = unaff_r4 == 0;
          unaff_r4 = unaff_r4 - 1;
          unaff_r5 = unaff_r5 - (uint)bVar6;
          *(uint *)(unaff_r7 + 0x18) = unaff_r4;
          *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        }
        iVar1 = FUN_0c1ce93c();
        if (0 < iVar1) break;
        if (iVar1 != 0) goto LAB_0c1e6148;
      }
      FUN_0c1c7bf8();
      if (extraout_r1 == 6) goto LAB_0c1e6148;
    }
    iVar1 = (int)unaff_r4 >> 0x1f;
LAB_0c1e6058:
    if ((0xfffffff4 < unaff_r8) && (iVar5 = *unaff_r9, *unaff_r9 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
    if (unaff_r5 == iVar1) {
      uVar2 = 0;
    }
    else {
      uVar7 = FUN_0c67de50(unaff_r4,unaff_r5);
      uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
      unaff_r4 = 0;
      uVar4 = uVar3 & 0x7fffffff;
      if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar7 == 0)) {
        return CONCAT44(uVar3 + 0x8007fff4,(int)uVar7);
      }
      uVar2 = 0xfffffff4;
    }
  }
  else {
    if (0xd3 < *(int *)(unaff_r7 + 0xc)) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),*(int *)(unaff_r7 + 0xc));
    }
LAB_0c1e6148:
    if ((0xfffffff4 < unaff_r8) && (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
    unaff_r4 = 0;
    uVar2 = 6;
  }
  return CONCAT44(uVar2,unaff_r4);
}


