// FUN_0c4b6fe0 @ 0xc4b6fe0  (thumb)

undefined4 * FUN_0c4b6fe0(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  *param_1 = uRam2c6f1ad2;
  FUN_0c0665b6(param_1,0x2c7ae822);
  FUN_0c0665b6(param_1,0x2c7ae826);
  FUN_0c0665b6(param_1,0x2c5e42d2);
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)0x2c7ae836;
  pcVar3 = (char *)((int)param_1 + iVar1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *pcVar3 = *pcVar2;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}


