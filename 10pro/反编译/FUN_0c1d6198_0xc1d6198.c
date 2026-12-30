// FUN_0c1d6198 @ 0xc1d6198  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c1d6198(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  if (param_4 == 0) {
LAB_0c1d61aa:
    uVar7 = FUN_0c67ddd8(param_3);
LAB_0c1d61b4:
    piVar3 = (int *)*param_6;
    uVar4 = param_6[1];
  }
  else if (param_4 + 0xb < 0x12) {
    if ((param_4 == 0xffffffff) && (*(short *)((int)param_3 + 6) == 4)) {
      param_4 = param_3[9];
      param_3 = (int *)param_3[8];
      if (param_4 == 0) goto LAB_0c1d61aa;
      if (0x11 < param_4 + 0xb) goto LAB_0c1d62de;
    }
    uVar8 = ActResBP(param_1,0x2cb3b0a8);
    if ((int)(uVar8 >> 0x20) == 6) {
      return (int)uVar8;
    }
LAB_0c1d62a4:
    iVar1 = (int)(uVar8 >> 0x20);
    param_3 = (int *)uVar8;
    if (uVar8 < 0x300000000) goto LAB_0c1d61aa;
    if (iVar1 + 0xbU < 0x12) goto LAB_0c1d62ec;
    piVar3 = (int *)*param_6;
    uVar4 = param_6[1];
    uVar7 = CONCAT44(iVar1 + 0x7ff8000c,param_3);
  }
  else {
LAB_0c1d62de:
    uVar8 = CONCAT44(param_4,param_3);
    if (param_4 < 0xfffffff5) goto LAB_0c1d62a4;
    iVar1 = *param_3 + 1;
    *param_3 = iVar1;
LAB_0c1d62ec:
    uVar7 = FUN_0c1c4fdc(param_1,iVar1,(int)uVar8,(int)(uVar8 >> 0x20));
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 6) {
      return 0;
    }
    if (0x11 < iVar1 + 0xbU) {
      uVar7 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar7);
      goto LAB_0c1d61b4;
    }
    if (iVar1 != 0) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar7 = FUN_0c67ddd8();
    piVar3 = (int *)*param_6;
    uVar4 = param_6[1];
  }
  if (0xfffffff4 < uVar4) {
    lVar9 = CONCAT44(uVar4,piVar3);
    *piVar3 = *piVar3 + 1;
    goto LAB_0c1d621e;
  }
  lVar9 = CONCAT44(uVar4,piVar3);
  if (uVar4 + 0xb < 0x12) {
    if ((int)uVar4 < 4) goto LAB_0c1d621e;
    if (uVar4 == 6) {
      return 0;
    }
    do {
      do {
        lVar9 = FUN_0c1c4fdc(param_1);
        iVar1 = (int)((ulonglong)lVar9 >> 0x20);
        if (iVar1 == 6) {
          return 0;
        }
        if (0x11 < iVar1 + 0xbU) goto LAB_0c1d61c8;
      } while (0x3ffffffff < lVar9);
LAB_0c1d621e:
      uVar4 = (uint)lVar9;
    } while (lVar9 < 0);
  }
  else {
LAB_0c1d61c8:
    uVar2 = (undefined4)lVar9;
    iVar6 = (int)((ulonglong)lVar9 >> 0x20) + 0x7ff8000c;
    iVar1 = FUN_0c67e3e0(uVar2,iVar6,uVar2,iVar6);
    if (iVar1 != 0) {
      uVar4 = 0;
      goto LAB_0c1d622a;
    }
    iVar1 = FUN_0c67e390(uVar2,iVar6,0,0xc1e00000);
    if ((iVar1 != 0) || (iVar1 = FUN_0c67e3cc(uVar2,iVar6,0xffc00000,0x41dfffff), iVar1 != 0))
    goto LAB_0c1d631a;
    uVar4 = FUN_0c67e40c(uVar2,iVar6);
  }
  if (100 < uVar4) {
LAB_0c1d631a:
    uVar2 = FUN_0c1cf28c(param_1,0x2cb3b38c);
    return uVar2;
  }
LAB_0c1d622a:
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  piVar3 = (int *)uVar7;
  iVar1 = FUN_0c67e3b8(piVar3,uVar5 & 0x7fffffff,0xd6e2ef50,0x444b1ae4);
  if (iVar1 != 0) {
    if ((uVar5 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar5 & 0x7fffffff) < (uint)(piVar3 == (int *)0x0)) {
      uVar5 = uVar5 + 0x8007fff4;
      uVar7 = FUN_0c1bdc28(param_1,0,piVar3,uVar5,0);
      uVar2 = (undefined4)uVar7;
      if ((0xfffffff4 < uVar5) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar3,uVar5);
      }
    }
    else {
      uVar2 = FUN_0c1bdc28(param_1,0,0,0xfffffff4,0);
    }
    return uVar2;
  }
  uVar2 = FUN_0c1d5704(piVar3,param_1,10,uVar4,2);
  return uVar2;
}


