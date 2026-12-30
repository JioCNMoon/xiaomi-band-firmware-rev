// FUN_0c1c5f60 @ 0xc1c5f60  (thumb)

undefined8 FUN_0c1c5f60(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  uint *unaff_r4;
  uint *puVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  ulonglong *unaff_r7;
  undefined1 in_ZR;
  undefined1 in_CY;
  ulonglong uVar10;
  undefined8 extraout_d7;
  longlong unaff_d8;
  undefined8 uVar11;
  longlong lVar12;
  longlong *in_stack_00000004;
  
  uVar11 = CONCAT44(param_2,param_1);
code_r0x0c1c5f60:
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if ((bool)in_CY && !(bool)in_ZR) {
    *(int *)unaff_r7 = (int)uVar11;
    *(int *)((int)unaff_r7 + 4) = iVar6 + 0x7ff8000c;
    uVar10 = *unaff_r7;
    puVar8 = unaff_r4;
    goto LAB_0c1c5f6e;
  }
  if (iVar6 == 0) {
LAB_0c1c5f66:
    uVar3 = FUN_0c67ddd8();
    uVar10 = (ulonglong)uVar3;
    puVar8 = unaff_r4;
LAB_0c1c5f6e:
    do {
      unaff_d8 = FUN_0c6814d0((int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20),(int)uVar10);
      uVar3 = (uint)((ulonglong)unaff_d8 >> 0x20);
      iVar6 = (int)unaff_d8;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 <= unaff_r5) {
        uVar5 = FUN_0c67e40c(iVar6,uVar3);
        lVar12 = FUN_0c67ddd8();
        if (unaff_d8 == lVar12) {
          uVar7 = 0;
        }
        else {
          uVar5 = 0;
          if ((uVar3 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)(iVar6 == 0)) {
            return CONCAT44(uVar3 + 0x8007fff4,iVar6);
          }
          uVar7 = 0xfffffff4;
        }
        goto LAB_0c1c601e;
      }
      unaff_r4 = puVar8 + 2;
      piVar4 = (int *)*unaff_r4;
      uVar3 = puVar8[3];
      if (0xfffffff4 < uVar3) {
        *piVar4 = *piVar4 + 1;
LAB_0c1c5f4e:
        uVar11 = FUN_0c1c4fdc();
        iVar6 = (int)((ulonglong)uVar11 >> 0x20);
        if (iVar6 == 6) {
          uVar5 = 0;
          uVar7 = 6;
LAB_0c1c601e:
          return CONCAT44(uVar7,uVar5);
        }
        uVar3 = iVar6 + 0xb;
        in_CY = 0x10 < uVar3;
        in_ZR = uVar3 == 0x11;
        goto code_r0x0c1c5f60;
      }
      if (uVar3 < 3) goto LAB_0c1c5f66;
      if (uVar3 + 0xb < 0x12) goto LAB_0c1c5f4e;
      uVar10 = ZEXT48(piVar4);
      puVar8 = unaff_r4;
    } while( true );
  }
  heapcheck();
  vrev(extraout_d7,2);
  uVar1 = *(undefined1 *)((int)unaff_r7 + 0x1f);
  uVar3 = *(uint *)((int)in_stack_00000004 + 4);
  lVar12 = *in_stack_00000004;
  lVar2 = *in_stack_00000004;
  uVar5 = extraout_r1;
  if (uVar3 < 0xfffffff5) {
    lVar2 = *in_stack_00000004;
    if (0x11 < uVar3 + 0xb) {
LAB_0c1c60ac:
      uVar7 = (undefined4)lVar2;
      iVar9 = (int)((ulonglong)lVar2 >> 0x20) + 0x7ff8000c;
      iVar6 = FUN_0c67e3e0(uVar7,iVar9,uVar7,iVar9,uVar5,unaff_r5);
      if (iVar6 != 0) {
        return 0x100000000;
      }
      iVar6 = FUN_0c67e390(uVar7,iVar9,0,0xc1e00000);
      if (iVar6 != 0) {
        return 0x100000000;
      }
      iVar6 = FUN_0c67e3cc(uVar7,iVar9,0xffc00000,0x41dfffff);
      if (iVar6 != 0) {
        return 0x100000000;
      }
      iVar6 = FUN_0c67e40c(uVar7,iVar9);
      goto LAB_0c1c6094;
    }
    if (3 < (int)uVar3) {
      if (uVar3 != 6) goto LAB_0c1c60f8;
      return 0x600000000;
    }
  }
  else {
    **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
    lVar12 = lVar2;
  }
  while (iVar6 = (int)lVar12, lVar12 < 0) {
LAB_0c1c60f8:
    do {
      lVar12 = FUN_0c1c4fdc(uVar1);
      iVar6 = (int)((ulonglong)lVar12 >> 0x20);
      if (iVar6 == 6) {
        return 0x600000000;
      }
      lVar2 = lVar12;
      if (0x11 < iVar6 + 0xbU) goto LAB_0c1c60ac;
    } while (0x3ffffffff < lVar12);
  }
LAB_0c1c6094:
  if ((1 < iVar6 - 1U) && (iVar6 != 4)) {
    return 0x100000000;
  }
  return 0x100000001;
}


