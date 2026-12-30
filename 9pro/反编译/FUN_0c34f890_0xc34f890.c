// FUN_0c34f890 @ 0xc34f890  (thumb)

undefined4 FUN_0c34f890(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c34f61c();
  if (*(char *)(iVar1 + 0x30) == '\0') {
    if (*(short *)(param_1 + 0xe) == 3) {
      iVar1 = FUN_0c34f874(param_1,0x2c7072ac);
      if (((iVar1 == 0) || (iVar1 = FUN_0c34f874(param_1,0x2c7072b6), iVar1 == 0)) ||
         (iVar1 = FUN_0c34f874(param_1,0x2c7072be), iVar1 == 0)) {
        iVar1 = FUN_0c34f874(param_1,0x2c707310);
        if ((iVar1 == 0) ||
           (((iVar1 = FUN_0c34f874(param_1,0x2c7072ac), iVar1 == 0 &&
             (iVar1 = FUN_0c34f874(param_1,0x2c7072b6), iVar1 == 0)) &&
            (iVar1 = FUN_0c34f874(param_1,0x2c7072be), iVar1 == 0)))) {
          return 0;
        }
        uVar3 = 0x2c70731a;
        uVar2 = 0x2c70731e;
      }
      else {
        uVar3 = 0x2c70d028;
        uVar2 = 0x2c7072c6;
      }
      FUN_0c06b0e8(3,uVar2,0x2c67b27d,uVar3,param_2);
      return 0xfffffffe;
    }
    FUN_0c06b0e8(3,0x2c70727a,0x2c67b27d,0x2c707276);
  }
  else {
    FUN_0c06b0e8(3,0x2c70723a,0x2c67b27d,0x2c707236,*(char *)(iVar1 + 0x30));
  }
  return 0xffffffff;
}


