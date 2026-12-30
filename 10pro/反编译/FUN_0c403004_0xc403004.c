// FUN_0c403004 @ 0xc403004  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c403004(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r8;
  int *piStack00000000;
  
  piStack00000000 = (int *)*unaff_r8;
  FUN_0c130d20(param_1,0x2cb8891c,0x2cb88208,0x2cd1995c);
  iVar5 = *unaff_r8;
  for (piVar1 = (int *)func_0x0c4c9050(0x200cec64); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c4c8810(0x200cec64,piVar1)) {
    if (iVar5 == *piVar1) {
      FUN_0c130d20(6,0x2cb88a2c,0x2cb88208,0x2cd1995c);
      iVar5 = func_0x0c4c9050(0x200cec64);
      goto joined_r0x0c403050;
    }
  }
  piVar1 = (int *)func_0x0c4c91a0(0x200cec64);
  if (piVar1 == (int *)0x0) {
    piStack00000000 = piVar1;
    FUN_0c130d20(6,0x2cb8893c,0x2cb88208,0x2cd1995c);
    piStack00000000 = (int *)0x1;
    FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c);
    return 0;
  }
  iVar5 = unaff_r8[1];
  iVar2 = unaff_r8[2];
  iVar3 = unaff_r8[3];
  *piVar1 = *unaff_r8;
  piVar1[1] = iVar5;
  piVar1[2] = iVar2;
  piVar1[3] = iVar3;
  iVar5 = unaff_r8[5];
  iVar2 = unaff_r8[6];
  iVar3 = unaff_r8[7];
  piVar1[4] = unaff_r8[4];
  piVar1[5] = iVar5;
  piVar1[6] = iVar2;
  piVar1[7] = iVar3;
  iVar5 = func_0x0c4c9050(0x200cec64);
  while (iVar5 != 0) {
    if ((uint)piVar1[1] < *(uint *)(iVar5 + 4)) {
      func_0x0c4c8f20(0x200cec64,piVar1,iVar5);
      break;
    }
    iVar5 = func_0x0c4c8810(0x200cec64);
  }
  iVar5 = iRam2010d38c;
  if (iRam2010d38c != 0) {
    iVar5 = func_0x0c4c81e0(iRam2010d38c,0);
  }
  piVar1[7] = iVar5;
  if ((code *)piVar1[4] != (code *)0x0) {
    (*(code *)piVar1[4])(piVar1,iVar5,piVar1[2]);
    iVar5 = piVar1[7];
  }
  if ((code *)piVar1[6] != (code *)0x0) {
    (*(code *)piVar1[6])(piVar1,iVar5,piVar1[2]);
    iVar5 = piVar1[7];
  }
  if (piVar1[3] != 0) {
    func_0x0c4c8960(iVar5,8);
    func_0x0c4c83f0(piVar1[7],piVar1[3],4,piVar1);
    iVar5 = piVar1[7];
  }
  func_0x0c4c8960(iVar5,1);
  piStack00000000 = (int *)0x1;
  FUN_0c130d20(6,0x2cb8893c,0x2cb88208,0x2cd1995c);
  piStack00000000 = (int *)0x1;
  FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c);
  if (cRam2010d38a != '\0') goto LAB_0c40314e;
  iVar5 = func_0x0c4c8df0(0x200cec64);
  if (iVar5 == 0) {
FUN_0c40325c:
    if (iRam2010d384 == 0) goto LAB_0c40314e;
LAB_0c4031bc:
    if (*(int *)(iRam2010d384 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(iRam2010d384 + 0x1c),1);
      FUN_0c130d20(6,0x2cb8898c,0x2cb88208,0x2cd1995c);
    }
  }
  else {
    iVar5 = func_0x0c4c9050(0x200cec64);
    uVar4 = _FUN_0c4032b0;
    if (iVar5 == 0) {
LAB_0c40324e:
      piStack00000000 = (int *)uVar4;
      FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
      goto FUN_0c40325c;
    }
    iVar5 = func_0x0c4c8c50(0x200cec64);
    if (iVar5 == 0) {
      uVar4 = 0x2cbdcf74;
      goto LAB_0c40324e;
    }
    if (iRam2010d384 == iVar5) goto LAB_0c40314e;
    if (iRam2010d384 != 0) goto LAB_0c4031bc;
  }
  iVar5 = func_0x0c4c8df0(0x200cec64);
  if (iVar5 == 0) {
    iRam2010d384 = 0;
  }
  else {
    iVar5 = func_0x0c4c9050(0x200cec64);
    if (iVar5 == 0) {
      piStack00000000 = (int *)0x2cba2be4;
      iVar5 = 0;
    }
    else {
      iVar5 = func_0x0c4c8c50(0x200cec64);
      if (iVar5 != 0) {
        iRam2010d384 = iVar5;
        if ((*(int *)(iVar5 + 0x1c) != 0) && (cRam2010d380 == '\0')) {
          func_0x0c4c8e30(*(int *)(iVar5 + 0x1c),0xff);
          func_0x0c4c91b0(*(undefined4 *)(iRam2010d384 + 0x1c),1);
          FUN_0c130d20(6,0x2cb889a8,0x2cb88208,0x2cd1995c);
        }
        goto LAB_0c40314e;
      }
      piStack00000000 = (int *)0x2cbdcf74;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4);
    iRam2010d384 = iVar5;
  }
LAB_0c40314e:
  iVar5 = children();
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cb88a08,0x2cb88208,0x2cd1995c);
    uRam2010d389 = 1;
  }
  else {
    FUN_0c130d20(6,0x2cb889c0,0x2cb88208,0x2cd1995c);
    if ((cRam2010d38a == '\0') && (cRam2010d380 == '\0')) {
      FUN_0c402e2c();
      FUN_0c130d20(6,0x2cb889e0,0x2cb88208,0x2cd1995c);
    }
  }
  return 1;
joined_r0x0c403050:
  if (iVar5 == 0) {
LAB_0c403072:
    piStack00000000 = (int *)0x0;
    FUN_0c130d20(6,0x2cb8895c,0x2cb88208,0x2cd1995c);
    return 1;
  }
  if ((uint)piVar1[1] < *(uint *)(iVar5 + 4)) {
    func_0x0c4c8f20(0x200cec64,piVar1,iVar5);
    goto LAB_0c403072;
  }
  iVar5 = func_0x0c4c8810(0x200cec64);
  goto joined_r0x0c403050;
}


