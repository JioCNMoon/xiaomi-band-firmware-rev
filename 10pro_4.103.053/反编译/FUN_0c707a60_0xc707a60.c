// FUN_0c707a60 @ 0xc707a60  (thumb)

void FUN_0c707a60(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_38 [2];
  undefined1 uStack_36;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = 0x2cdd57bc;
  FUN_0ca4ef40(6,0,0x2cc4ddf0,0x2cc797a8);
  piVar11 = piRam20109d18;
  if (param_2 == 0) {
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    if (piRam20109d18 != (int *)0x0) {
      if (*piRam20109d18 != 0) {
        func_0x0c596b38();
        *piVar11 = 0;
      }
      if (piVar11[1] != 0) {
        func_0x0c596b38();
        piVar11[1] = 0;
      }
      if (piVar11[2] != 0) {
        func_0x0c596b38();
        piVar11[2] = 0;
      }
      func_0x0c596b38(piVar11);
    }
    uRam20109d14 = 0;
    piRam20109d18 = (int *)0x0;
    return;
  }
  iRam20109d20 = param_2;
  if (piRam20109d18 != (int *)0x0) {
    if (*piRam20109d18 != 0) {
      func_0x0c596b38();
      *piVar11 = 0;
    }
    if (piVar11[1] != 0) {
      func_0x0c596b38();
      piVar11[1] = 0;
    }
    if (piVar11[2] != 0) {
      func_0x0c596b38();
      piVar11[2] = 0;
    }
    func_0x0c596b38(piVar11);
    piRam20109d18 = (int *)0x0;
  }
  piVar11 = (int *)*param_3;
  if ((piVar11 != (int *)0x0) && (piVar5 = (int *)func_0x0c596910(0x24), piVar5 != (int *)0x0)) {
    iVar7 = piVar11[1];
    iVar8 = piVar11[2];
    iVar10 = piVar11[3];
    *piVar5 = *piVar11;
    piVar5[1] = iVar7;
    piVar5[2] = iVar8;
    piVar5[3] = iVar10;
    iVar7 = piVar11[5];
    iVar8 = piVar11[6];
    iVar10 = piVar11[7];
    piVar5[4] = piVar11[4];
    piVar5[5] = iVar7;
    piVar5[6] = iVar8;
    piVar5[7] = iVar10;
    piVar5[8] = piVar11[8];
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = 0;
    if (*piVar11 == 0) {
LAB_0c707b22:
      if (piVar11[1] == 0) {
LAB_0c707b42:
        if (piVar11[2] == 0) goto FUN_0c707560;
        iVar7 = func_0x0c5975d8();
        iVar8 = func_0x0c596910(iVar7 + 1);
        piVar5[2] = iVar8;
        if (iVar8 != 0) {
          func_0x0c595e30(iVar8,piVar11[2],iVar7 + 1);
          goto FUN_0c707560;
        }
        if (*piVar5 != 0) goto LAB_0c707bc0;
        goto LAB_0c707bc8;
      }
      iVar7 = func_0x0c5975d8();
      iVar8 = func_0x0c596910(iVar7 + 1);
      piVar5[1] = iVar8;
      if (iVar8 != 0) {
        func_0x0c595e30(iVar8,piVar11[1],iVar7 + 1);
        goto LAB_0c707b42;
      }
      if (*piVar5 != 0) {
LAB_0c707bc0:
        func_0x0c596b38();
        *piVar5 = 0;
        goto LAB_0c707bc8;
      }
    }
    else {
      iVar7 = func_0x0c5975d8();
      iVar8 = func_0x0c596910(iVar7 + 1);
      *piVar5 = iVar8;
      if (iVar8 != 0) {
        func_0x0c595e30(iVar8,*piVar11,iVar7 + 1);
        goto LAB_0c707b22;
      }
LAB_0c707bc8:
      if (piVar5[1] != 0) {
        func_0x0c596b38();
        piVar5[1] = 0;
      }
    }
    if (piVar5[2] != 0) {
      func_0x0c596b38();
      piVar5[2] = 0;
    }
    func_0x0c596b38(piVar5);
  }
  piVar5 = (int *)0x0;
FUN_0c707560:
  uRam20109d14 = param_3[1];
  piRam20109d18 = piVar5;
  iRam20109d1c = FUN_0c704b90();
  if (iRam20109d20 == 0) {
    uVar1 = 0x2cc4ddbc;
  }
  else {
    if (piRam20109d18 != (int *)0x0) {
      func_0x0c5972e8();
      func_0x0c5974f0(iRam20109d20);
      uVar1 = func_0x0c595bb0(iRam20109d20);
      FUN_0c909258();
      uVar2 = func_0x0c596de8(iRam20109d20);
      uVar3 = func_0x0c596fa0(iRam20109d20);
      func_0x0c596248(uVar1,uVar2,uVar3);
      func_0x0c596cf0(uVar1,0x10);
      func_0x0c595b40(uVar1,0);
      if ((piRam20109d18 != (int *)0x0) && (iRam20109d1c != 0)) {
        uVar2 = FUN_0ca41974(0x2cc4ddd4);
        FUN_0c5f96d8(uVar1,uVar2,1,0,0);
      }
      uVar3 = FUN_0c707334(uVar1,piRam20109d18,uRam20109d14);
      piVar11 = piRam20109d18;
      uVar2 = func_0x0c597170(uVar1);
      func_0x0c5966a0(uVar2,0xffffff,0);
      FUN_0c909364(uVar2,0x20119f8c,0xff,0);
      func_0x0c596248(uVar2,0x130,0x200007d1);
      func_0x0c596ca0(uVar2,0);
      pcVar6 = (char *)*piVar11;
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
        uVar4 = FUN_0ca41974(0x2cc4dd70);
        func_0x0c595c20(uVar2,uVar4);
      }
      else {
        func_0x0c595c20(uVar2);
      }
      func_0x0c596ac8(uVar2,uVar3,0xd,0,0);
      func_0x0c5974f0(uVar2);
      FUN_0ca61a5c(1,&uStack_30);
      if (-iStack_2c < (int)(uint)((uint)piVar11[4] < uStack_30)) {
        uVar9 = 0x66;
      }
      else {
        uVar9 = 0xff;
      }
      _auStack_38 = CONCAT12(uVar9,CONCAT11(uVar9,uVar9));
      func_0x0c5966a0(uVar2,_auStack_38,0);
      piVar11 = piRam20109d18;
      if (piRam20109d18 != (int *)0x0) {
        if (((char *)piRam20109d18[2] != (char *)0x0) && (*(char *)piRam20109d18[2] != '\0')) {
          uVar3 = func_0x0c595bb0(uVar1);
          func_0x0c596248(uVar3,0x130,0x200007d1);
          func_0x0c595b70(uVar3,1);
          func_0x0c596128(uVar3,0);
          func_0x0c595d68(uVar3,0,0);
          func_0x0c596f60(uVar3,0);
          func_0x0c597288(uVar3,0);
          func_0x0c5975c0(uVar3,0);
          func_0x0c595bc8(uVar3,0);
          func_0x0c596568(uVar3,0);
          func_0x0c595d88(uVar3,0);
          func_0x0c596f00(uVar3,2,0);
          func_0x0c597180(uVar3,2,0);
          func_0x0c5964b8(uVar3,0x10);
          func_0x0c596ac8(uVar3,uVar2,0xd,2,0x10);
          uVar2 = func_0x0c5965a8(uVar3);
          func_0x0c5963e8(uVar2,0x2cc4dbf0);
          uVar4 = func_0x0c597170(uVar3);
          func_0x0c5966a0(uVar4,0xffffff,0);
          FUN_0c909364(uVar4,0x20119f74,0xff,0);
          func_0x0c596248(uVar4,0x108,0x200007d1);
          func_0x0c595c20(uVar4,piVar11[2]);
          func_0x0c5962d0(uVar4,0xfffffffd,0);
          func_0x0c596ca0(uVar4,0);
          FUN_0ca61a5c(1,&uStack_30);
          if (-iStack_2c < (int)(uint)((uint)piVar11[4] < uStack_30)) {
            func_0x0c5966a0(uVar4,0x666666);
            uVar4 = 0x7f;
          }
          else {
            func_0x0c5966a0(uVar4,0x999999);
            uVar4 = 0xff;
          }
          func_0x0c596790(uVar2,uVar4,0);
          uVar2 = uVar3;
          if (piRam20109d18 == (int *)0x0) {
            return;
          }
        }
        piVar11 = piRam20109d18;
        if (((char *)piRam20109d18[1] != (char *)0x0) && (*(char *)piRam20109d18[1] != '\0')) {
          uVar1 = func_0x0c595bb0(uVar1);
          func_0x0c596248(uVar1,0x130,0x200007d1);
          func_0x0c595b70(uVar1,1);
          func_0x0c596128(uVar1,0);
          func_0x0c595d68(uVar1,0,0);
          func_0x0c596f60(uVar1,0);
          func_0x0c597288(uVar1,0);
          func_0x0c5975c0(uVar1,0);
          func_0x0c595bc8(uVar1,0);
          func_0x0c596568(uVar1,0);
          func_0x0c595d88(uVar1,0);
          func_0x0c596f00(uVar1,2,0);
          func_0x0c597180(uVar1,2,0);
          func_0x0c5964b8(uVar1,0x10);
          func_0x0c596ac8(uVar1,uVar2,0xd,0,8);
          uVar2 = func_0x0c5965a8(uVar1);
          func_0x0c5963e8(uVar2,0x2cc4dbc4);
          uVar1 = func_0x0c597170(uVar1);
          func_0x0c5966a0(uVar1,0xffffff,0);
          FUN_0c909364(uVar1,0x20119f74,0xff,0);
          func_0x0c596248(uVar1,0x108,0x200007d1);
          func_0x0c595c20(uVar1,piVar11[1]);
          func_0x0c5962d0(uVar1,0xfffffffd,0);
          func_0x0c596ca0(uVar1,0);
          FUN_0ca61a5c(1,&uStack_30);
          if (-iStack_2c < (int)(uint)((uint)piVar11[4] < uStack_30)) {
            func_0x0c5966a0(uVar1,0x666666);
            uVar1 = 0x7f;
          }
          else {
            func_0x0c5966a0(uVar1,0x999999);
            uVar1 = 0xff;
          }
          func_0x0c596790(uVar2,uVar1,0);
        }
      }
      return;
    }
    uVar1 = 0x2cc4ddc8;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd57ac,uVar1);
  return;
}


