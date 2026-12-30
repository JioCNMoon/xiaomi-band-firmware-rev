// FUN_0c306a24 @ 0xc306a24  (thumb)

undefined4 FUN_0c306a24(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_2 < 2) {
    uVar4 = 0xfffffffa;
  }
  else {
    iVar2 = FUN_0c2e8fd4(param_3[1],auStack_34);
    if (-1 < iVar2) {
      iVar3 = FUN_0c12bcd8(*param_3);
      iVar2 = iRam20104e0c;
      if (((iVar3 != 2) && (iVar2 = iRam20104e08, iVar3 != 3)) && (iVar2 = iRam20104e10, iVar3 != 1)
         ) {
        FUN_0c12a810(0x2cb599a0,iVar3);
        return 0xfffffffc;
      }
      iVar1 = iRam200ca738;
      if (iVar2 == 0) {
        FUN_0c12a810(0x2cb599c4,iVar3);
        return 0xfffffff7;
      }
      for (; iVar1 != 0x200ca734; iVar1 = *(int *)(iVar1 + 4)) {
        iVar3 = FUN_0c2e8f5c(iVar1 + 8,auStack_34);
        if (iVar3 == 0) {
          if (iVar1 != 0) {
            iVar2 = FUN_0c2f0934(iVar2,auStack_34);
            if (iVar2 != 0) {
              return 0xfffffff7;
            }
            return 0;
          }
          break;
        }
      }
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c2e8f68(auStack_34,&uStack_2c);
      FUN_0c12a810(0x2cb59a68,&uStack_2c);
    }
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}


