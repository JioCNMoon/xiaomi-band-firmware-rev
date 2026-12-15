// FUN_0c6c62ee @ 0xc6c62ee  (thumb)

void FUN_0c6c62ee(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_r3;
  int iVar4;
  
  if (*in_r3 != 0) {
    iVar4 = *in_r3 + 0x10;
    iVar1 = func_0x0c597308(iVar4);
    while (iVar1 != 0) {
      while( true ) {
        iVar2 = func_0x0c597628(iVar4,iVar1);
        iVar3 = (**(code **)(iRam200eb21c + 0xc))(iVar1);
        if (iVar3 == 0) break;
        iVar1 = iVar2;
        if (iVar2 == 0) {
          return;
        }
      }
      FUN_0ca4ef40(6,0,0x2cc6c350,0x2cc6cf4c,0x2cdd1c64,iVar1);
      func_0x0c597188(iVar4,iVar1);
      func_0x0c596b38(iVar1);
      iVar1 = iVar2;
    }
  }
  return;
}


