// FUN_0c999128 @ 0xc999128  (thumb)

void FUN_0c999128(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  for (uVar4 = 0; uVar1 = func_0x0ca00838(param_1), uVar4 < uVar1; uVar4 = uVar4 + 1) {
    iVar2 = func_0x0ca00260(param_1,uVar4);
    if ((iVar2 != 0) && (iVar3 = func_0x0ca00ad8(iVar2,0x40000), iVar3 != 0)) {
      iVar3 = func_0x0ca002b8(iVar2);
      if (iVar3 == 0) {
        func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdba260,0x2cb349dc);
      }
      else {
        iVar3 = func_0x0ca00838();
        func_0x0ca006e8(iVar2,iVar3 + -1);
      }
    }
  }
  return;
}


