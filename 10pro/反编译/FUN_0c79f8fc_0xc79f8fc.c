// FUN_0c79f8fc @ 0xc79f8fc  (thumb)

undefined4 FUN_0c79f8fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xc;
  iVar1 = func_0x0c4c9050(iVar4);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0c4c88b8(2,0x2cc879c0,0xfc,0x2cda29e0,0x2cc87bfc,param_2,*(undefined4 *)(param_2 + 0xc)
                     );
      return 0;
    }
    if (param_2 == iVar1) break;
    iVar1 = func_0x0c4c8810(iVar4,iVar1);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  iVar2 = puVar3[0xb];
  puVar3[0xb] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    iVar2 = FUN_0c130c48(puVar3[1],0x2cc87b84,5);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x228) != 0) {
        FUN_0c79f2a8(*(int *)(param_1 + 0x228),*puVar3);
      }
    }
    else {
      FUN_0c79f090(*(undefined4 *)(param_1 + 0x22c),*puVar3,puVar3 + 1);
    }
    *puVar3 = 0;
    func_0x0c4c7e88(param_1,puVar3);
    func_0x0c4c7aa8(puVar3);
  }
  func_0x0c4c7e88(iVar4,iVar1);
  func_0x0c4c7aa8(iVar1);
  return 1;
}


