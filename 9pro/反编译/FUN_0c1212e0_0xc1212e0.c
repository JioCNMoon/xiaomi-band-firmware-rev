//  @ 0xc1212e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1212e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_3d;
  uint uStack_3c;
  uint auStack_38 [5];
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c6539d2);
  uStack_3c = 0;
  auStack_38[0] = 0;
  auStack_38[2] = 0;
  auStack_38[3] = 0;
  auStack_38[1] = 5;
  uStack_3d = 0x3f;
  if (param_2 == 0) {
    func_0x0c06b0e8(4,0x2c651cad,0x2c6539d2);
    iVar1 = FUN_0c110544(0);
    if (iVar1 != 0) {
      uVar5 = 0x2c651805;
      goto LAB_0c12132c;
    }
    if (param_1 == 0) goto LAB_0c121492;
    func_0x0c06b0e8(4,0x2c651cde,0x2c6539d2);
    func_0x0c4349f0(auStack_38 + 3,&uStack_3d,1);
    func_0x0c06b0e8(4,0x2c651cfb,0x2c6537ee);
    FUN_0c120ad8(auStack_38 + 1);
    iVar1 = func_0x0c434c78(param_1,0x2c651d26);
    if (iVar1 == 0) {
      func_0x0c070790(param_1);
      uVar5 = 0x2c651d2e;
      iVar1 = 0;
      goto LAB_0c12137a;
    }
  }
  else if (param_1 == 0) {
LAB_0c121492:
    func_0x0c06b0e8(3,0x2c64fef1,0x2c6539d2,0x2c67de8d);
    return -1;
  }
  if ((cRam200bd5f0 == '\0') && (iVar4 = FUN_0c110834(1), iVar4 != 0)) {
    iVar1 = -1;
    iVar2 = 0;
    iVar3 = 0;
LAB_0c121396:
    func_0x0c06b0e8(3,0x2c651dbb,0x2c6539d2,iVar4);
    if (iVar3 != 0) {
LAB_0c121442:
      func_0x0c070790(iVar3);
    }
  }
  else {
    iVar3 = func_0x0c07110c(0xff,1);
    if (iVar3 != 0) {
      if ((cRam200bd5f0 == '\0') &&
         (iVar4 = FUN_0c110cc0(0x200a19d5,0xf,iVar3,0xff,auStack_38,10000), iVar4 != 0)) {
        iVar1 = -1;
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x0c452e40(0x200a19ea,param_1,0,&uStack_3c);
        func_0x0c4349c0(iVar3,0,0xff);
        iVar4 = FUN_0c110cc0(iVar2,uStack_3c & 0xffff,iVar3,0xff,auStack_38,10000);
        on_item_scroll_end(iVar3,auStack_38[0] & 0xffff);
        func_0x0c06b0e8(4,0x2c651d54,0x2c6539d2,iVar4,auStack_38[0]);
        if ((iVar4 == 0) &&
           (((1 < (int)auStack_38[0] && (*(char *)(auStack_38[0] + iVar3 + -1) == '\0')) &&
            (*(char *)(auStack_38[0] + iVar3 + -2) == -0x70)))) {
          iVar1 = func_0x0c2c5598();
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          iVar1 = -iVar1;
        }
        else {
          func_0x0c06b0e8(3,0x2c651d95,0x2c6539d2);
          iVar1 = -1;
        }
        FUN_0c110cc0(0x200a19fa,5,iVar3,0xff,auStack_38,10000);
      }
      func_0x0c06b0e8(4,0x2c650aa1,0x2c6539d2);
      FUN_0c110834(0);
      if (iVar4 != 0) goto LAB_0c121396;
      goto LAB_0c121442;
    }
    func_0x0c06b0e8(3,0x2c64fef1,0x2c6539d2,0x2c651d4b);
    iVar1 = -1;
    iVar2 = 0;
  }
  func_0x0c070790(param_1);
  if (iVar2 != 0) {
    func_0x0c070790(iVar2);
  }
  if ((param_2 != 0) || (iVar4 = FUN_0c110544(0x4c0), iVar4 == 0)) {
    uVar5 = 0x2c651240;
LAB_0c12137a:
    func_0x0c06b0e8(4,uVar5,0x2c6539d2);
    return iVar1;
  }
  uVar5 = 0x2c651852;
LAB_0c12132c:
  func_0x0c06b0e8(3,0x2c65181d,0x2c6539d2,uVar5,0x2c651842);
  return -1;
}


