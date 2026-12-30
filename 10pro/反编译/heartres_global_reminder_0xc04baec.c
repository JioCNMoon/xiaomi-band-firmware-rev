// heartres_global_reminder @ 0xc04baec  (thumb)

void heartres_global_reminder(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam40003004;
  uVar2 = FUN_0c027218();
  do {
  } while ((uint)(iVar1 - iRam40003004) < (param_1 * (uVar2 / 400000)) / 10000);
  return;
}


