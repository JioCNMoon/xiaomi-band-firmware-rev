// FUN_0c2990a4 @ 0xc2990a4  (thumb)

undefined4 FUN_0c2990a4(short *param_1,uint param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == 1) {
    if (param_2 < 3) {
      *param_3 = 0;
    }
    else {
      FUN_0c2b0b2c(param_3,0x2e,0x2cbe8de4,param_1 + 1,param_4);
    }
    *param_4 = 0;
  }
  else {
    if ((*param_1 != 2) || (iVar2 = FUN_0ca43fc0(2,param_1 + 2,param_3,0x2e), iVar2 == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = 0x61;
      return 0;
    }
    uVar3 = FUN_0ca43e80(param_1[1]);
    *param_4 = uVar3;
  }
  return 1;
}


