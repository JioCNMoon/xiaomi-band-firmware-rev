// FUN_0c500d78 @ 0xc500d78  (thumb)

void FUN_0c500d78(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar3;
  
  while ((param_1 = func_0x0c4c86e0(param_1,param_2), param_1 == 0 ||
         (iVar1 = func_0x0c4c86d8(param_1,0x2cce6880), iVar1 == 0))) {
    do {
      bVar3 = unaff_r10 == 0;
      unaff_r10 = unaff_r10 + -1;
      if (bVar3) {
        if (param_1 != 0) goto LAB_0c500d8c;
        goto LAB_0c500d9a;
      }
      param_1 = func_0x0c4c86e0();
      iVar1 = func_0x0c4c86d8();
    } while (iVar1 == 0);
    param_2 = 0;
  }
LAB_0c500d8c:
  iVar1 = func_0x0c4c86d8(param_1,0x2cce6880);
  if (iVar1 != 0) {
    uVar2 = FUN_0c125c38(0x2cbbf530);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar2;
    uVar2 = FUN_0c125c38(0x2cbbf530);
    func_0x0c4c9490(param_1,uVar2);
  }
LAB_0c500d9a:
  *unaff_r9 = 0;
  iVar1 = iRam20117294;
  if (iRam20117294 != 0) {
    if (cRam20117291 == '\0') {
      uVar2 = FUN_0c125c38(0x2cbbf530);
      func_0x0c4c9490(iVar1,uVar2);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbbf548);
      func_0x0c4c9490(iVar1,uVar2);
    }
  }
  *unaff_r4 = unaff_r11;
  return;
}


