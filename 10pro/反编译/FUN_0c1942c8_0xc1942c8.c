// FUN_0c1942c8 @ 0xc1942c8  (thumb)

int FUN_0c1942c8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                int param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iStack_84;
  undefined1 uStack_75;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [68];
  
  if (((param_6 != 0) && (uVar1 = FUN_0c194bfc(), uVar1 <= param_3)) && (uVar1 != 0)) {
    if (param_4 == 0) {
      param_4 = 0x2cb31d9c;
      param_5 = 0;
    }
    uVar4 = param_7 / uVar1;
    if (param_7 != uVar1 * uVar4) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 < 0x100) {
      FUN_0c1947f4(auStack_74);
      iVar2 = FUN_0c194908(auStack_74,param_1,1);
      iStack_84 = iVar2;
      if (iVar2 == 0) {
        func_0x0c4c8980(auStack_68,0,uVar1);
        if (uVar4 != 0) {
          uVar3 = 1;
          iVar5 = 0;
          uVar6 = 0;
          while( true ) {
            uStack_75 = (undefined1)uVar3;
            iStack_84 = FUN_0c194d34(auStack_74,param_2,param_3);
            if (((iStack_84 != 0) ||
                (iStack_84 = FUN_0c194ed4(auStack_74,auStack_68,uVar6), iStack_84 != 0)) ||
               ((iStack_84 = FUN_0c194ed4(auStack_74,param_4,param_5), iStack_84 != 0 ||
                (iStack_84 = FUN_0c194ed4(auStack_74,&uStack_75,1), iStack_84 != 0))))
            goto LAB_0c194328;
            iStack_84 = FUN_0c194f38(auStack_74,auStack_68);
            if (iStack_84 != 0) goto LAB_0c194328;
            if (uVar4 == uVar3) break;
            func_0x0c4c8db0(param_6 + iVar5,auStack_68,uVar1);
            iVar5 = iVar5 + uVar1;
            uVar3 = uVar3 + 1;
            uVar6 = uVar1;
          }
          func_0x0c4c8db0(param_6 + iVar5,auStack_68,param_7 - iVar5);
          iStack_84 = iVar2;
        }
      }
LAB_0c194328:
      FUN_0c194808(auStack_74);
      FUN_0c1996f0(auStack_68,0x40);
      return iStack_84;
    }
  }
  return -0x5f80;
}


