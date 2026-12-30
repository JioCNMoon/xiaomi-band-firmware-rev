// FUN_0c3018fc @ 0xc3018fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3018fc(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  
  if ((param_3 & 3) == 1) {
    iVar2 = func_0x0c434c78(param_2,0x2c5ea65a,param_3,param_4,param_4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = func_0x0c434c78(param_2,0x2c5ea4c5);
      uVar3 = 1;
      if (iVar2 != 0) {
        iVar2 = func_0x0c434c78(param_2,0x2c5ea4b6);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,_FUN_0c301988,0x2c6f1cdb,param_2);
          return 0xfffffffe;
        }
        uVar3 = 2;
      }
    }
    iVar2 = FUN_0c071140(0x48);
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c6f05fc,0x2c6f1cdb);
      uVar1 = 0xfffffff4;
    }
    else {
      *(undefined1 *)(iVar2 + 4) = uVar3;
      *(int *)(param_1 + 0x14) = iVar2;
      uVar1 = 0;
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c5daa60,0x2c6f1cdb);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


