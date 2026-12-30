// FUN_0c49fe78 @ 0xc49fe78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49fe78(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uRam20112c64 = func_0x0c4c8f30();
  FUN_0c3ff898(uRam20112c64,0x2010ce5c,0xff,0);
  func_0x0c4c8a70(uRam20112c64,0xffffff,0);
  func_0x0c4c8628(uRam20112c64,0x120,_FUN_0c49ff94);
  uVar1 = uRam20112c64;
  iRam20112c74 = param_3;
  if (param_2 == 0) {
    if (param_3 == 4) {
      uVar3 = 0x2cbac068;
    }
    else {
      uVar3 = 0x2cbac088;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar1,uVar3);
    func_0x0c4c8ef0(uRam20112c64,uRam20112c68,0xe,0,0);
    goto LAB_0c49ff12;
  }
  if (param_3 == 2) {
    uVar3 = FUN_0c125c38(0x2cbac0a8);
    func_0x0c4c9490(uVar1,uVar3);
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      func_0x0c4c8830(uRam20112c64,1,0);
    }
    else {
LAB_0c49ff66:
      func_0x0c4c8830(uRam20112c64,3,0);
    }
  }
  else if (param_3 == 3) {
    func_0x0c4c8830(uRam20112c64,1,0);
    uVar1 = uRam20112c64;
    uVar3 = FUN_0c125c38(0x2cbac0c8);
    func_0x0c4c9490(uVar1,uVar3);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) goto LAB_0c49ff66;
  }
  else if (param_3 == 4) {
    uVar3 = FUN_0c125c38(0x2cbac0e4);
    func_0x0c4c9490(uVar1,uVar3);
    func_0x0c4c8830(uRam20112c64,2,0);
  }
  func_0x0c4c8ef0(uRam20112c64,uRam20112c00,0xe,0,0xdc);
  func_0x0c4c93c0(param_1,0x28,0);
LAB_0c49ff12:
  func_0x0c4c84c8(param_1,0xc);
  return;
}


