// FUN_0c72f1cc @ 0xc72f1cc  (thumb)

void FUN_0c72f1cc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *param_1;
  uVar1 = func_0x0c4c85b0(uVar4);
  iVar2 = func_0x0c4c8538(uVar4,0x78,uVar1);
  if (iVar2 != 0) {
    uVar1 = func_0x0c4c85b0(iVar2 + 1);
    iVar2 = func_0x0c4c8538(iVar2 + 1,0x78,uVar1);
    if (iVar2 != 0) {
      uVar1 = func_0x0c4c85b0();
      iVar3 = func_0x0c4c8538(iVar2,0x5d,uVar1);
      if (iVar3 != 0) {
        FUN_0c73dea8(iVar2 + -1,iVar3);
      }
    }
  }
  return;
}


