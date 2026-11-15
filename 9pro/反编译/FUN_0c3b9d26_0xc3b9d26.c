//  @ 0xc3b9d26  (thumb)

void FUN_0c3b9d26(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar5;
  int *unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar4 = 0;
  }
  else {
    iVar5 = *(int *)(unaff_r6 + 0x10);
    iVar4 = iVar5 + param_1 * 0x24;
    *(undefined1 *)(iVar5 + param_1 * 0x24) = unaff_r4;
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
      (**(code **)(iVar5 + 0x74))();
    }
  }
  if (*unaff_r9 == 1) {
    iVar4 = *(int *)(unaff_r6 + 0x10);
    func_0x0c068350(unaff_r7 + 4,0x40,0x2c74be01);
  }
  if (*unaff_r9 == 2) {
    uVar3 = 0x2c74bea1;
    goto LAB_0c3b9d98;
  }
  if (iVar4 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar4 + 0x20);
  piVar1 = (int *)func_0x0c071170(0x6c);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0x2c6a911d;
LAB_0c3b9db8:
    func_0x0c06b0e8(3,uVar3,0x2c64a7b2,0x2c74c740);
  }
  else {
    *unaff_r7 = 0x80;
    unaff_r7[1] = 0xc;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    iVar2 = func_0x0c3002bc(unaff_r7 + 4,0x447);
    if (-1 < iVar2) {
      *piVar1 = iVar2;
      piVar1[1] = iVar5;
      piVar1[0x19] = (int)&UNK_0c433225;
      piVar1[0x1a] = iVar4;
      iVar5 = func_0x0c092900(iVar5,piVar1 + 2,iVar2);
      if (iVar5 == 0) {
        piVar1[2] = (int)piVar1;
        func_0x0c06b0e8(6,0x2c74bec5,0x2c64a7b2,0x2c74c740);
        *(int **)(iVar4 + 0xc) = piVar1;
        pad_all(piVar1);
        return;
      }
      func_0x0c083370(iVar2);
      func_0x0c070790(piVar1);
      uVar3 = 0x2c6ef0f5;
      goto LAB_0c3b9db8;
    }
    func_0x0c06b0e8(3,0x2c6ef0d7,0x2c64a7b2,0x2c74c740);
    func_0x0c070790(piVar1);
  }
  uVar3 = 0x2c74beec;
LAB_0c3b9d98:
  func_0x0c06b0e8(3,uVar3,0x2c64a7b2,0x2c74c6e4);
  return;
}


