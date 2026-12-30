// FUN_0c4cb880 @ 0xc4cb880  (thumb)

void FUN_0c4cb880(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c110a98(0x2cbb4900,0x407,0x1b6);
  if (-1 < iVar1) {
    iVar2 = FUN_0c112640(iVar1,param_1,0xdf40);
    if (iVar2 != 0xdf40) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbb4934,0x2cb7aa24,0x2cd27fdc,iVar2,*puVar3);
    }
    FUN_0c0f9e48(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cbb4914,0x2cb7aa24,0x2cd27fdc,*puVar3);
  return;
}


