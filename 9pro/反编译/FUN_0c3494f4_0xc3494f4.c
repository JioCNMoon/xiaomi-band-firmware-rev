// FUN_0c3494f4 @ 0xc3494f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3494f4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam200d5624 == 0) {
    http_code(0x2c7035a3);
  }
  else {
    if (1 < param_2) {
      iVar2 = -1;
      puVar3 = (undefined4 *)0x2c70560c;
      do {
        iVar1 = func_0x0c434c78(*puVar3,*(undefined4 *)(param_3 + 4));
        if ((iVar1 == 0) && ((code *)puVar3[1] != (code *)0x0)) {
          iVar2 = (*(code *)puVar3[1])(uRam200d55e8,param_2 + -2,param_3 + 8);
        }
        puVar3 = puVar3 + 3;
      } while (puVar3 != (undefined4 *)0x2c70566c);
      if (-1 < iVar2) {
        return 0;
      }
    }
    http_code(0x2c7035cd,*(undefined4 *)(param_3 + 4));
    http_code(_FUN_0c349590);
    http_code(0x2c7035e0);
    http_code(0x2c70364b);
    iVar2 = 8;
    puVar3 = (undefined4 *)0x2c70560c;
    do {
      http_code(0x2c703656,*puVar3,puVar3[2]);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + 3;
    } while (iVar2 != 0);
  }
  return 0;
}


