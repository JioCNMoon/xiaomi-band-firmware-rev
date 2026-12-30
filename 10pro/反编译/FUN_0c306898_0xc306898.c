// FUN_0c306898 @ 0xc306898  (thumb)

undefined4 FUN_0c306898(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_2 < 2) {
    uVar5 = 0xfffffffa;
  }
  else {
    iVar2 = FUN_0c2e8fd4(*param_3,auStack_34);
    iVar4 = iRam200ca738;
    if (-1 < iVar2) {
      for (; iVar4 != 0x200ca734; iVar4 = *(int *)(iVar4 + 4)) {
        iVar3 = FUN_0c2e8f5c(iVar4 + 8,auStack_34);
        iVar2 = iRam20104e08;
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            if (iRam20104e08 == 0) {
              FUN_0c12ab30(0x2cb59cc0);
            }
            else {
              uVar5 = param_3[1];
              uVar1 = func_0x0c4c85b0(uVar5);
              iVar4 = DRAW_POST_END(iVar2,auStack_34,2,uVar5,uVar1);
              if (iVar4 == 0) {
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
    uVar5 = 0xfffffffb;
  }
  return uVar5;
}


