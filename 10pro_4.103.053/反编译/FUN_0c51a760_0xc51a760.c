// FUN_0c51a760 @ 0xc51a760  (thumb)

int FUN_0c51a760(int param_1,undefined4 param_2,byte *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  
  iVar1 = FUN_0ca4ea60(param_3,0x2cc102b8);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca57fd4(0x100);
    func_0x0c596378(uVar2,param_3);
    iVar1 = FUN_0c4c2a44(param_1,uVar2,0);
    if (iVar1 == 0) {
      uVar7 = 0x51;
      uVar2 = 0x2cc28578;
      iVar1 = 0;
      goto LAB_0c51a86c;
    }
    FUN_0ca57f88(uVar2);
    if (param_4 == (undefined1 *)0x0) {
      return iVar1;
    }
    *param_4 = 2;
    return iVar1;
  }
  iVar1 = FUN_0ca4ea60(param_3,0x2cc1eb38);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca57fd4(0x100);
    func_0x0c596378(uVar2,param_3);
    iVar1 = FUN_0c4c2c08(uVar2);
    if (iVar1 == 0) {
      do {
        uVar7 = 0x5a;
        uVar2 = 0x2cc285f4;
LAB_0c51a86c:
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc284d0,uVar7,uVar2,0x2cc284fc,0x2cd054b0,0x2cc284e8);
        FUN_0ca3dfe4(0x2cc285b8,uVar7,iVar1);
      } while( true );
    }
    FUN_0ca57f88(uVar2);
    if (param_4 == (undefined1 *)0x0) {
      return iVar1;
    }
    *param_4 = 3;
    return iVar1;
  }
  iVar1 = FUN_0ca4ea60(param_3,0x2cbf3588);
  if ((iVar1 != 0) || (iVar1 = FUN_0ca4ea60(param_3,0x2cbf3590), iVar1 != 0)) {
    iVar1 = func_0x0c5975d8(param_3);
    iVar1 = FUN_0ca57fd4(iVar1 + 1);
    func_0x0c596378(iVar1,param_3);
    if (param_4 == (undefined1 *)0x0) {
      return iVar1;
    }
    iVar3 = FUN_0ca4ea60(param_3,0x2cbf3588);
    if (iVar3 == 0) {
      uVar5 = 5;
    }
    else {
      uVar5 = 4;
    }
    *param_4 = uVar5;
    return iVar1;
  }
  iVar1 = FUN_0ca4ea60(param_3,0x2ccf38d0);
  if (iVar1 != 0) {
    iVar1 = func_0x0c5975d8(param_3);
    iVar1 = FUN_0ca57fd4(iVar1 + 1);
    func_0x0c596378(iVar1,param_3);
    if (param_4 == (undefined1 *)0x0) {
      return iVar1;
    }
    *param_4 = 6;
    return iVar1;
  }
  iVar1 = func_0x0c5975d8(param_3);
  iVar3 = *param_3 - 0x2f;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  if ((0xff - iVar3) - iVar1 < 0) {
    return 0;
  }
  iVar1 = FUN_0ca4ed4c(param_2);
  iStack_2c = iVar1;
  iVar3 = FUN_0ca57fd4(0x100);
  piVar6 = *(int **)(param_5 + 0x10);
  if (piVar6 == (int *)0x0) {
    FUN_0ca4ee20(iVar3,param_2,iVar1);
    *(undefined1 *)(iVar3 + iStack_2c) = 0;
    if ((0 < iStack_2c) && (*(char *)(iVar3 + iStack_2c + -1) != '/')) {
      FUN_0ca4e92c(iVar3,0x2cbef188,0xff - iStack_2c);
      iStack_2c = func_0x0c5975d8(iVar3);
    }
    iVar1 = iStack_2c;
    if (param_1 != 0) {
      FUN_0ca4e92c(iVar3,param_1,0xff - iStack_2c);
      iVar1 = func_0x0c5975d8(iVar3);
      iStack_2c = iVar1;
    }
  }
  else {
    piStack_24 = &iStack_2c;
    iStack_28 = iVar3;
    if (*(code **)(*piVar6 + 0x18) == (code *)0xc51a655) {
      if (iVar3 != 0) {
        if ((int)((uint)*(byte *)(piVar6 + 1) << 0x1f) < 0) {
          if (piVar6[2] == 0) goto LAB_0c51a900;
          iVar4 = piVar6[3];
        }
        else {
          if (*(byte *)(piVar6 + 1) >> 1 == 0) goto LAB_0c51a900;
          iVar4 = (int)piVar6 + 5;
        }
        FUN_0ca4ee20(iVar3,iVar4,iVar1);
        *(undefined1 *)(iVar3 + iStack_2c) = 0;
        iVar1 = iStack_2c;
      }
    }
    else {
      (**(code **)(*piVar6 + 0x18))(piVar6,&iStack_28,&piStack_24);
      iVar1 = iStack_2c;
    }
  }
LAB_0c51a900:
  if ((*param_3 != 0x2f) && (iVar1 < 0xff)) {
    FUN_0ca4ee80(iVar3,0x2cbef188);
    iVar1 = iStack_2c + 1;
    iStack_2c = iVar1;
  }
  iVar1 = FUN_0ca4eea8(param_3,iVar3,iVar1);
  if (iVar1 == 0) {
    FUN_0ca4ee20(iVar3,param_3,0xff);
  }
  else {
    FUN_0ca4e92c(iVar3,param_3,0xff - iStack_2c);
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 1;
  }
  return iVar3;
}


