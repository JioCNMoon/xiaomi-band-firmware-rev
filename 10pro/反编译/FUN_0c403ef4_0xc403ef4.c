// FUN_0c403ef4 @ 0xc403ef4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c403ef4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = _FUN_0c403f40;
  uRam200cecc0 = (undefined1)param_2;
  if (param_2 == 2) {
    *_FUN_0c403f40 = -1;
    return;
  }
  if ((*_FUN_0c403f40 == '\0') &&
     ((iVar2 = FUN_0c21bd2c(0x2010d440), iVar2 != 0 || (*pcVar1 == '\0')))) {
    FUN_0c2239dc(0x2010d440);
    FUN_0c130d20(6,0x2cb88ba0,0x2cb88b68,0x2cd19ff4,param_4);
    *pcVar1 = '\x01';
    return;
  }
  return;
}


