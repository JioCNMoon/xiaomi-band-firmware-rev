// FUN_0c3170fc @ 0xc3170fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3170fc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_31;
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0c195b58(param_1,param_3,auStack_30);
  if (iVar1 == 0) {
    uVar4 = 0x2cc1736c;
    if (param_4 != 0) {
      uVar4 = _check_on_language_changed;
    }
    puVar3 = &uStack_31;
    do {
      puVar3 = puVar3 + 1;
      FUN_0c12a83c(param_2,uVar4,*puVar3);
      param_2 = param_2 + 2;
    } while (puVar3 != auStack_30 + 0xf);
    return 0;
  }
  FUN_0c130d20(3,0x2cb5d758,0x2cd010d4,0x131);
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


