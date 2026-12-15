// FUN_0c8c31ec @ 0xc8c31ec  (thumb)

int FUN_0c8c31ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_1 != 0x2cd82454)) {
    if (param_1 == 0) {
      param_1 = func_0x0c596c78(2,0x2cc09d4c,0x79,0x2cda4284,0x2cc09dac);
    }
    else if (param_1 != 0x2cd82454) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0c390208(*(undefined4 *)(iRam20101308 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      iVar2 = *(int *)(iRam20101308 + 0x1c);
      iVar5 = iVar2 + 0xc;
      iVar1 = func_0x0c597308(iVar5);
      while( true ) {
        if (iVar1 == 0) {
          func_0x0c596c78(2,0x2cc096ec,0xfc,0x2cda4138,0x2cc09898,param_1,
                          *(undefined4 *)(param_1 + 0xc));
          return 0;
        }
        if (param_1 == iVar1) break;
        iVar1 = func_0x0c597628(iVar5,iVar1);
      }
      puVar4 = *(undefined4 **)(iVar1 + 0x24);
      iVar3 = puVar4[0xb];
      puVar4[0xb] = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        iVar3 = FUN_0ca4eea8(puVar4[1],0x2cc09810,5);
        if (iVar3 == 0) {
          if (*(int *)(iVar2 + 0x228) != 0) {
            FUN_0c38fbc0(*(int *)(iVar2 + 0x228),*puVar4);
          }
        }
        else {
          FUN_0c38f9b4(*(undefined4 *)(iVar2 + 0x22c),*puVar4,puVar4 + 1);
        }
        *puVar4 = 0;
        func_0x0c597188(iVar2,puVar4);
        func_0x0c596b38(puVar4);
      }
      func_0x0c597188(iVar5,iVar1);
      func_0x0c596b38(iVar1);
      return 1;
    }
    return param_1;
  }
  return param_1;
}


