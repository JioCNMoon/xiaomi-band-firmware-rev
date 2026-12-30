// FUN_0c1d63e8 @ 0xc1d63e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c1d63e8(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  if (param_4 == 0) {
LAB_0c1d63fc:
    uVar7 = FUN_0c67ddd8(param_3);
  }
  else {
    if (param_4 + 0xb < 0x12) {
      if ((param_4 == 0xffffffff) && (*(short *)((int)param_3 + 6) == 4)) {
        param_4 = param_3[9];
        param_3 = (int *)param_3[8];
        if (param_4 == 0) goto LAB_0c1d63fc;
        if (0x11 < param_4 + 0xb) goto LAB_0c1d6530;
      }
      uVar8 = ActResBP(param_1,0x2cb3b0a8);
      if ((int)(uVar8 >> 0x20) == 6) {
        return (int)uVar8;
      }
LAB_0c1d64f6:
      iVar1 = (int)(uVar8 >> 0x20);
      param_3 = (int *)uVar8;
      if (uVar8 < 0x300000000) goto LAB_0c1d63fc;
      if (0x11 < iVar1 + 0xbU) {
        uVar7 = CONCAT44(iVar1 + 0x7ff8000c,param_3);
        piVar2 = (int *)*param_6;
        uVar3 = param_6[1];
        goto joined_r0x0c1d6518;
      }
    }
    else {
LAB_0c1d6530:
      uVar8 = CONCAT44(param_4,param_3);
      if (param_4 < 0xfffffff5) goto LAB_0c1d64f6;
      iVar1 = *param_3 + 1;
      *param_3 = iVar1;
    }
    uVar7 = FUN_0c1c4fdc(param_1,iVar1,(int)uVar8,(int)(uVar8 >> 0x20));
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 6) {
      return 0;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 != 0) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = FUN_0c67ddd8();
      piVar2 = (int *)*param_6;
      uVar3 = param_6[1];
      goto joined_r0x0c1d6518;
    }
    uVar7 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar7);
  }
  piVar2 = (int *)*param_6;
  uVar3 = param_6[1];
joined_r0x0c1d6518:
  if (0xfffffff4 < uVar3) {
    lVar9 = CONCAT44(uVar3,piVar2);
    *piVar2 = *piVar2 + 1;
    goto LAB_0c1d6470;
  }
  lVar9 = CONCAT44(uVar3,piVar2);
  if (uVar3 + 0xb < 0x12) {
    if ((int)uVar3 < 4) goto LAB_0c1d6470;
    if (uVar3 == 6) {
      return 0;
    }
    do {
      do {
        lVar9 = FUN_0c1c4fdc(param_1);
        iVar1 = (int)((ulonglong)lVar9 >> 0x20);
        if (iVar1 == 6) {
          return 0;
        }
        if (0x11 < iVar1 + 0xbU) goto LAB_0c1d641a;
      } while (0x3ffffffff < lVar9);
LAB_0c1d6470:
      uVar3 = (uint)lVar9;
    } while (lVar9 < 0);
  }
  else {
LAB_0c1d641a:
    uVar4 = (undefined4)lVar9;
    iVar6 = (int)((ulonglong)lVar9 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0c67e3e0(uVar4,iVar6,uVar4,iVar6);
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e390(uVar4,iVar6,0,0xc1e00000);
      if (iVar1 == 0) {
        iVar1 = FUN_0c67e3cc(uVar4,iVar6,0xffc00000,0x41dfffff);
        if (iVar1 == 0) {
          uVar3 = FUN_0c67e40c(uVar4,iVar6);
        }
        else {
          uVar3 = 0x7fffffff;
        }
      }
      else {
        uVar3 = 0x80000000;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  piVar2 = (int *)uVar7;
  iVar1 = FUN_0c67e3e0(piVar2,uVar5 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0c67e3cc(piVar2,uVar5 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
    if (param_6[1] == 3) {
      uVar4 = 4;
      iVar1 = 0;
    }
    else {
      if (100 < uVar3) {
        uVar4 = FUN_0c1cf28c(param_1,0x2cb3b38c);
        return uVar4;
      }
      uVar4 = 5;
      iVar1 = uVar3 + 1;
    }
    uVar4 = FUN_0c1d5704(piVar2,param_1,10,iVar1,uVar4);
  }
  else if ((uVar5 & 0x7fffffff) < 0x7ff00000 ||
           0x7ff00000 - (uVar5 & 0x7fffffff) < (uint)(piVar2 == (int *)0x0)) {
    uVar5 = uVar5 + 0x8007fff4;
    uVar7 = FUN_0c1bdc28(param_1,0,piVar2,uVar5,0);
    uVar4 = (undefined4)uVar7;
    if ((0xfffffff4 < uVar5) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar2,uVar5);
    }
  }
  else {
    uVar4 = FUN_0c1bdc28(param_1,0,0,0xfffffff4,0);
  }
  return uVar4;
}


