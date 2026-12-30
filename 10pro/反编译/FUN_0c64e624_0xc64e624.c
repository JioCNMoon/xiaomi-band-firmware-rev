// FUN_0c64e624 @ 0xc64e624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64e624(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cc15368,_FUN_0c64e6a8,0x2cd4b138,param_1,param_2,param_3);
  FUN_0c6415ac(param_3);
  iVar1 = func_0x0c4c9518(param_2,0x2cc12b00);
  if (iVar1 == 0) {
    if (cRam200df544 != '\0') {
      uVar2 = FUN_0c641480();
      FUN_0c223994(uVar2,0x20126850);
      cRam200df544 = '\0';
    }
    if (param_3 == 0) {
      FUN_0c2239dc(0x20126850);
      return;
    }
    uRam20126850 = param_1;
    FUN_0c223b84(0x20126850,0xc70e119,15000,0,0,0);
  }
  return;
}


