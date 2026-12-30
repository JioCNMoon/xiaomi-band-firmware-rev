// FUN_0c306948 @ 0xc306948  (thumb)

undefined4 FUN_0c306948(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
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
    iVar1 = FUN_0c2e8fd4(*param_3,auStack_34);
    iVar3 = iRam200ca738;
    if (-1 < iVar1) {
      for (; iVar3 != 0x200ca734; iVar3 = *(int *)(iVar3 + 4)) {
        iVar1 = FUN_0c2e8f5c(iVar3 + 8,auStack_34);
        if (iVar1 == 0) {
          if (iVar3 != 0) {
            uVar2 = FUN_0c12bcd8(param_3[1]);
            if (100 < uVar2) {
              FUN_0c12a810(0x2cb59cec);
              return 0xfffffffc;
            }
            if (iRam20104e0c == 0) {
              FUN_0c12ab30(0x2cb59d10);
            }
            else {
              uRam200ca63c = (undefined1)uVar2;
              iVar3 = DRAW_MAIN_END(iRam20104e0c,2,0x200ca63c,1);
              if ((iVar3 == 0) &&
                 (iVar3 = DRAW_POST(iRam20104e0c,auStack_34,2,0x200ca63c,1), iVar3 == 0)) {
                return 0;
              }
            }
            return 0xfffffff7;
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


