// FUN_0c28c140 @ 0xc28c140  (thumb)

undefined4
FUN_0c28c140(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[7] == 0) {
    iVar6 = param_1[8];
    iVar5 = FUN_0ca57fd4(iVar6);
    param_1[9] = iVar5;
    iVar2 = FUN_0ca57fd4(iVar6 << 1);
    param_1[10] = iVar2;
    if ((iVar5 == 0) || (iVar2 == 0)) {
      FUN_0ca57f88();
      FUN_0ca57f88(iVar5);
      FUN_0c28bfb8(param_1,0xfffffffc,0x2cbf6e20);
    }
    else {
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[7] = iVar6;
      param_1[0x25] = 0;
      iVar5 = FUN_0c28d238(param_1 + 0x1b,0x1f,0x2cbe76e4,0x38);
      if (iVar5 == 0) goto LAB_0c28c150;
      FUN_0ca57f88(param_1[10]);
      FUN_0ca57f88(param_1[9]);
      param_1[7] = 0;
      FUN_0c28bfb8(param_1,0xfffffffc,0x2cbf6e20);
    }
LAB_0c28c1e4:
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c28c150:
    uVar4 = param_1[0x1c];
    if (uVar4 < 2) {
      iVar5 = FUN_0c28c054(param_1);
      if (iVar5 == -1) goto LAB_0c28c1e4;
      uVar4 = param_1[0x1c];
      if (uVar4 != 0) {
        if (uVar4 != 1) goto LAB_0c28c156;
        iVar5 = param_1[0xb];
        if (iVar5 == 0) goto LAB_0c28c17e;
        uVar1 = param_1[10];
        pcVar3 = (char *)param_1[0x1b];
        param_1[1] = uVar1;
        goto LAB_0c28c166;
      }
    }
    else {
LAB_0c28c156:
      pcVar3 = (char *)param_1[0x1b];
      if ((*pcVar3 == '\x1f') && (pcVar3[1] == -0x75)) {
        FUN_0c28d080(param_1 + 0x1b);
        param_1[0xb] = 0;
        param_1[0xc] = 2;
      }
      else {
        iVar5 = param_1[0xb];
        if (iVar5 == 0) {
LAB_0c28c17e:
          param_1[0x1c] = 0;
          param_1[0x10] = 1;
          *param_1 = 0;
        }
        else {
          uVar1 = param_1[10];
          param_1[1] = uVar1;
LAB_0c28c166:
          func_0x0c595e30(uVar1,pcVar3,uVar4,iVar5,param_4);
          param_1[0xb] = 1;
          *param_1 = param_1[0x1c];
          param_1[0x1c] = 0;
          param_1[0xc] = 1;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


