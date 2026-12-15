// FUN_0c166414 @ 0xc166414  (thumb)

int FUN_0c166414(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c17a2e4(0x278);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 << 0x1f < 0) {
    uVar6 = *param_1;
    *(int *)iVar1 = iVar1;
    func_0x0c1963a4(uVar6,iVar1);
    *(int *)(iVar1 + 0x274) = *(int *)(iVar1 + 0x274) + 1;
    func_0x0c195b54(iVar1,0x1c051e69,1,0,1,0);
    FUN_0c179364(0x1c052051,iVar1);
    if (param_2 << 0x1e < 0) goto LAB_0c16648c;
LAB_0c166438:
    if (-1 < param_2 << 0x1d) goto joined_r0x0c16657c;
LAB_0c166504:
    iVar4 = param_1[2];
    uVar6 = *param_1;
    if (iVar4 == 0) {
      FUN_0c175ce8(4,0x2cbde458,499,0x2cd82394,0x2cbde58c);
      goto joined_r0x0c16657c;
    }
    iVar2 = FUN_0c167c20(iVar4);
    if (iVar2 != 2) {
      piVar3 = (int *)FUN_0c1676cc(iVar4);
      iVar2 = *piVar3;
      *(int *)(iVar1 + 0xcc) = iVar2;
      if (iVar2 < 1) {
        FUN_0c175ce8(3,0x2cbde458,0x202,0x2cd82394,0x2cbde5f8);
      }
      else {
        *(int *)(iVar1 + 0x130) = iVar4;
        FUN_0c167c30(iVar4,2);
        *(int *)(iVar1 + 0xd0) = iVar1;
        func_0x0c195cdc(uVar6,iVar1 + 0xd0,*(undefined4 *)(iVar1 + 0xcc));
        *(int *)(iVar1 + 0x274) = *(int *)(iVar1 + 0x274) + 1;
        func_0x0c195ec4(iVar1 + 0xd0,1,0x1c0520b5);
        FUN_0c175ce8(4,0x2cbde458,0x20e,0x2cd82394,0x2cbde614);
      }
      goto joined_r0x0c16657c;
    }
    FUN_0c175ce8(3,0x2cbde458,0x1fb,0x2cd82394,0x2cbde5a0);
    uVar6 = 0x8a;
    uVar5 = 0x2cbde5d4;
LAB_0c1666a2:
    FUN_0c175ce8(3,0x2cbde458,uVar6,0x2cd823c0,uVar5,0xffffffea);
  }
  else {
    if (-1 < param_2 << 0x1e) goto LAB_0c166438;
LAB_0c16648c:
    uVar5 = *param_1;
    uVar6 = param_1[1];
    *(undefined4 *)(iVar1 + 200) = uVar6;
    piVar3 = (int *)FUN_0c1456f0(uVar6);
    iVar4 = *piVar3;
    *(int *)(iVar1 + 0x60) = iVar4;
    if (iVar4 < 1) {
      FUN_0c175ce8(4,0x2cbde458,0x1bb,0x2cd823ac,0x2cbde528);
      goto LAB_0c166438;
    }
    iVar4 = FUN_0c145504(uVar6);
    if (iVar4 == 0) {
      FUN_0c175ce8(3,0x2cbde458,0x1c0,0x2cd823ac,0x2cbde53c);
      uVar6 = 0x85;
      uVar5 = 0x2cbde554;
      goto LAB_0c1666a2;
    }
    FUN_0c145524(uVar6);
    *(int *)(iVar1 + 0x68) = iVar1;
    func_0x0c195cdc(uVar5,iVar1 + 0x68,*(undefined4 *)(iVar1 + 0x60));
    *(int *)(iVar1 + 0x274) = *(int *)(iVar1 + 0x274) + 1;
    func_0x0c195ec4(iVar1 + 0x68,2,0x1c052075);
    FUN_0c175ce8(4,0x2cbde458,0x1cc,0x2cd823ac,0x2cbde574);
    FUN_0c145244(uVar6,0x1c051eb5,0x36,iVar1 + 0x60);
    if (param_2 << 0x1d < 0) goto LAB_0c166504;
joined_r0x0c16657c:
    if (param_2 << 0x1c < 0) {
      iVar4 = param_1[3];
      uVar6 = *param_1;
      if (iVar4 == 0) {
        FUN_0c175ce8(4,0x2cbde458,0x230,0x2cd82360,0x2cbde630);
      }
      else {
        iVar2 = FUN_0c167c20(iVar4);
        if (iVar2 == 2) {
          FUN_0c175ce8(3,0x2cbde458,0x238,0x2cd82360,0x2cbde648);
          uVar6 = 0x8f;
          uVar5 = 0x2cbde67c;
          goto LAB_0c1666a2;
        }
        piVar3 = (int *)FUN_0c1676cc(iVar4);
        iVar2 = *piVar3;
        *(int *)(iVar1 + 0x134) = iVar2;
        if (iVar2 < 1) {
          FUN_0c175ce8(3,0x2cbde458,0x23f,0x2cd82360,0x2cbde6a0);
        }
        else {
          *(int *)(iVar1 + 0x198) = iVar4;
          FUN_0c167c30(iVar4,2);
          *(int *)(iVar1 + 0x138) = iVar1;
          func_0x0c195cdc(uVar6,iVar1 + 0x138,*(undefined4 *)(iVar1 + 0x134));
          *(int *)(iVar1 + 0x274) = *(int *)(iVar1 + 0x274) + 1;
          func_0x0c195ec4(iVar1 + 0x138,1,0x1c0520fd);
          FUN_0c175ce8(4,0x2cbde458,0x24b,0x2cd82360,0x2cbde6bc);
        }
      }
    }
    if ((-1 < param_2 << 0x19) || (iVar4 = FUN_0c16618c(param_1,iVar1), -1 < iVar4)) {
      *(char *)(iVar1 + 0x270) = (char)param_2;
      return iVar1;
    }
    FUN_0c175ce8(3,0x2cbde458,0x99,0x2cd823c0,0x2cbde6d8,iVar4);
  }
  FUN_0c17a334(iVar1);
  return 0;
}


