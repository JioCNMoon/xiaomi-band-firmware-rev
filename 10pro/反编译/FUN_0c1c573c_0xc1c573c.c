// FUN_0c1c573c @ 0xc1c573c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c1c573c(undefined4 param_1,undefined8 *param_2,int *param_3,uint param_4,undefined4 param_5,
       undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined8 uVar5;
  
  if (param_4 < 0xfffffff5) {
    if (param_4 < 3) {
      uVar5 = func_0x0c67ddd8(param_3);
      uVar1 = 0;
      goto LAB_0c1c5780;
    }
    if (0x11 < param_4 + 0xb) {
      *(int **)param_2 = param_3;
      *(uint *)((int)param_2 + 4) = param_4 + 0x7ff8000c;
      return 0;
    }
  }
  else {
    *param_3 = *param_3 + 1;
  }
  uVar5 = func_0x0c1c4fdc();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar2 == 6) {
    uVar1 = 0xffffffff;
    uVar5 = 0x7ff8000000000000;
LAB_0c1c5780:
    *param_2 = uVar5;
    return uVar1;
  }
  if (0x11 < iVar2 + 0xbU) {
    uVar5 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar5);
LAB_0c1c5768:
    *param_2 = uVar5;
    return 0;
  }
  if (iVar2 == 0) {
    uVar5 = func_0x0c67ddd8();
    goto LAB_0c1c5768;
  }
  FUN_0c12bcb8();
  piVar3 = (int *)*unaff_r4;
  uVar4 = unaff_r4[1];
  if (uVar4 < 0xfffffff5) {
    if (uVar4 < 3) {
      uVar5 = func_0x0c67ddd8(piVar3);
    }
    else {
      if (uVar4 + 0xb < 0x12) goto LAB_0c1c57da;
      uVar5 = CONCAT44(uVar4 + 0x7ff8000c,piVar3);
    }
  }
  else {
    *piVar3 = *piVar3 + 1;
LAB_0c1c57da:
    uVar5 = func_0x0c1c4fdc(param_6._3_1_);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar2 == 6) {
      return 0;
    }
    if (iVar2 + 0xbU < 0x12) {
      if (iVar2 != 0) {
        FUN_0c12bcb8();
        piVar3 = (int *)*unaff_r5;
        uVar4 = unaff_r5[1];
        if (uVar4 < 0xfffffff5) {
          if (uVar4 < 3) {
            uVar5 = func_0x0c67ddd8(piVar3);
            goto LAB_0c1c5896;
          }
          if (0x11 < uVar4 + 0xb) {
            uVar5 = CONCAT44(uVar4 + 0x7ff8000c,piVar3);
            goto LAB_0c1c5896;
          }
        }
        else {
          *piVar3 = *piVar3 + 1;
        }
        uVar5 = func_0x0c1c4fdc();
        iVar2 = (int)((ulonglong)uVar5 >> 0x20);
        if (iVar2 == 6) {
          return 0;
        }
        if (iVar2 + 0xbU < 0x12) {
          if (iVar2 != 0) {
            FUN_0c12bcb8();
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
            halt_baddata();
          }
          uVar5 = func_0x0c67ddd8();
        }
        else {
          uVar5 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar5);
        }
LAB_0c1c5896:
        uVar4 = (uint)((ulonglong)uVar5 >> 0x20) & 0x7fffffff;
        iVar2 = func_0x0c67e3e0((int)uVar5,uVar4,0xffffffff,0x7fefffff);
        if ((iVar2 == 0) &&
           (iVar2 = func_0x0c67e3cc((int)uVar5,uVar4,0xffffffff,0x7fefffff), iVar2 == 0)) {
          return 1;
        }
        return 0;
      }
      uVar5 = func_0x0c67ddd8();
      iVar2 = func_0x0c67e3e0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      goto joined_r0x0c1c581c;
    }
    uVar5 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar5);
  }
  iVar2 = func_0x0c67e3e0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
joined_r0x0c1c581c:
  if (iVar2 != 0) {
    return 1;
  }
  return 0;
}


