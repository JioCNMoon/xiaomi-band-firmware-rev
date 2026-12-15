// FUN_0c933b54 @ 0xc933b54  (thumb)

int FUN_0c933b54(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_2c;
  
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_1[1]);
  }
  (*pcRam2011b06c)(0xd7);
  (*pcRam2011b060)();
  (*pcRam2011b084)(param_3);
  (*pcRam2011b080)();
  (*pcRam2011b084)(param_4);
  (*pcRam2011b080)();
  (*pcRam2011b084)(0);
  (*pcRam2011b080)();
  uVar2 = (*pcRam2011b078)();
  if (uVar2 < 0x1000) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce16a8);
    iVar3 = FUN_0c933210(param_2);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1960);
      goto LAB_0c933c44;
    }
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1960);
    iVar4 = ps_record_2(0x400,1);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cce1970,0x2ce0bd64);
      goto LAB_0c933c44;
    }
    uStack_2c = param_4;
    if (param_4 != 0) {
      uStack_2c = 0;
      uVar2 = 0;
      do {
        uVar6 = param_4 - uVar2;
        if (0x3ff < uVar6) {
          uVar6 = 0x400;
        }
        do {
          iVar5 = FUN_0c9332b8(uVar2,iVar4,uVar6);
        } while (iVar5 == 0);
        iVar5 = (*pcRam2011b070)(iVar4,uVar6);
        uVar6 = iVar5 + uVar2;
        if ((param_1 != (undefined4 *)0x0) && ((code *)param_1[2] != (code *)0x0)) {
          (*(code *)param_1[2])(param_1[3],uVar6,param_4);
        }
        if (iVar5 == 0) {
          FUN_0ca545cc(100000);
        }
        else {
          uVar2 = FUN_0c933358(iVar4,iVar5);
          uStack_2c = uStack_2c ^ uVar2;
          FUN_0ca545cc(100000);
          uVar2 = uVar6;
        }
        bVar1 = uVar2 < param_4;
        uVar2 = uVar6;
      } while (bVar1);
    }
    FUN_0ca57f88(iVar4);
    uVar2 = (*pcRam2011b078)();
    if (uVar2 != uStack_2c) {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1994);
      goto LAB_0c933c44;
    }
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1994);
    uVar2 = (*pcRam2011b078)();
    if (uVar2 < 0x1000) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce16a8);
      FUN_0c93333c();
      return iVar3;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce16a8);
LAB_0c933c44:
  FUN_0c93333c();
  return 0;
}


