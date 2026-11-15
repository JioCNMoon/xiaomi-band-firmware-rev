//  @ 0xc2c9288  (thumb)

int * FUN_0c2c9288(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r7;
  undefined8 uVar6;
  
  *(int *)(unaff_r7 + 4) = unaff_r5;
  *(int *)(unaff_r7 + 8) = unaff_r5;
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  iVar1 = func_0x0c437c80(unaff_r7 + 4);
  if (iVar1 < unaff_r5) {
    uVar5 = 0x2c68ae73;
LAB_0c2c92a2:
    func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c6dcdf4);
    return (int *)0x0;
  }
  iVar1 = *(int *)(unaff_r7 + 4);
  if (iVar1 == 0) {
    uVar5 = 0x2c63b1de;
    goto LAB_0c2c92a2;
  }
  func_0x0c4785a4();
  func_0x0c478536(unaff_r7 + 8,0x2c6daf4a);
  iVar2 = func_0x0c083584(iVar1,unaff_r7 + 8);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcdf4);
    piVar4 = (int *)0x0;
  }
  else {
    iVar3 = func_0x0c083584(iVar2,0x2c6db257);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcdf4);
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)func_0x0c07110c(1,0x28);
      iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
      *piVar4 = iVar3;
      iVar3 = func_0x0c083584(iVar2,0x2c6db298);
      if (iVar3 != 0) {
        iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
        piVar4[2] = iVar3;
        iVar3 = func_0x0c083584(iVar2,0x2c6db278);
        if (iVar3 != 0) {
          iVar3 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
          piVar4[1] = iVar3;
          iVar3 = func_0x0c083584(iVar2,0x2c6daf64);
          if (iVar3 != 0) {
            uVar6 = func_0x0c083488();
            *(undefined8 *)(piVar4 + 4) = uVar6;
            iVar3 = func_0x0c083584(iVar2,0x2c6daf71);
            if (iVar3 != 0) {
              *(bool *)(piVar4 + 8) = *(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0;
              iVar2 = func_0x0c083584(iVar2,0x2c6daf7c);
              if (iVar2 != 0) {
                func_0x0c083488();
                iVar2 = func_0x0c486638();
                piVar4[9] = iVar2;
                goto LAB_0c2c9304;
              }
            }
          }
        }
      }
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcdf4);
    }
  }
  unaff_r5 = -1;
LAB_0c2c9304:
  func_0x0c0834a4(iVar1);
  if (unaff_r5 == 0) {
    return piVar4;
  }
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      func_0x0c070790();
      *piVar4 = 0;
    }
    if (piVar4[1] != 0) {
      func_0x0c070790();
      piVar4[1] = 0;
    }
    if (piVar4[2] != 0) {
      func_0x0c070790();
      piVar4[2] = 0;
    }
    func_0x0c070790(piVar4);
    return (int *)0x0;
  }
  return (int *)0x0;
}


