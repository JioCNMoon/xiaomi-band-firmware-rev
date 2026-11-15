//  @ 0xc2a8ae8  (thumb)

undefined4 FUN_0c2a8ae8(undefined4 param_1,code *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    uVar3 = 0x2c6d0846;
  }
  else {
    if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(), iVar1 != 0)) {
      piVar2 = (int *)func_0x0c07112c(0x14);
      piVar2[2] = unaff_r5;
      iVar1 = func_0x0c434888();
      *(int *)(unaff_r7 + 4) = iVar1 + 1;
      iVar1 = func_0x0c07112c(iVar1 + 1);
      piVar2[4] = iVar1;
      func_0x0c0675c0();
      iVar1 = func_0x0c07112c();
      piVar2[3] = iVar1;
      func_0x0c4349f0();
      *piVar2 = (int)piRam200cf15c;
      piVar2[1] = 0x200cf15c;
      *(int **)((int)piRam200cf15c + 4) = piVar2;
      piRam200cf15c = piVar2;
      iVar1 = func_0x0c083420();
      func_0x0c06b0e8(6,0x2c6d0e68,0x2c6d0890,0x2c6d210b);
      if (iVar1 == 1) {
        func_0x0c3ea040(&UNK_0c3275f9,piVar2,&UNK_0c327631,piVar2);
        func_0x0c06b0e8(6,0x2c6ce63e,0x2c6d0890,0x2c6d210b);
      }
      return 0;
    }
    uVar3 = 0x2c6d0e50;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6d0890,0x2c6d210b);
  return 0xffffffff;
}


