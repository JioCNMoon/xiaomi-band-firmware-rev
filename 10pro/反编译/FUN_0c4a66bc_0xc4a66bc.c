// FUN_0c4a66bc @ 0xc4a66bc  (thumb)

void FUN_0c4a66bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
code_r0x0c4a66bc:
  FUN_0c12a8bc(param_1,0x40,0x2cb417c4,param_4);
  uRam200d3760 = *(undefined4 *)(unaff_r10 + 0xc);
  iVar4 = unaff_r5;
  iVar5 = unaff_r8;
LAB_0c4a6666:
  unaff_r4 = unaff_r4 + 0x40;
  unaff_r5 = iVar4 + 0x1c;
  unaff_r8 = iVar5 + 0x1c;
  unaff_r6 = unaff_r6 + 1;
  if (unaff_r4 == unaff_r9) {
    return;
  }
  iVar1 = FUN_0c3ff490();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x20) = *unaff_r6;
    *(int *)(iVar4 + 0x24) = unaff_r4;
    unaff_r10 = unaff_r5;
  }
  else {
    *(undefined4 *)(iVar5 + 0x20) = *unaff_r6;
    *(int *)(iVar5 + 0x24) = unaff_r4;
    unaff_r10 = unaff_r8;
  }
  iVar4 = unaff_r5;
  iVar5 = unaff_r8;
  switch(*(undefined4 *)(unaff_r10 + 0xc)) {
  case 0xe:
    iVar1 = FUN_0c9dcf1c();
    if (iVar1 == 0) {
      uVar2 = FUN_0c125c38(0x2cbaa6c4);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbad3dc);
    }
    iVar1 = *(int *)(unaff_r10 + 8);
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar3 = func_0x0c4c9518(iVar1);
      if ((iVar3 != 0) && (iRam201130a8 != 0)) {
        FUN_0c12a8bc(iVar1,0x40,0x2cb417c4,*(undefined4 *)(unaff_r7 + 4));
        uRam200d375c = *(undefined4 *)(unaff_r10 + 0xc);
        goto LAB_0c4a6666;
      }
    }
    uRam200d375c = 9999;
    goto LAB_0c4a6666;
  default:
    *(undefined4 *)(unaff_r10 + 8) = 0;
    goto LAB_0c4a6666;
  case 0x15:
    iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
    iVar3 = FUN_0c9dcf28();
    if ((iVar3 == 0) && (iVar1 != 0)) {
      uVar2 = FUN_0c125c38(0x2cbad3dc);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbaa6c4);
    }
    iVar1 = *(int *)(unaff_r10 + 8);
    if (iVar1 != 0) {
      *(int *)(unaff_r7 + 4) = iVar1;
      iVar1 = func_0x0c4c9518(iVar1,uVar2);
      if ((iVar1 != 0) && (iRam201130a8 != 0)) {
        FUN_0c12a8bc(*(undefined4 *)(unaff_r7 + 4),0x40,0x2cb417c4,uVar2);
        uRam200d3758 = *(undefined4 *)(unaff_r10 + 0xc);
        goto LAB_0c4a6666;
      }
    }
    uRam200d3758 = 9999;
    goto LAB_0c4a6666;
  case 0x16:
    readjust_scroll(unaff_r7 + 8,0xb);
    iVar1 = (**(code **)(iRam200eb658 + 0x24))(*(undefined2 *)(unaff_r7 + 8));
    if (iVar1 == 0) {
      iVar1 = FUN_0c125c38(0x2cb7aa24);
    }
    iVar3 = *(int *)(unaff_r10 + 8);
    if (iVar3 != 0) {
      *(int *)(unaff_r7 + 4) = iVar3;
      iVar3 = func_0x0c4c9518(iVar3,iVar1);
      if ((iVar3 != 0) && (iRam201130a8 != 0)) {
        FUN_0c12a8bc(*(undefined4 *)(unaff_r7 + 4),0x40,0x2cb417c4,iVar1);
        uRam200d3750 = *(undefined4 *)(unaff_r10 + 0xc);
        goto LAB_0c4a6666;
      }
    }
    uRam200d3750 = 9999;
    goto LAB_0c4a6666;
  case 0x17:
    break;
  }
  iVar1 = FUN_0c454360();
  if (iVar1 == 1) {
    uVar2 = 0x2cba92a0;
  }
  else {
    uVar2 = 0x2cba926c;
  }
  param_4 = FUN_0c125c38(uVar2);
  iVar1 = *(int *)(unaff_r10 + 8);
  if (iVar1 != 0) {
    *(int *)(unaff_r7 + 4) = iVar1;
    iVar1 = func_0x0c4c9518(iVar1,param_4);
    if ((iVar1 != 0) && (param_1 = *(undefined4 *)(unaff_r7 + 4), iRam201130a8 != 0))
    goto code_r0x0c4a66bc;
  }
  uRam200d3760 = 9999;
  goto LAB_0c4a6666;
}


