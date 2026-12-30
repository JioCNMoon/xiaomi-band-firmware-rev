// FUN_0c7b3e50 @ 0xc7b3e50  (thumb)

void FUN_0c7b3e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c7b3e28(1,0x2cc8cb98,0x2cc8d120,0x9f,0x2cc8d138,0x2cc8d120);
  puVar1 = (undefined4 *)FUN_0c7d2e34();
  *puVar1 = param_3;
  iVar2 = FUN_0c7a20a0(param_1,param_2,puVar1);
  if (iVar2 == 0) {
    FUN_0c7b3dfc(3,0x2cc8d154,0x2cc8d120,0xa3);
  }
  charger_chg_proc_algostop(param_1,param_2);
  FUN_0c7a1cc4(puVar1);
  return;
}


