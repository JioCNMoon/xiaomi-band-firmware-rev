// FUN_0c09ca50 @ 0xc09ca50  (thumb)

int FUN_0c09ca50(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c0adabc(0x250);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *param_1;
  *(int *)iVar1 = iVar1;
  func_0x0c0c7de8(uVar2,iVar1);
  *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
  func_0x0c0c7860(iVar1,0x1c04f259,1,0,1,0);
  FUN_0c0ad5ec(0x1c04f38d,iVar1);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  piVar3 = (int *)FUN_0c07dc9c(uVar2);
  iVar5 = *piVar3;
  *(int *)(iVar1 + 0x88) = iVar5;
  if (iVar5 < 1) {
    FUN_0c0a9fa0(4,0x2cb3794c,0x16f,0x2cce1694,0x2cb379f8);
    iVar5 = param_1[2];
    uVar2 = *param_1;
    if (iVar5 != 0) goto LAB_0c09cb20;
LAB_0c09cca6:
    FUN_0c0a9fa0(4,0x2cb3794c,0x1a7,0x2cce167c,0x2cb37a5c);
LAB_0c09cb84:
    iVar5 = param_1[3];
    uVar2 = *param_1;
joined_r0x0c09cc72:
    if (iVar5 == 0) {
      FUN_0c0a9fa0(4,0x2cb3794c,0x1e4,0x2cce1648,0x2cb37b00);
    }
    else {
      iVar4 = FUN_0c09e19c(iVar5);
      if (iVar4 == 2) {
        FUN_0c0a9fa0(3,0x2cb3794c,0x1ec,0x2cce1648,0x2cb37b18);
        uVar2 = 0x76;
        uVar6 = 0x2cb37b4c;
        goto LAB_0c09cc38;
      }
      piVar3 = (int *)FUN_0c09dc64(iVar5);
      iVar4 = *piVar3;
      *(int *)(iVar1 + 0x1b0) = iVar4;
      if (iVar4 < 1) {
        FUN_0c0a9fa0(3,0x2cb3794c,499,0x2cce1648,0x2cb37b70);
      }
      else {
        *(int *)(iVar1 + 0x240) = iVar5;
        FUN_0c09e1ac(iVar5,2);
        *(int *)(iVar1 + 0x1b4) = iVar1;
        func_0x0c0c7ed8(uVar2,iVar1 + 0x1b4,*(undefined4 *)(iVar1 + 0x1b0));
        *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
        func_0x0c0c7dc0(iVar1 + 0x1b4,1,0x1c04f3fd);
        FUN_0c0a9fa0(4,0x2cb3794c,0x1ff,0x2cce1648,0x2cb37b8c);
      }
    }
    uStack_28 = *param_1;
    uStack_24 = param_1[1];
    iVar5 = FUN_0c09c9bc(&uStack_28);
    *(int *)(iVar1 + 0x244) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
      return iVar1;
    }
    FUN_0c0a9fa0(3,0x2cb3794c,0x7e,0x2cce16a8,0x2cb37ba8,0);
  }
  else {
    iVar5 = FUN_0c07dab0(uVar2);
    if (iVar5 == 0) {
      FUN_0c0a9fa0(3,0x2cb3794c,0x174,0x2cce1694,0x2cb37a0c);
      uVar2 = 0x6c;
      uVar6 = 0x2cb37a24;
    }
    else {
      FUN_0c07dad0(uVar2);
      *(int *)(iVar1 + 0x90) = iVar1;
      func_0x0c0c7ed8(uVar6,iVar1 + 0x90,*(undefined4 *)(iVar1 + 0x88));
      *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
      func_0x0c0c7dc0(iVar1 + 0x90,2,0x1c04f2cd);
      FUN_0c0a9fa0(4,0x2cb3794c,0x180,0x2cce1694,0x2cb37a44);
      FUN_0c07d800(uVar2,0x1c04f2a5,0x33,iVar1 + 0x88);
      iVar5 = param_1[2];
      uVar2 = *param_1;
      if (iVar5 == 0) goto LAB_0c09cca6;
LAB_0c09cb20:
      iVar4 = FUN_0c09e19c(iVar5);
      if (iVar4 != 2) {
        piVar3 = (int *)FUN_0c09dc64(iVar5);
        iVar4 = *piVar3;
        *(int *)(iVar1 + 0x11c) = iVar4;
        if (0 < iVar4) {
          *(int *)(iVar1 + 0x1ac) = iVar5;
          FUN_0c09e1ac(iVar5,2);
          *(int *)(iVar1 + 0x120) = iVar1;
          func_0x0c0c7ed8(uVar2,iVar1 + 0x120,*(undefined4 *)(iVar1 + 0x11c));
          *(int *)(iVar1 + 0x248) = *(int *)(iVar1 + 0x248) + 1;
          func_0x0c0c7dc0(iVar1 + 0x120,1,0x1c04f3b1);
          FUN_0c0a9fa0(4,0x2cb3794c,0x1c2,0x2cce167c,0x2cb37ae4);
          goto LAB_0c09cb84;
        }
        FUN_0c0a9fa0(3,0x2cb3794c,0x1b6,0x2cce167c,0x2cb37ac8);
        iVar5 = param_1[3];
        uVar2 = *param_1;
        goto joined_r0x0c09cc72;
      }
      FUN_0c0a9fa0(3,0x2cb3794c,0x1af,0x2cce167c,0x2cb37a70);
      uVar2 = 0x71;
      uVar6 = 0x2cb37aa4;
    }
LAB_0c09cc38:
    FUN_0c0a9fa0(3,0x2cb3794c,uVar2,0x2cce16a8,uVar6,0xffffffea);
  }
  FUN_0c0adae4(iVar1);
  return 0;
}


