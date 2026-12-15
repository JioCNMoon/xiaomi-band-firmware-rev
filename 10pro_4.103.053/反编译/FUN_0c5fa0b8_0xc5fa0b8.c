// FUN_0c5fa0b8 @ 0xc5fa0b8  (thumb)

undefined4 FUN_0c5fa0b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0ca1d280(0x2cc452b8,0x402);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x2cc452d8;
  }
  else {
    iVar2 = FUN_0ca655f0(iVar1,param_1,0xc,0);
    uVar3 = FUN_0ca1d30c(iVar1);
    if (-1 < iVar2) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0ca40254(uVar3);
    uVar3 = 0x2cc45304;
    iVar1 = iVar2;
  }
  FUN_0ca4ef40(3,0,uVar3,0x2cc452d0,0x2cdc472c,iVar1,*puVar4);
  return 0xffffffff;
}


