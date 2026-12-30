// FUN_0c9106a4 @ 0xc9106a4  (thumb)

void FUN_0c9106a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca001a0(param_1);
  if (iVar1 != 2) {
    if (iVar1 == 4) {
      uVar4 = func_0x0ca008f0(*(undefined4 *)(iVar2 + 0x2a4));
      if (uVar4 < 0xfa) {
        FUN_0c910208(iVar2,0,0,0x10,0);
      }
    }
    else if ((iVar1 == 1) && (iVar1 = func_0x0ca00f78(), iVar1 != 0)) {
      uVar3 = func_0x0ca00be0();
      *(undefined4 *)(iVar2 + 0x2a4) = uVar3;
      func_0x0ca00650(iVar1,&uStack_18);
      *(undefined4 *)(iVar2 + 0x29c) = uStack_18;
      *(undefined4 *)(iVar2 + 0x2a0) = uStack_14;
    }
    return;
  }
  FUN_0c9100c0(iVar2,2);
  return;
}


