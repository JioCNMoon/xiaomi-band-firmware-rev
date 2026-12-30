// FUN_0c46d664 @ 0xc46d664  (thumb)

void FUN_0c46d664(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c3dba34();
  uRam200d6e20 = 0;
  iVar1 = FUN_0c3dd62c(0x2c7554bc,0x2c6ee0a0,param_1,param_2,uRam200accdc);
  if (cRam200d27f9 == '\0') {
    iVar2 = FUN_0c417d44(0x2c6ee06c,1);
    if (iVar2 != 0) {
      uVar3 = 0x2c755acf;
      goto LAB_0c46d6ac;
    }
    cRam200d27f9 = '\x01';
  }
  iVar2 = FUN_0c417d44(0x2c6ee082,0);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return;
    }
    uRam200d27f8 = 0;
    uRam200d6df0 = 1;
    cRam200d27f9 = 1;
    uRam200accdc = FUN_0c3dba04(param_1,param_2,uRam200accdc);
    FUN_0c3dbb4c(0x17);
    FUN_0c3dd590(0x2c7554bc,param_1,param_2,4);
    uVar3 = FUN_0c3dbaa8();
    FUN_0c3dd4d0(0x2c6e7c28,1,uVar3);
    return;
  }
  uVar3 = 0x2c7998fa;
LAB_0c46d6ac:
  FUN_0c06b0e8(3,uVar3,0x2c7554bc,0x2c79b642);
  return;
}


