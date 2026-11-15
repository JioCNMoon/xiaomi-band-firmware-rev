//  @ 0xc3da218  (thumb)

int FUN_0c3da218(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c75305a,0x2c69dc67,0x2c754091);
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_0c3d393c(param_2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c753077,0x2c69dc67,0x2c754091);
      iVar3 = 0;
    }
    else {
      if ((*(short *)(iVar1 + 0x92) == 0) && (*(char *)(iVar1 + 0x96) == '\0')) {
        uVar4 = 0;
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c3d5d80(param_2);
        if (puVar2 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c6c805f,0x2c69dc67,0x2c754091);
          return 0;
        }
        uVar4 = *puVar2;
      }
      iVar3 = FUN_0c3d9fc0(param_1,iVar1,uVar4,puVar2);
      if (((iVar3 != 0) && (*(char *)(iVar1 + 0x93) != '\0')) &&
         ((puVar2[9] != 0 || (puVar2[0xb] != 0)))) {
        FUN_0c3d69fc(iVar3);
      }
      func_0x0c3d2ba2(puVar2);
    }
  }
  return iVar3;
}


