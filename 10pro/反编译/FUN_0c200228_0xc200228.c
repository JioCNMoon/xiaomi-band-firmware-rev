// FUN_0c200228 @ 0xc200228  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c200228(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  uint uVar4;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  int *unaff_r6;
  int unaff_r7;
  int *piVar8;
  int unaff_r9;
  int unaff_r10;
  bool bVar9;
  undefined8 in_d7;
  longlong lVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,param_3);
  vrev(in_d7,2);
code_r0x0c200230:
  uVar7 = 0;
  lVar1 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(uint)*(ushort *)(unaff_r6[9] + (int)uVar11 * 2)
                  );
LAB_0c20007a:
  iVar5 = *(int *)(unaff_r7 + 0x78);
joined_r0x0c20007e:
  piVar8 = (int *)lVar1;
  uVar6 = uVar7;
  lVar10 = lVar1;
  if (iVar5 != 0) {
    lVar10 = FUN_0c1ffe60(*(undefined4 *)(unaff_r7 + 0x24),(int)((ulonglong)lVar1 >> 0x20),piVar8,
                          uVar7);
    uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
    if (0xfffffff4 < uVar7) goto LAB_0c200192;
  }
LAB_0c200080:
  uVar11 = FUN_0c1d239c(unaff_r7 + 0x30,(int)((ulonglong)lVar10 >> 0x20),(int)lVar10,uVar6);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
LAB_0c1ffff0:
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 0x24);
    piVar8 = *(int **)(unaff_r7 + 0xc);
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x30) + 0x10);
    (**(code **)(iVar5 + 4))(iVar5 + 0x10,*(undefined4 *)(unaff_r7 + 0x34));
    if ((0xfffffff4 < uVar7) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10),extraout_r1,piVar8,*(undefined4 *)(unaff_r7 + 8));
    }
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) &&
       (iVar5 = *unaff_r6, *unaff_r6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10));
    }
    return 0x600000000;
  }
  do {
    bVar9 = 0xfffffffe < unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r9 = unaff_r9 + (uint)bVar9;
    if (unaff_r9 == *(int *)(unaff_r7 + 0x1c) && unaff_r4 == *(uint *)(unaff_r7 + 0x20)) {
      iVar5 = *(int *)(unaff_r7 + 0x24);
      piVar8 = *(int **)(unaff_r7 + 0xc);
      if ((((*(uint *)(unaff_r7 + 0x10) < 0xfffffff5) ||
           (iVar2 = *piVar8, *piVar8 = iVar2 + -1, 0 < iVar2 + -1)) ||
          (FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar3,piVar8,*(undefined4 *)(unaff_r7 + 8)),
          0xfffffff4 < *(uint *)(unaff_r7 + 0x18))) &&
         (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10));
      }
      uVar11 = FUN_0c1b636c(unaff_r7 + 0x30);
      return uVar11;
    }
    if (unaff_r10 == -1) {
      FUN_0c1d22f4(unaff_r7 + 0x30,*(int *)(unaff_r7 + 0x14),0,
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 4) & 0x7fffffff);
      iVar5 = extraout_r1_01;
    }
    else {
      iVar5 = *(int *)(unaff_r7 + 0x38);
      if (*(int *)(unaff_r7 + 0x3c) <= iVar5) {
        uVar11 = FUN_0c1d20bc(unaff_r7 + 0x30,iVar5 + 1);
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 0) goto LAB_0c2000cc;
        iVar5 = *(int *)(unaff_r7 + 0x38);
      }
      iVar2 = iVar5 + 1;
      if (*(int *)(unaff_r7 + 0x40) == 0) {
        *(int *)(unaff_r7 + 0x38) = iVar2;
        *(char *)(iVar5 + *(int *)(unaff_r7 + 0x34) + 0x10) = (char)unaff_r10;
      }
      else {
        iVar5 = iVar5 + 8;
        *(int *)(unaff_r7 + 0x38) = iVar2;
        *(short *)(*(int *)(unaff_r7 + 0x34) + iVar5 * 2) = (short)unaff_r10;
      }
    }
LAB_0c2000cc:
    uVar11 = CONCAT44(iVar5,unaff_r4);
    if ((int)unaff_r4 < 0) {
      uVar11 = FUN_0c67ddb8(unaff_r4);
      uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
      piVar8 = (int *)uVar11;
      if ((uVar7 & 0x7fffffff) < _FUN_0c200228 ||
          _FUN_0c200228 - (uVar7 & 0x7fffffff) < (uint)(piVar8 == (int *)0x0)) {
        uVar6 = uVar7 + 0x8007fff4;
        if (uVar6 == 0) goto LAB_0c1fffa6;
        iVar5 = FUN_0c1bea80(*(undefined4 *)(unaff_r7 + 0x24),uVar7,piVar8,uVar6);
        if ((0xfffffff4 < uVar6) && (iVar2 = *piVar8, *piVar8 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                       piVar8,uVar6);
        }
      }
      else {
        iVar5 = FUN_0c1bea80(*(undefined4 *)(unaff_r7 + 0x24),uVar7,0,0xfffffff4);
      }
LAB_0c200042:
      if (iVar5 != 0) {
        lVar10 = FUN_0c1c7794(*(undefined4 *)(unaff_r7 + 0x24));
        uVar7 = (uint)((ulonglong)lVar10 >> 0x20);
        if (0xd3 < iVar5) {
          FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),iVar5);
          lVar10 = CONCAT44(extraout_r1_02,(int)lVar10);
        }
        goto LAB_0c20006e;
      }
      goto LAB_0c1ffff0;
    }
