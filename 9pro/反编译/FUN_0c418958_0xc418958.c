//  @ 0xc418958  (thumb)

int FUN_0c418958(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = func_0x0c34f7d8();
    func_0x0c34f460(unaff_r7 + 4,uVar1);
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    iVar2 = func_0x0c34f514(uVar1);
    iVar3 = func_0x0c34f534(uVar1);
    for (; iVar2 != iVar3; iVar2 = iVar2 + 0x10) {
      iVar4 = func_0x0c34f874(iVar2,0x2c661ff0);
      if (iVar4 != 0) {
        func_0x0c34f7d8(iVar2,0x2c661ff0);
        func_0x0c34f43c();
        iVar5 = func_0x0c434c78();
        if (iVar5 == 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}


