//  @ 0xc3b9d72  (thumb)

void FUN_0c3b9d72(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int iVar4;
  
  if (*unaff_r9 == 1) {
    unaff_r5 = *(int *)(unaff_r6 + 0x10);
    func_0x0c068350(unaff_r7 + 4,0x40,0x2c74be01);
  }
  if (*unaff_r9 == 2) {
    uVar3 = 0x2c74bea1;
    goto LAB_0c3b9d98;
  }
  if (unaff_r5 == 0) {
    return;
  }
  iVar4 = *(int *)(unaff_r5 + 0x20);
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
      piVar1[1] = iVar4;
      piVar1[0x19] = (int)&UNK_0c433225;
      piVar1[0x1a] = unaff_r5;
      iVar4 = func_0x0c092900(iVar4,piVar1 + 2,iVar2);
      if (iVar4 == 0) {
        piVar1[2] = (int)piVar1;
        func_0x0c06b0e8(6,0x2c74bec5,0x2c64a7b2,0x2c74c740);
        *(int **)(unaff_r5 + 0xc) = piVar1;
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


