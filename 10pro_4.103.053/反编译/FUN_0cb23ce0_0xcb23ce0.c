// FUN_0cb23ce0 @ 0xcb23ce0  (thumb)

int FUN_0cb23ce0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [20];
  
  uStack_30 = 0;
  func_0x0cbbb510(auStack_28,0,0x10);
  iStack_2c = 0x10;
  if ((param_1 == 0) || (param_2 != 0x10)) {
    iVar1 = -0x7d3ff3fe;
  }
  else {
    iVar1 = FUN_0cb249ac(&uStack_30,0x210a,2);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb24ac0(uStack_30,param_1,0x10,auStack_28,0x10,0x2ce9330c,0x10,param_3,&iStack_2c
                          );
      FUN_0cb255a6(&uStack_30);
      FUN_0cb23ccc(auStack_28,0x10);
      if ((iVar1 == 0) && (iStack_2c != 0x10)) {
        iVar1 = -0x7beff3ff;
      }
    }
  }
  return iVar1;
}


