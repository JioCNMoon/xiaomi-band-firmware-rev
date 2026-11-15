//  @ 0xc31dc8c  (thumb)

undefined4 FUN_0c31dc8c(uint *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uStack_20;
  uint uStack_1c;
  
LAB_0c31dc98:
  do {
    uVar1 = func_0x0c31741c(param_1,&uStack_20);
    if (uVar1 == 0) {
      if (*param_1 < param_1[1]) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (0x1a < uVar1) goto LAB_0c31dcee;
  } while (uVar1 < 0x19);
  goto LAB_0c31dcc0;
LAB_0c31dcee:
  if (uVar1 != 0x1c) goto LAB_0c31dc98;
LAB_0c31dcc0:
  iVar3 = func_0x0c30e73e(0x10);
  uVar1 = uStack_20;
  if (uStack_20 < uStack_1c) {
    uVar5 = uStack_1c - uStack_20 & 0xff;
    iVar6 = iVar3;
    if (uVar5 == 4) {
      func_0x0c317e44();
    }
    else if (uVar5 != 0x10) {
      if (uVar5 != 2) goto LAB_0c31dd28;
      func_0x0c317e44();
      iVar6 = iVar3 + 2;
    }
    func_0x0c4349f0(iVar6,uVar1,uVar5);
  }
  else {
LAB_0c31dd28:
    func_0x0c4349c0(iVar3,0,0x10);
  }
  for (iVar6 = *param_2; iVar6 != 0; iVar6 = *(int *)(iVar6 + -8)) {
    iVar4 = func_0x0c06674e(iVar6,iVar3,0x10);
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        func_0x0c070790(iVar3 + -8);
      }
      goto LAB_0c31dc98;
    }
  }
  func_0x0c30e788(param_2,iVar3);
  goto LAB_0c31dc98;
}


