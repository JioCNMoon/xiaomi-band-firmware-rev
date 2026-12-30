// FUN_0c632c60 @ 0xc632c60  (thumb)

undefined4 FUN_0c632c60(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack000000a0;
  undefined4 *puStack00000120;
  undefined1 auStack_18 [8];
  
  if (0 < param_2) {
    puStack000000a0 = param_3;
    puStack00000120 = param_3;
    iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = FUN_0c2ef948(param_1,auStack_18);
      if (iVar1 == 0) {
        FUN_0c12a810(0x2cc09274,*param_3);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
    }
    return uVar2;
  }
  return 0xfffffffa;
}


