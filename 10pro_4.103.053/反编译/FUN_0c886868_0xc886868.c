// FUN_0c886868 @ 0xc886868  (thumb)

void FUN_0c886868(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  for (uVar4 = 0; uVar1 = func_0x0c596478(param_1), uVar4 < uVar1; uVar4 = uVar4 + 1) {
    iVar2 = func_0x0c597210(param_1,uVar4);
    if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,0x40000), iVar3 != 0)) {
      iVar3 = func_0x0c597298(iVar2);
      if (iVar3 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfa630,0x2cbda5e4);
      }
      else {
        iVar3 = func_0x0c596478();
        func_0x0c5973a8(iVar2,iVar3 + -1);
      }
    }
  }
  return;
}


