// FUN_0c2c9770 @ 0xc2c9770  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c9770(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r6;
  int iVar5;
  undefined4 in_r12;
  undefined4 in_cr4;
  undefined1 auStack_428 [1028];
  
  *(int *)(param_1 + 0xbc) = param_2;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (param_2 == 0) {
    unaff_r6 = 0;
  }
  if (param_2 != 0) {
    unaff_r6 = param_3;
  }
  iVar5 = param_1 + 0xb0;
  if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0c2c98b2;
LAB_0c2c979e:
  uVar4 = (uint)*(byte *)(param_1 + 0x184);
  if (param_2 == 0) goto LAB_0c2c98da;
  *(uint *)(param_1 + 0xc0) = unaff_r6;
  if (uVar4 == 0) goto LAB_0c2c9884;
LAB_0c2c97b2:
  unaff_r6 = 0;
  uVar3 = param_3;
LAB_0c2c97b4:
  if (0x7f < **(byte **)(param_1 + 0xb0)) {
    *(undefined4 *)(param_1 + 200) = 0x2cb4fc4c;
    if (param_2 != 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      FUN_0c2bb930(param_1,0xfffffffd);
LAB_0c2c998c:
      long_page(param_1,*(undefined4 *)(param_1 + 200));
    }
    *(int *)(param_1 + 0xc0) = param_2;
    FUN_0c2bb930(param_1,0xfffffffd);
LAB_0c2c995c:
    FUN_0c2be6bc(param_1,*(undefined4 *)(param_1 + 200));
    return;
  }
  *(undefined1 *)(param_1 + 0x184) = 0;
  iVar1 = FUN_0c22fe20(iVar5);
  param_3 = uVar3;
  if (param_2 != 0) goto LAB_0c2c988e;
  unaff_r6 = unaff_r6 + (0x400 - *(int *)(param_1 + 0xc0));
  do {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    while (iVar1 != 1) {
      if (iVar1 != 0) {
        FUN_0c2bb930(param_1,iVar1);
        if (param_2 == 0) goto LAB_0c2c995c;
        goto LAB_0c2c998c;
      }
      if (unaff_r6 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xb4) != 0) goto LAB_0c2c979e;
LAB_0c2c98b2:
      uVar2 = *(uint *)(param_1 + 0x160);
      while (uVar2 == 0) {
        FUN_0c2c6ae0(param_1);
        uVar2 = FUN_0c2c6e1c(param_1);
        uVar4 = *(uint *)(param_1 + 0x148);
        *(uint *)(param_1 + 0x160) = uVar2;
        if (uVar4 != 0x49444154) goto LAB_0c2c98d2;
      }
      iVar1 = *(int *)(param_1 + 0x2d0);
      if (*(uint *)(param_1 + 0x2d8) <= uVar2) {
        uVar2 = *(uint *)(param_1 + 0x2d8);
      }
      if (iVar1 == 0) {
LAB_0c2c990a:
        iVar1 = FUN_0c2be940(param_1,uVar2);
        if (iVar1 == 0) {
          long_page(param_1,0x2cb4ffcc);
          coprocessor_moveto2(0xc,0xb,param_3,in_r12,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        func_0x0c4c8980(iVar1,0,uVar2);
        *(int *)(param_1 + 0x2d0) = iVar1;
        *(uint *)(param_1 + 0x2d4) = uVar2;
      }
      else if (*(uint *)(param_1 + 0x2d4) < uVar2) {
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined4 *)(param_1 + 0x2d4) = 0;
        FUN_0c2bea8c(param_1,iVar1);
        goto LAB_0c2c990a;
      }
      FUN_0c2c215c(param_1,iVar1,uVar2);
      FUN_0c2bb694(param_1,iVar1,uVar2);
      *(int *)(param_1 + 0xb0) = iVar1;
      *(uint *)(param_1 + 0xb4) = uVar2;
      param_3 = (uint)*(byte *)(param_1 + 0x184);
      *(uint *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) - uVar2;
      if (param_2 == 0) {
        *(undefined1 **)(param_1 + 0xbc) = auStack_428;
        *(undefined4 *)(param_1 + 0xc0) = 0x400;
        if (param_3 == 0) goto LAB_0c2c98e8;
        uVar3 = param_3;
        if (uVar2 != 0) goto LAB_0c2c97b4;
        iVar1 = FUN_0c22fe20(iVar5,0);
        goto LAB_0c2c98f0;
      }
      *(uint *)(param_1 + 0xc0) = unaff_r6;
      if ((param_3 != 0) && (uVar2 != 0)) goto LAB_0c2c97b2;
LAB_0c2c9884:
      iVar1 = FUN_0c22fe20(iVar5,0);
      unaff_r6 = 0;
LAB_0c2c988e:
      unaff_r6 = unaff_r6 + *(int *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    *(undefined4 *)(param_1 + 0xbc) = 0;
    uVar4 = *(uint *)(param_1 + 0xb4);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 8;
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 8;
    if ((uVar4 != 0) || (uVar4 = *(uint *)(param_1 + 0x160), uVar4 != 0)) {
      FUN_0c2be6bc(param_1,0x2cb5019c);
    }
    if (unaff_r6 == 0) {
      return;
    }
    if (param_2 == 0) {
      FUN_0c2be6bc(param_1,0x2cb501b4);
      return;
    }
LAB_0c2c98d2:
    FUN_0c2be4d4(param_1,0x2cb50184);
LAB_0c2c98da:
    param_3 = 0x400;
    *(undefined1 **)(param_1 + 0xbc) = auStack_428;
    *(undefined4 *)(param_1 + 0xc0) = 0x400;
    uVar3 = 0x400;
    if (uVar4 != 0) goto LAB_0c2c97b4;
LAB_0c2c98e8:
    iVar1 = FUN_0c22fe20(iVar5,0);
LAB_0c2c98f0:
    unaff_r6 = unaff_r6 + (0x400 - *(int *)(param_1 + 0xc0));
  } while( true );
}


