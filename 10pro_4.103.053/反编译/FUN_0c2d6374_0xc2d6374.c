// FUN_0c2d6374 @ 0xc2d6374  (thumb)

undefined4 FUN_0c2d6374(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1028 [16];
  undefined1 auStack_1018 [4096];
  
  if (param_3 == 0) {
    *param_2 = 0;
    *param_1 = 0;
  }
  else {
    FUN_0c29e2c0(auStack_1028,0x40000000);
    do {
      iVar1 = FUN_0ca47178(auStack_1018,1,0x1000,param_3);
      iVar2 = FUN_0ca47c1c(param_3);
      if (iVar2 != 0) {
        FUN_0c29e2d8(auStack_1028);
        *param_2 = 0;
        *param_1 = 0;
        return 0x15;
      }
      if ((iVar1 != 0) && (iVar1 = FUN_0c29e350(auStack_1028,auStack_1018,iVar1), iVar1 != 0)) {
        return 0xe;
      }
      iVar1 = FUN_0ca47c08(param_3);
    } while (iVar1 == 0);
    uVar3 = FUN_0c29e4f4(auStack_1028);
    *param_2 = uVar3;
    uVar3 = FUN_0c29e4d4(auStack_1028);
    *param_1 = uVar3;
  }
  return 0;
}


