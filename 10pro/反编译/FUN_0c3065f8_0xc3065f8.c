// FUN_0c3065f8 @ 0xc3065f8  (thumb)

undefined4 FUN_0c3065f8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (param_2 < 4) {
    uVar6 = 0xfffffffa;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[2]);
    uVar3 = FUN_0c12bcd8(param_3[3]);
    iVar4 = FUN_0c2e8fd4(param_3[1],auStack_3c);
    if (-1 < iVar4) {
      iVar5 = FUN_0c12bcd8(*param_3);
      iVar4 = iRam20104e0c;
      if (((iVar5 != 2) && (iVar4 = iRam20104e08, iVar5 != 3)) && (iVar4 = iRam20104e10, iVar5 != 1)
         ) {
        FUN_0c12a810(0x2cb599a0,iVar5);
        return 0xfffffffc;
      }
      iVar1 = iRam200ca738;
      if (iVar4 == 0) {
        FUN_0c12a810(0x2cb599c4,iVar5);
        return 0xfffffff7;
      }
      for (; iVar1 != 0x200ca734; iVar1 = *(int *)(iVar1 + 4)) {
        iVar5 = FUN_0c2e8f5c(iVar1 + 8,auStack_3c);
        if (iVar5 == 0) {
          if (iVar1 != 0) {
            iVar4 = FUN_0c2f0c98(iVar4,auStack_3c,uVar2,uVar3);
            if (iVar4 != 0) {
              return 0xfffffff7;
            }
            return 0;
          }
          break;
        }
      }
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c2e8f68(auStack_3c,&uStack_34);
      FUN_0c12a810(0x2cb59a68,&uStack_34);
    }
    uVar6 = 0xfffffffb;
  }
  return uVar6;
}


