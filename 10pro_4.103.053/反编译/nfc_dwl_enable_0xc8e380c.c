// nfc_dwl_enable @ 0xc8e380c  (thumb)

undefined4 nfc_dwl_enable(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2ccceea4);
  iVar2 = func_0x0c597108(*puVar1);
  if (iVar2 == 0) {
    FUN_0c19e0bc(param_1);
    return 1;
  }
  FUN_0c19e294(param_1,iVar2);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  iVar2 = FUN_0c8e3600(param_1,iVar2);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}


