// FUN_0c8654ec @ 0xc8654ec  (thumb)

int FUN_0c8654ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c8630dc(param_1);
      uVar2 = FUN_0ca9d3a0();
      iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cbc8da4);
      if (iVar3 == 0) {
        return iVar1;
      }
    }
    FUN_0c8630fc(param_1);
    uVar2 = FUN_0ca9d3a0();
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc3c42c);
    if (iVar3 != 0) {
      uVar2 = FUN_0c863098(param_2);
      iVar3 = FUN_0c1ffbe0(iVar1,0x2cbf74bc,uVar2);
      if (iVar3 != 0) {
        FUN_0c1ffd50(iVar1,0x2cbc43dc);
      }
    }
  }
  return iVar1;
}


