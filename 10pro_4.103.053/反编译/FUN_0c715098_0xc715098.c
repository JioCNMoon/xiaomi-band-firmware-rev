// FUN_0c715098 @ 0xc715098  (thumb)

undefined4 FUN_0c715098(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    puVar2 = (undefined4 *)0x2cdd6880;
    do {
      puVar3 = puVar2 + 1;
      iVar1 = func_0x0c597140(*puVar2,param_1);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x2cdd6894);
  }
  FUN_0ca4ef40(6,0,0x2cc7c3d0,0x2cc452d0,0x2cdd6740);
  return 0;
}


