//  @ 0xc3b9cf8  (thumb)

void FUN_0c3b9cf8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c434c78(0x2c64bce6);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c74be2f,0x2c64a7b2,0x2c74c6e4);
      return;
    }
    iVar1 = 2;
  }
  if (*unaff_r5 != 2) {
    if (*unaff_r5 < 10) {
      return;
    }
    iVar4 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(unaff_r6 + 8) == '\0') {
      if (iVar4 == 0) {
        return;
      }
      if (*(code **)(iVar4 + 4) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar4 + 4))();
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    if (*(code **)(iVar4 + 0x6c) == (code *)0x0) {
      return;
    }
    (**(code **)(iVar4 + 0x6c))(iVar1);
    return;
  }
  piVar6 = *(int **)(unaff_r5 + 0x10);
  if (*piVar6 == 3) {
    uVar2 = 4;
    uVar3 = 0x2c74be5c;
    goto LAB_0c3b9e9e;
  }
  if (*piVar6 == 4) {
    iVar5 = *(int *)(unaff_r6 + 0x10);
    iVar4 = iVar5 + iVar1 * 0x24;
    *(char *)(iVar5 + iVar1 * 0x24) = (char)iVar1;
    *(int *)(iVar4 + 0x10) = unaff_r6;
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    func_0x0c068350(unaff_r7 + 4,0x40,0x2c74be94);
    if (*(code **)(iVar5 + 0x74) != (code *)0x0) {
      (**(code **)(iVar5 + 0x74))(iVar1,0,0);
    }
  }
  else {
    iVar4 = 0;
  }
  if (*piVar6 == 1) {
    iVar4 = *(int *)(unaff_r6 + 0x10);
    func_0x0c068350(unaff_r7 + 4,0x40,0x2c74be01);
  }
  if (*piVar6 == 2) {
    uVar3 = 0x2c74bea1;
  }
  else {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar4 + 0x20);
    piVar6 = (int *)func_0x0c071170(0x6c);
    if (piVar6 == (int *)0x0) {
      uVar3 = 0x2c6a911d;
LAB_0c3b9db8:
      func_0x0c06b0e8(3,uVar3,0x2c64a7b2,0x2c74c740);
    }
    else {
      *unaff_r7 = 0x80;
      unaff_r7[1] = 0xc;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      iVar5 = func_0x0c3002bc(unaff_r7 + 4,0x447);
      if (-1 < iVar5) {
        *piVar6 = iVar5;
        piVar6[1] = iVar1;
        piVar6[0x19] = (int)&UNK_0c433225;
        piVar6[0x1a] = iVar4;
        iVar1 = func_0x0c092900(iVar1,piVar6 + 2,iVar5);
        if (iVar1 == 0) {
          piVar6[2] = (int)piVar6;
          func_0x0c06b0e8(6,0x2c74bec5,0x2c64a7b2,0x2c74c740);
          *(int **)(iVar4 + 0xc) = piVar6;
          pad_all(piVar6);
          return;
        }
        func_0x0c083370(iVar5);
        func_0x0c070790(piVar6);
        uVar3 = 0x2c6ef0f5;
        goto LAB_0c3b9db8;
      }
      func_0x0c06b0e8(3,0x2c6ef0d7,0x2c64a7b2,0x2c74c740);
      func_0x0c070790(piVar6);
    }
    uVar3 = 0x2c74beec;
  }
  uVar2 = 3;
LAB_0c3b9e9e:
  func_0x0c06b0e8(uVar2,uVar3,0x2c64a7b2,0x2c74c6e4);
  return;
}


