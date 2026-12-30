// FUN_0c3ea424 @ 0xc3ea424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ea424(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = (int *)FUN_0c3e4608();
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    uVar2 = FUN_0c100968(param_1,0x2c7593c4);
  }
  else {
    uVar2 = FUN_0c0fff38(param_1,1,0);
    iVar6 = 0;
    do {
      iVar3 = func_0x0c434c78(uVar2,*(undefined4 *)(iVar6 * 8 + 0x2c75b7d0));
      if (iVar3 == 0) {
        uVar7 = *(uint *)(iVar6 * 8 + 0x2c75b7d4);
        if (uVar7 != 0xffff) {
          puVar4 = (undefined4 *)FUN_0c3e4844(param_1,2);
          if (puVar4 == (undefined4 *)0x0) {
            uVar2 = 2;
            uVar5 = 0x2c759d8f;
          }
          else {
            iVar6 = FUN_0c3e4c60(param_1,3);
            if (iVar6 != 0) {
              FUN_0c468954(param_1,2);
              iVar6 = FUN_0c10889c(param_1,0xffffffff,0x2c7593d1);
              if (iVar6 != 5) {
                FUN_0c0ffd16(param_1,0xfffffffe);
                FUN_0c109120(param_1,0,0);
                FUN_0c0ffe22(param_1,0xffffffff);
                FUN_0c1097be(param_1,0xfffffffd,0x2c7593d1);
              }
              FUN_0c108fc0(param_1,0xffffffff,uVar7,0);
              iVar6 = FUN_0c0ffea4(param_1,0xffffffff);
              if (0 < iVar6) {
                FUN_0c06b0e8(4,0x2c759dab,0x2c75a462,_return_errorcode,uVar7);
                FUN_0c470848(*piVar1,uVar7 & 0xffff,*puVar4);
              }
              FUN_0c0ffd16(param_1,0xfffffffe);
              FUN_0c0ffe22(param_1,3);
              FUN_0c109cd2(param_1,0xfffffffe,uVar7,0);
              FUN_0c46daac(*piVar1,uVar7 & 0xffff,*puVar4,&UNK_0c46a319,0,param_1);
              close_sync_timer(*puVar4,&UNK_0c46475d,0x23,param_1);
              return 0;
            }
            uVar2 = 3;
            uVar5 = 0x2c759d9d;
          }
          goto LAB_0c3ea490;
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x82);
    FUN_0c06b0e8(3,0x2c759d56,0x2c75a462,_return_errorcode,uVar2);
    uVar2 = 1;
    uVar5 = 0x2c759d7a;
LAB_0c3ea490:
    uVar2 = FUN_0c105334(param_1,uVar2,uVar5);
  }
  return uVar2;
}


