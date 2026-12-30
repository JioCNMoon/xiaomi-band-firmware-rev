// FUN_0c526840 @ 0xc526840  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c526840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((iRam20118f04 == 0) ||
     (iVar5 = func_0x0c4c81c0(iRam20118f04,1,param_3,param_4,param_4), iVar6 = iRam20118f04,
     iVar5 != 0)) {
    if ((iRam20118f08 == 0) ||
       (iVar5 = func_0x0c4c81c0(iRam20118f08,1), iVar6 = iRam20118f08, iVar5 != 0)) {
      if ((iRam20118f0c == 0) ||
         (iVar5 = func_0x0c4c81c0(iRam20118f0c,1), iVar6 = iRam20118f0c, iVar5 != 0)) {
        piVar1 = _FUN_0c526a18;
        if ((*_FUN_0c526a18 == 0) ||
           (iVar6 = func_0x0c4c81c0(*_FUN_0c526a18,1), piVar2 = _FUN_0c526a54, iVar6 != 0)) {
          if ((iRam20118f14 == 0) ||
             (iVar5 = func_0x0c4c81c0(iRam20118f14,1), iVar6 = iRam20118f14, iVar5 != 0)) {
            if ((iRam20118f18 == 0) || (iVar6 = func_0x0c4c81c0(iRam20118f18,1), iVar6 != 0)) {
              return 0;
            }
          }
          else if ((iRam20118f00 != 0) &&
                  ((iRam20118f14 != 0 && (iVar5 = func_0x0c4c81c0(iRam20118f14,1), iVar5 == 0)))) {
            func_0x0c4c8960(iVar6,1);
          }
          FUN_0c9b6df8();
        }
        else {
          if (*_FUN_0c526a54 != 0) {
            func_0x0c4c8c08();
            *piVar2 = 0;
          }
          iVar6 = *piVar1;
          uRam20118dee = 0;
          if (((iRam20118f00 != 0) && (iVar6 != 0)) &&
             (iVar5 = func_0x0c4c81c0(iVar6,1), iVar5 == 0)) {
            func_0x0c4c8960(iVar6,1);
          }
          FUN_0c525c0c();
          FUN_0c981584(0x12,0);
        }
      }
      else {
        if ((iRam20118f00 != 0) &&
           ((iRam20118f0c != 0 && (iVar5 = func_0x0c4c81c0(iRam20118f0c,1), iVar5 == 0)))) {
          func_0x0c4c8960(iVar6,1);
        }
        FUN_0c5255b0();
      }
    }
    else {
      if ((iRam20118f00 != 0) &&
         ((iRam20118f08 != 0 && (iVar5 = func_0x0c4c81c0(iRam20118f08,1), iVar5 == 0)))) {
        func_0x0c4c8960(iVar6,1);
      }
      if (iRam20118ed4 != 0) {
        func_0x0c4c8c08();
        iRam20118ed4 = 0;
      }
      uRam20118e08 = 0;
      uRam20118df9 = 0;
      puVar8 = (undefined4 *)0x20118e70;
      do {
        puVar9 = puVar8 + 1;
        func_0x0c4c8960(*puVar8,1);
        puVar8 = puVar9;
      } while (puVar9 != (undefined4 *)0x20118e98);
      func_0x0c4c8960(uRam20118e54,1);
      func_0x0c4c91b0(uRam20118e50,1);
      uVar3 = uRam20118e50;
      uVar7 = FUN_0c125c38(0x2cbc7eb0);
      func_0x0c4c9490(uVar3,uVar7);
      if (iRam20118ed0 != 0) {
        func_0x0c4c8c08();
        iRam20118ed0 = 0;
      }
      FUN_0c524e48();
    }
  }
  else {
    if ((iRam20118f00 != 0) &&
       ((iRam20118f04 != 0 && (iVar5 = func_0x0c4c81c0(iRam20118f04,1), iVar5 == 0)))) {
      func_0x0c4c8960(iVar6,1);
    }
    FUN_0c9b6df8();
    if (iRam20118ecc != 0) {
      func_0x0c4c8c08();
      iRam20118ecc = 0;
    }
    uVar4 = FUN_0c3453f8();
    get_reminder_label_text(0x2cb86ad0,uVar4);
    FUN_0c9aebec(0x2cbc80f4);
  }
  return 1;
}


