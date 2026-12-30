// FUN_0c1d5f48 @ 0xc1d5f48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c1d5f48(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            longlong *param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  if (param_4 == 0) {
LAB_0c1d5f5a:
    uVar8 = FUN_0c67ddd8(param_3);
  }
  else if (param_4 + 0xb < 0x12) {
    if ((param_4 == 0xffffffff) && (*(short *)((int)param_3 + 6) == 4)) {
      param_4 = param_3[9];
      param_3 = (int *)param_3[8];
      if (param_4 == 0) goto LAB_0c1d5f5a;
      if (0x11 < param_4 + 0xb) goto LAB_0c1d611a;
    }
    uVar10 = ActResBP(param_1,0x2cb3b0a8);
    if ((int)(uVar10 >> 0x20) == 6) {
      return (int)uVar10;
    }
LAB_0c1d5fe0:
    iVar5 = (int)(uVar10 >> 0x20);
    param_3 = (int *)uVar10;
    if (uVar10 < 0x300000000) goto LAB_0c1d5f5a;
    if (iVar5 + 0xbU < 0x12) goto LAB_0c1d6128;
    uVar8 = CONCAT44(iVar5 + 0x7ff8000c,param_3);
  }
  else {
LAB_0c1d611a:
    uVar10 = CONCAT44(param_4,param_3);
    if (param_4 < 0xfffffff5) goto LAB_0c1d5fe0;
    iVar5 = *param_3 + 1;
    *param_3 = iVar5;
LAB_0c1d6128:
    uVar8 = FUN_0c1c4fdc(param_1,iVar5,(int)uVar10,(int)(uVar10 >> 0x20));
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar5 == 6) {
      return 0;
    }
    if (iVar5 + 0xbU < 0x12) {
      if (iVar5 != 0) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar8 = FUN_0c67ddd8();
    }
    else {
      uVar8 = CONCAT44(iVar5 + 0x7ff8000c,(int)uVar8);
    }
  }
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  uVar4 = *(uint *)((int)param_6 + 4);
  lVar9 = *param_6;
  if (uVar4 == 3) goto LAB_0c1d60c0;
  if (uVar4 < 0xfffffff5) {
    lVar1 = *param_6;
    if (uVar4 + 0xb < 0x12) {
      if ((int)uVar4 < 4) goto LAB_0c1d5fb0;
      if (uVar4 == 6) {
        return 0;
      }
      goto LAB_0c1d5f98;
    }
LAB_0c1d5ffc:
    uVar3 = (undefined4)lVar1;
    iVar2 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0c67e3e0(uVar3,iVar2,uVar3,iVar2);
    if (((iVar5 != 0) || (iVar5 = FUN_0c67e390(uVar3,iVar2,0,0xc1e00000), iVar5 != 0)) ||
       (iVar5 = FUN_0c67e3cc(uVar3,iVar2,0xffc00000,0x41dfffff), iVar5 != 0)) {
      iVar5 = FUN_0c67e3e0(piVar6,uVar7 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar5 != 0) ||
         (iVar5 = FUN_0c67e3cc(piVar6,uVar7 & 0x7fffffff,0xffffffff,0x7fefffff), iVar5 != 0))
      goto LAB_0c1d60c0;
      goto LAB_0c1d60ac;
    }
    iVar5 = FUN_0c67e40c(uVar3,iVar2);
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
LAB_0c1d5f98:
    do {
      do {
        lVar9 = FUN_0c1c4fdc(param_1);
        iVar5 = (int)((ulonglong)lVar9 >> 0x20);
        if (iVar5 == 6) {
          return 0;
        }
        lVar1 = lVar9;
        if (0x11 < iVar5 + 0xbU) goto LAB_0c1d5ffc;
      } while (3 < iVar5);
LAB_0c1d5fb0:
      iVar5 = (int)lVar9;
    } while (lVar9 < 0);
  }
  iVar2 = FUN_0c67e3e0(piVar6,uVar7 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar2 == 0) &&
     (iVar2 = FUN_0c67e3cc(piVar6,uVar7 & 0x7fffffff,0xffffffff,0x7fefffff), iVar2 == 0)) {
    if (iVar5 - 1U < 100) {
      uVar3 = FUN_0c1d5704(piVar6,param_1,10,iVar5,1);
      return uVar3;
    }
LAB_0c1d60ac:
    uVar3 = FUN_0c1cf28c(param_1,0x2cb3b38c);
    return uVar3;
  }
LAB_0c1d60c0:
  if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
      0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(piVar6 == (int *)0x0)) {
    uVar7 = uVar7 + 0x8007fff4;
    uVar8 = FUN_0c1bdc28(param_1,0,piVar6,uVar7,0);
    uVar3 = (undefined4)uVar8;
    if ((0xfffffff4 < uVar7) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar6,uVar7);
    }
  }
  else {
    uVar3 = FUN_0c1bdc28(param_1,0,0,0xfffffff4,0);
  }
  return uVar3;
}


