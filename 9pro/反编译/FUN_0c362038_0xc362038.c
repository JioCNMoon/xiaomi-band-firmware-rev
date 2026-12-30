// FUN_0c362038 @ 0xc362038  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c362038(int param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  
  iVar1 = FUN_0c06683a(param_3,0x2c70ab30);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06683a(param_3,0x2c70d784);
    if (iVar1 == 0) {
      iVar1 = FUN_0c06683a(param_3,0x2c650017);
      if ((iVar1 == 0) && (iVar1 = FUN_0c06683a(param_3,0x2c65001f), iVar1 == 0)) {
        iVar1 = FUN_0c06683a(param_3,0x2c65006e);
        if (iVar1 == 0) {
          param_1 = FUN_0c071170(0x100);
          iVar1 = func_0x0c434888(param_3);
          iVar2 = *param_3 - 0x2f;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          iVar1 = FUN_0c0675e6(param_2,(0xff - iVar2) - iVar1);
          FUN_0c0675c0(param_1,param_2,iVar1);
          *(undefined1 *)(param_1 + iVar1) = 0;
          if (*param_3 != 0x2f) {
            FUN_0c0665b6(param_1,0x2c65f041);
          }
          iVar1 = FUN_0c066608(param_3,param_1,iVar1);
          if (iVar1 == 0) {
            FUN_0c0669b4(param_1,param_3);
          }
          else {
            FUN_0c0665b6(param_1);
          }
          uVar5 = 1;
        }
        else {
          iVar1 = func_0x0c434888(param_3);
          param_1 = FUN_0c071170(iVar1 + 1);
          FUN_0c0669b4(param_1,param_3);
          uVar5 = 6;
        }
      }
      else {
        iVar1 = func_0x0c434888(param_3);
        param_1 = FUN_0c071170(iVar1 + 1);
        FUN_0c0669b4(param_1,param_3);
        iVar1 = FUN_0c06683a(param_3,0x2c650017);
        if (iVar1 == 0) {
          uVar5 = 5;
        }
        else {
          uVar5 = 4;
        }
      }
      goto LAB_0c36209e;
    }
    iVar1 = FUN_0c071170(0x100);
    FUN_0c0669b4(iVar1,param_3);
    if ((iVar1 != 0) && (iVar2 = FUN_0c06756c(iVar1), iVar2 != 0)) {
      iVar3 = FUN_0c06683a(iVar2,0x2c70d784);
      if (iVar3 == 0) {
        FUN_0c070790(iVar2);
      }
      else {
        iVar3 = func_0x0c434888(0x2c70d784);
        param_1 = FUN_0c071170(0x100);
        func_0x0c4349c0(param_1,0,0x100);
        FUN_0c068300(param_1,_FUN_0c36222c,iVar2 + iVar3);
        FUN_0c070790(iVar2);
        if (param_1 != 0) {
          FUN_0c070790(iVar1);
          uVar5 = 3;
          goto LAB_0c36209e;
        }
      }
    }
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d6d4,0x2e,0x2c70d7a6,0x2c70d6ff,0x2c5e8ede,_FUN_0c362208);
    uVar4 = 0x2e;
LAB_0c362090:
    FUN_0c064b8a(0x2c70d76c,uVar4,0);
  }
  else {
    iVar1 = FUN_0c071170(0x100);
    FUN_0c0669b4(iVar1,param_3);
    param_1 = FUN_0c3570f0(param_1,iVar1);
    if (param_1 == 0) {
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d6d4,0x25,0x2c70d751,0x2c70d6ff,0x2c5e8ede,_FUN_0c362208);
      uVar4 = 0x25;
      goto LAB_0c362090;
    }
  }
  FUN_0c070790(iVar1);
  uVar5 = 2;
LAB_0c36209e:
  *param_4 = uVar5;
  return param_1;
}


