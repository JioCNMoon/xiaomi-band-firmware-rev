// FUN_0c39008c @ 0xc39008c  (thumb)

undefined4 FUN_0c39008c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xc;
  iVar1 = func_0x0c597308(iVar4);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0c596c78(2,0x2cc096ec,0xfc,0x2cda4138,0x2cc09898,param_2,*(undefined4 *)(param_2 + 0xc)
                     );
      return 0;
    }
    if (param_2 == iVar1) break;
    iVar1 = func_0x0c597628(iVar4,iVar1);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  iVar2 = puVar3[0xb];
  puVar3[0xb] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    iVar2 = FUN_0ca4eea8(puVar3[1],0x2cc09810,5);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x228) != 0) {
        FUN_0c38fbc0(*(int *)(param_1 + 0x228),*puVar3);
      }
    }
    else {
      FUN_0c38f9b4(*(undefined4 *)(param_1 + 0x22c),*puVar3,puVar3 + 1);
    }
    *puVar3 = 0;
    func_0x0c597188(param_1,puVar3);
    func_0x0c596b38(puVar3);
  }
  func_0x0c597188(iVar4,iVar1);
  func_0x0c596b38(iVar1);
  return 1;
}