LAB_0c1fffa6:
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar6 = (uint)uVar11;
    if ((uint)unaff_r6[10] <= uVar6) {
LAB_0c200038:
      iVar5 = FUN_0c1bea80(*(undefined4 *)(unaff_r7 + 0x24),uVar3,uVar6,0);
      goto LAB_0c200042;
    }
    switch(*(undefined2 *)((int)unaff_r6 + 6)) {
    case 2:
    case 8:
      iVar5 = unaff_r6[9] + uVar6 * 8;
      uVar7 = *(uint *)(iVar5 + 4);
      piVar8 = *(int **)(unaff_r6[9] + uVar6 * 8);
      lVar10 = CONCAT44(iVar5,piVar8);
      if (0xfffffff4 < uVar7) goto code_r0x0c200164;
      break;
    default:
      goto LAB_0c200038;
    case 0x15:
    case 0x17:
      uVar7 = 0;
      lVar1 = CONCAT44(uVar3,(uint)*(byte *)(unaff_r6[9] + uVar6));
      iVar5 = *(int *)(unaff_r7 + 0x78);
      goto joined_r0x0c20007e;
    case 0x16:
      uVar7 = 0;
      lVar1 = CONCAT44(uVar3,(int)*(char *)(unaff_r6[9] + uVar6));
      goto LAB_0c20007a;
    case 0x18:
      uVar7 = 0;
      lVar1 = CONCAT44(uVar3,(int)*(short *)(unaff_r6[9] + uVar6 * 2));
      goto LAB_0c20007a;
    case 0x19:
      goto code_r0x0c200230;
    case 0x1a:
      uVar7 = 0;
      lVar1 = CONCAT44(uVar3,*(undefined4 *)(unaff_r6[9] + uVar6 * 4));
      goto LAB_0c20007a;
    case 0x1b:
      iVar5 = *(int *)(unaff_r6[9] + uVar6 * 4);
      lVar1 = CONCAT44(uVar3,iVar5);
      if (iVar5 < 0) {
        uVar11 = FUN_0c67ddb8();
        goto LAB_0c2001e0;
      }
      uVar7 = 0;
      goto LAB_0c20007a;
    case 0x1c:
      uVar11 = FUN_0c67ddfc(*(undefined4 *)(unaff_r6[9] + uVar6 * 4));
LAB_0c2001e0:
      uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
      iVar5 = (int)uVar11;
      uVar6 = uVar7 & 0x7fffffff;
      uVar4 = (_FUN_0c200228 - uVar6) - (uint)(iVar5 != 0);
      lVar10 = CONCAT44(uVar4,iVar5);
      if (_FUN_0c200228 <= uVar6 && (uint)(iVar5 == 0) <= _FUN_0c200228 - uVar6) {
        uVar7 = 0xfffffff4;
        lVar1 = (ulonglong)uVar4 << 0x20;
        goto LAB_0c20007a;
      }
      uVar7 = uVar7 + 0x8007fff4;
      break;
    case 0x1d:
      uVar4 = *(uint *)(unaff_r6[9] + uVar6 * 8);
      lVar1 = (ulonglong)uVar4 << 0x20;
      lVar10 = CONCAT44(uVar4,uVar4);
      uVar7 = *(uint *)(unaff_r6[9] + uVar6 * 8 + 4);
      uVar6 = uVar7 & 0x7fffffff;
      if (_FUN_0c200228 <= uVar6 && (uint)(uVar4 == 0) <= _FUN_0c200228 - uVar6) {
        uVar7 = 0xfffffff4;
        goto LAB_0c20007a;
      }
      uVar7 = uVar7 + 0x8007fff4;
    }
LAB_0c20006e:
    uVar3 = (undefined4)((ulonglong)lVar10 >> 0x20);
    if (uVar7 == 6) goto LAB_0c1ffff0;
    lVar1 = lVar10;
    if (1 < uVar7 - 2) goto LAB_0c20007a;
  } while( true );
code_r0x0c200164:
  *piVar8 = *piVar8 + 1;
  uVar6 = uVar7;
  if (*(int *)(unaff_r7 + 0x78) != 0) {
    lVar10 = FUN_0c1ffe60(*(undefined4 *)(unaff_r7 + 0x24),iVar5,piVar8,uVar7);
LAB_0c200192:
    uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
    uVar3 = (undefined4)lVar10;
    iVar5 = *piVar8 + -1;
    lVar10 = CONCAT44(iVar5,uVar3);
    *piVar8 = iVar5;
    if (iVar5 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                   piVar8,uVar7);
      lVar10 = CONCAT44(extraout_r1_00,uVar3);
    }
  }
  goto LAB_0c200080;
}


