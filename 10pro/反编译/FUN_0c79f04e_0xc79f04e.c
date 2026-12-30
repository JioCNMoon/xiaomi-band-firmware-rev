// FUN_0c79f04e @ 0xc79f04e  (thumb)

undefined4 FUN_0c79f04e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c9050();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c7a0314(param_2,iVar1);
    if (iVar2 != 0) break;
    iVar1 = func_0x0c4c8810(param_1,iVar1);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x28);
  func_0x0c4c7e88(param_1);
  func_0x0c4c7aa8(iVar1);
  return uVar3;
}


