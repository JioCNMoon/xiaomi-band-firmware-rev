// FUN_0c402ff4 @ 0xc402ff4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c402ff4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = param_1[1];
  iVar3 = *param_1;
  FUN_0c130d20(6,0x2cb8891c,0x2cb88208,0x2cd1995c,iVar3,iVar2);
  iVar5 = *param_1;
  for (piVar1 = (int *)func_0x0c4c9050(0x200cec64); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c4c8810(0x200cec64,piVar1)) {
    if (iVar5 == *piVar1) {
      FUN_0c130d20(6,0x2cb88a2c,0x2cb88208,0x2cd1995c,iVar3,iVar2);
      iVar3 = func_0x0c4c9050(0x200cec64);
      goto joined_r0x0c403050;
    }
  }
  piVar1 = (int *)func_0x0c4c91a0(0x200cec64);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(6,0x2cb8893c,0x2cb88208,0x2cd1995c,0,iVar2);
    FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c,1,0,bRam2010d38a);
    return 0;
  }
  iVar3 = param_1[1];
  iVar2 = param_1[2];
  iVar5 = param_1[3];
  *piVar1 = *param_1;
  piVar1[1] = iVar3;
  piVar1[2] = iVar2;
  piVar1[3] = iVar5;
  iVar3 = param_1[5];
  iVar2 = param_1[6];
  iVar5 = param_1[7];
  piVar1[4] = param_1[4];
  piVar1[5] = iVar3;
  piVar1[6] = iVar2;
  piVar1[7] = iVar5;
  iVar3 = func_0x0c4c9050(0x200cec64);
  while (iVar3 != 0) {
    if ((uint)piVar1[1] < *(uint *)(iVar3 + 4)) {
      func_0x0c4c8f20(0x200cec64,piVar1,iVar3);
      break;
    }
    iVar3 = func_0x0c4c8810(0x200cec64);
  }
  iVar3 = iRam2010d38c;
  if (iRam2010d38c != 0) {
    iVar3 = func_0x0c4c81e0(iRam2010d38c,0);
  }
  piVar1[7] = iVar3;
  if ((code *)piVar1[4] != (code *)0x0) {
    (*(code *)piVar1[4])(piVar1,iVar3,piVar1[2]);
    iVar3 = piVar1[7];
  }
  if ((code *)piVar1[6] != (code *)0x0) {
    (*(code *)piVar1[6])(piVar1,iVar3,piVar1[2]);
    iVar3 = piVar1[7];
  }
  if (piVar1[3] != 0) {
    func_0x0c4c8960(iVar3,8);
    func_0x0c4c83f0(piVar1[7],piVar1[3],4,piVar1);
    iVar3 = piVar1[7];
  }
  func_0x0c4c8960(iVar3,1);
  FUN_0c130d20(6,0x2cb8893c,0x2cb88208,0x2cd1995c,1);
  uVar6 = (uint)bRam2010d38a;
  uVar8 = 1;
  uVar7 = 1;
  FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c,1,1,uVar6);
  if (bRam2010d38a != 0) goto LAB_0c40314e;
  iVar3 = func_0x0c4c8df0(0x200cec64);
  if (iVar3 == 0) {
FUN_0c40325c:
    if (iRam2010d384 == 0) goto LAB_0c40314e;
LAB_0c4031bc:
    if (*(int *)(iRam2010d384 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(iRam2010d384 + 0x1c),1);
      FUN_0c130d20(6,0x2cb8898c,0x2cb88208,0x2cd1995c,uVar7);
    }
  }
  else {
    iVar3 = func_0x0c4c9050(0x200cec64);
    uVar4 = _FUN_0c4032b0;
    if (iVar3 == 0) {
LAB_0c40324e:
      FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar4,uVar8,uVar6);
      uVar7 = uVar4;
      goto FUN_0c40325c;
    }
    iVar3 = func_0x0c4c8c50(0x200cec64);
    if (iVar3 == 0) {
      uVar4 = 0x2cbdcf74;
      goto LAB_0c40324e;
    }
    if (iRam2010d384 == iVar3) goto LAB_0c40314e;
    if (iRam2010d384 != 0) goto LAB_0c4031bc;
  }
  iVar3 = func_0x0c4c8df0(0x200cec64);
  if (iVar3 == 0) {
    iRam2010d384 = 0;
  }
  else {
    iVar3 = func_0x0c4c9050(0x200cec64);
    if (iVar3 == 0) {
      uVar7 = 0x2cba2be4;
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c4c8c50(0x200cec64);
      if (iVar3 != 0) {
        iRam2010d384 = iVar3;
        if ((*(int *)(iVar3 + 0x1c) != 0) && (cRam2010d380 == '\0')) {
          func_0x0c4c8e30(*(int *)(iVar3 + 0x1c),0xff);
          func_0x0c4c91b0(*(undefined4 *)(iRam2010d384 + 0x1c),1);
          FUN_0c130d20(6,0x2cb889a8,0x2cb88208,0x2cd1995c);
        }
        goto LAB_0c40314e;
      }
      uVar7 = 0x2cbdcf74;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar7);
    iRam2010d384 = iVar3;
  }
LAB_0c40314e:
  iVar3 = children();
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb88a08,0x2cb88208,0x2cd1995c,uVar7,uVar8,uVar6);
    uRam2010d389 = 1;
  }
  else {
    FUN_0c130d20(6,0x2cb889c0,0x2cb88208,0x2cd1995c,uVar7,uVar8,uVar6);
    if ((bRam2010d38a == 0) && (cRam2010d380 == '\0')) {
      FUN_0c402e2c();
      FUN_0c130d20(6,0x2cb889e0,0x2cb88208,0x2cd1995c);
    }
  }
  return 1;
joined_r0x0c403050:
  if (iVar3 == 0) {
LAB_0c403072:
    FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c,0,1,bRam2010d38a);
    return 1;
  }
  if ((uint)piVar1[1] < *(uint *)(iVar3 + 4)) {
    func_0x0c4c8f20(0x200cec64,piVar1,iVar3);
    goto LAB_0c403072;
  }
  iVar3 = func_0x0c4c8810(0x200cec64);
  goto joined_r0x0c403050;
}


