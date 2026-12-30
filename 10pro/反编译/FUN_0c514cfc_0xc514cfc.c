// FUN_0c514cfc @ 0xc514cfc  (thumb)

void FUN_0c514cfc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c4c86e0(param_1,0);
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c86e0(iVar1,0), iVar1 != 0)) {
    FUN_0c3ff898(iVar1,0x2010cef8,0xff,0);
    if (param_3 == 0) {
LAB_0c514d70:
      func_0x0c4c8960(iVar1,1);
      FUN_0c5147e4(param_1,param_2);
      return;
    }
    if (param_2 == 0) {
      uVar2 = FUN_0c125c38(0x2cbc39b8);
      func_0x0c4c9490(iVar1,uVar2);
      func_0x0c4c8420(iVar1,0x104);
      func_0x0c4c8a70(iVar1,0x999999,0);
    }
    else if (*(byte *)(param_2 + 0xa8) < 2) {
      uVar2 = FUN_0c125c38(0x2cbc39b8);
      func_0x0c4c9490(iVar1,uVar2);
      func_0x0c4c8420(iVar1,0x104);
      func_0x0c4c8a70(iVar1,0x999999,0);
    }
    else {
      if (*(byte *)(param_2 + 0xa8) != 3) goto LAB_0c514d70;
      uVar2 = FUN_0c125c38(0x2cbc39d0);
      func_0x0c4c9490(iVar1,uVar2);
      func_0x0c4c8420(iVar1,0xf0);
      func_0x0c4c8a70(iVar1,0xfa4238,0);
    }
  }
  return;
}


