//  @ 0xc2c90b0  (thumb)

int * FUN_0c2c90b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar6;
  
  if (in_ZR == '\0') {
    iVar1 = func_0x0c083584();
    if (iVar1 == 0) {
      piVar5 = (int *)0x0;
LAB_0c2c90c4:
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76);
    }
    else {
      func_0x0c083488();
      uVar2 = func_0x0c486638();
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      for (; unaff_r4 < *(int *)(unaff_r7 + 4); unaff_r4 = unaff_r4 + 1) {
        func_0x0c4349c0(unaff_r7 + 0x10,0,8);
        func_0x0c4785a4(unaff_r4,unaff_r7 + 0x10,10);
        func_0x0c478536(unaff_r7 + 0x10,0x2c6daf4a,8);
        iVar1 = func_0x0c083584();
        if ((iVar1 == 0) || (iVar3 = func_0x0c083584(iVar1,0x2c6db257), iVar3 == 0)) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76);
          break;
        }
        iVar4 = func_0x0c434c78();
        if (iVar4 == 0) {
          piVar5 = (int *)func_0x0c07110c(1,0x28);
          if (piVar5 == (int *)0x0) {
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76);
            return (int *)0x0;
          }
          iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
          *piVar5 = iVar3;
          iVar3 = func_0x0c083584(iVar1,0x2c6db298);
          if (iVar3 == 0) goto LAB_0c2c90c4;
          iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
          piVar5[2] = iVar3;
          iVar3 = func_0x0c083584(iVar1,0x2c6db278);
          if (iVar3 == 0) goto LAB_0c2c90c4;
          iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
          piVar5[1] = iVar3;
          iVar3 = func_0x0c083584(iVar1,0x2c6daf64);
          if (iVar3 == 0) goto LAB_0c2c90c4;
          uVar6 = func_0x0c083488();
          *(undefined8 *)(piVar5 + 4) = uVar6;
          iVar3 = func_0x0c083584(iVar1,0x2c6daf71);
          if (iVar3 == 0) goto LAB_0c2c90c4;
          *(bool *)(piVar5 + 8) = *(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0;
          iVar1 = func_0x0c083584(iVar1,0x2c6daf7c);
          if (iVar1 == 0) goto LAB_0c2c90c4;
          func_0x0c083488();
          iVar1 = func_0x0c486638();
          piVar5[9] = iVar1;
          iVar1 = 0;
          goto LAB_0c2c91f0;
        }
      }
      piVar5 = (int *)0x0;
    }
    iVar1 = -1;
LAB_0c2c91f0:
    func_0x0c0834a4();
    if (iVar1 != -1) {
      return piVar5;
    }
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar5 != 0) {
      func_0x0c070790();
      *piVar5 = 0;
    }
    if (piVar5[1] != 0) {
      func_0x0c070790();
      piVar5[1] = 0;
    }
    if (piVar5[2] != 0) {
      func_0x0c070790();
      piVar5[2] = 0;
    }
    func_0x0c070790(piVar5);
  }
  else {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76);
  }
  return (int *)0x0;
}


