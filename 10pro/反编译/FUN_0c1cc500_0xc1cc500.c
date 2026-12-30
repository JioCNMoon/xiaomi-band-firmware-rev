// FUN_0c1cc500 @ 0xc1cc500  (thumb)

int * FUN_0c1cc500(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack_80;
  longlong lStack_78;
  undefined8 auStack_70 [9];
  
  uVar7 = FUN_0c1ca944(param_1,&lStack_78);
  if ((int)uVar7 != 0) {
    return (int *)0x0;
  }
  piVar1 = (int *)*param_6;
  uVar4 = param_6[1];
  if (uVar4 < 0xfffffff5) {
    if (uVar4 < 3) goto LAB_0c1cc532;
    if (uVar4 + 0xb < 0x12) goto LAB_0c1cc660;
    lVar8 = CONCAT44(uVar4 + 0x7ff8000c,piVar1);
  }
  else {
    *piVar1 = *piVar1 + 1;
LAB_0c1cc660:
    uVar7 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar1);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar2 == 6) {
      return (int *)0x0;
    }
    if (iVar2 + 0xbU < 0x12) {
      if (iVar2 != 0) goto LAB_0c1cc67a;
LAB_0c1cc532:
      lVar8 = FUN_0c67ddd8();
    }
    else {
      lVar8 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar7);
    }
  }
  uVar5 = (undefined4)lVar8;
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20) & 0x7fffffff;
  iVar2 = FUN_0c67e3e0(uVar5,uVar4,0xffffffff,0x7fefffff);
  lStack_78 = lVar8;
  if ((iVar2 == 0) && (iVar2 = FUN_0c67e3cc(uVar5,uVar4,0xffffffff,0x7fefffff), iVar2 == 0)) {
    lVar8 = FUN_0c680438(uVar5);
    uVar5 = (undefined4)((ulonglong)lVar8 >> 0x20);
    uVar6 = (undefined4)lVar8;
    lStack_78 = lVar8;
    iVar2 = FUN_0c67e3b8(uVar6,uVar5,0,0);
    if ((iVar2 != 0) && (iVar2 = FUN_0c67e390(uVar6,uVar5,0,0x40590000), iVar2 != 0)) {
      lStack_78 = fusion_center_subscribe_all(uVar6,uVar5,0,0x409db000);
      lVar8 = lStack_78;
    }
  }
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20);
  piVar1 = (int *)lVar8;
  piVar3 = (int *)FUN_0c67e40c(piVar1,uVar4);
  lVar9 = FUN_0c67ddd8();
  if (lVar8 == lVar9) {
    uVar4 = 0;
    piVar1 = piVar3;
  }
  else if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
           0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(piVar1 == (int *)0x0)) {
    uVar4 = uVar4 + 0x8007fff4;
  }
  else {
    uVar4 = 0xfffffff4;
    piVar1 = (int *)0x0;
  }
  uVar7 = FUN_0c1ca9e0(param_1,1,param_3,param_4,auStack_70,1,1);
  if ((int)uVar7 < 0) {
    return (int *)0x0;
  }
  if ((int)uVar7 != 0) {
    if (uVar4 < 0xfffffff5) {
      if (uVar4 < 3) goto LAB_0c1cc726;
      if (uVar4 + 0xb < 0x12) goto LAB_0c1cc6f4;
      uVar7 = CONCAT44(uVar4 + 0x7ff8000c,piVar1);
    }
    else {
      *piVar1 = *piVar1 + 1;
LAB_0c1cc6f4:
      uVar7 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar1,uVar4);
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      piVar1 = (int *)uVar7;
      if (iVar2 == 6) {
        return (int *)0x0;
      }
      if (iVar2 + 0xbU < 0x12) {
        if (iVar2 != 0) {
LAB_0c1cc67a:
          heapcheck();
          return (int *)0x0;
        }
LAB_0c1cc726:
        uVar7 = FUN_0c67ddd8(piVar1);
      }
      else {
        uVar7 = CONCAT44(iVar2 + 0x7ff8000c,piVar1);
      }
    }
    uStack_80 = (undefined4)uVar7;
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20) & 0x7fffffff;
    iVar2 = FUN_0c67e3e0(uStack_80,uVar4,0xffffffff,0x7fefffff);
    if ((iVar2 == 0) && (iVar2 = FUN_0c67e3cc(uStack_80,uVar4,0xffffffff,0x7fefffff), iVar2 == 0)) {
      auStack_70[0] = FUN_0c680438(uStack_80);
      uVar7 = FUN_0c1b4c18(auStack_70,1);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      piVar1 = (int *)uVar7;
      goto joined_r0x0c1cc6ae;
    }
  }
  piVar1 = (int *)0x0;
  uVar4 = 0x7ff80000;
joined_r0x0c1cc6ae:
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
    piVar1 = (int *)ActResBP(param_1,0x2cb3afc8);
    return piVar1;
  }
  if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
     (iVar2 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar2, iVar2 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  piVar3 = (int *)FUN_0c67e40c(piVar1,uVar4);
  lVar8 = FUN_0c67ddd8();
  if (lVar8 != CONCAT44(uVar4,piVar1)) {
    if (0x7fefffff < (uVar4 & 0x7fffffff) &&
        (uint)(piVar1 == (int *)0x0) <= 0x7ff00000 - (uVar4 & 0x7fffffff)) {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
      return (int *)0x0;
    }
    *(int **)(param_3 + 0x20) = piVar1;
    *(uint *)(param_3 + 0x24) = uVar4 + 0x8007fff4;
    if (0xfffffff4 < uVar4 + 0x8007fff4) {
      *piVar1 = *piVar1 + 1;
      return piVar1;
    }
    return piVar1;
  }
  *(int **)(param_3 + 0x20) = piVar3;
  *(undefined4 *)(param_3 + 0x24) = 0;
  return piVar3;
}


