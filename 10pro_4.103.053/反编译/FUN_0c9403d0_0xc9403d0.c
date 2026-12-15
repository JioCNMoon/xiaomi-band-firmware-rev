// FUN_0c9403d0 @ 0xc9403d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9403d0(undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((param_2 & 1) != 0) {
    uVar4 = FUN_0ca9dd58(0x11,param_2,1000000,0);
    iVar2 = 0xe10;
    iVar3 = 0;
    FUN_0ca9dd58();
    puVar1 = _FUN_0c940478;
    if (iVar2 == 0 && iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cce359c);
      *puVar1 = uVar4;
      FUN_0c93fb38();
      FUN_0ca4ef40(6,0,0x2cce35cc);
      return;
    }
  }
  return;
}


