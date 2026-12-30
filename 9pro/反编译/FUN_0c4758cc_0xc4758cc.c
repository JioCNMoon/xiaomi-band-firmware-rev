// FUN_0c4758cc @ 0xc4758cc  (thumb)

undefined4 FUN_0c4758cc(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  do {
    if (param_1 == (undefined4 *)0x0) {
      uVar2 = 2;
LAB_0c4758da:
      iVar1 = FUN_0c12da8c(0x2c79bb74,param_2,param_3);
      if (iVar1 != 0) {
        if (param_3 < 5) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      return uVar2;
    }
    iVar1 = FUN_0c12da8c(*param_1,param_2,param_3);
    if (iVar1 != 0) {
      if (4 < param_3) {
        return 1;
      }
      uVar2 = 0;
      goto LAB_0c4758da;
    }
    param_1 = (undefined4 *)param_1[1];
  } while( true );
}


