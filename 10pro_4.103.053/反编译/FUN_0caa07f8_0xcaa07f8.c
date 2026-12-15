// FUN_0caa07f8 @ 0xcaa07f8  (thumb)

undefined8 FUN_0caa07f8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0ca9fb70();
  iVar1 = FUN_0ca9d940();
  if (iVar1 == 0) {
    uVar4 = FUN_0caa1d4c(param_1);
    iVar1 = FUN_0ca9d92c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x8fb9f87d,0x408633ce);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x22;
      return 0x7ff0000000000000;
    }
  }
  return uVar3;
}


