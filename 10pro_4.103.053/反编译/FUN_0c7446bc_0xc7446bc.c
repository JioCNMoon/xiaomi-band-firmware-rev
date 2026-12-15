// FUN_0c7446bc @ 0xc7446bc  (thumb)

void FUN_0c7446bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010ce5c == (int *)0x0) {
    uVar3 = 0x2cc52434;
  }
  else {
    iVar1 = piRam2010ce5c[1];
    if (iVar1 != 0) {
      iVar2 = *piRam2010ce5c;
      *(undefined1 *)(piRam2010ce5c + 0x37) = 0;
      if (iVar2 != 0) {
        func_0x0c597748(iVar2);
        iVar1 = piRam2010ce5c[1];
        *piRam2010ce5c = 0;
      }
      FUN_0c7443a4(iVar1);
      *(undefined1 *)(piRam2010ce5c + 0x37) = 1;
      return;
    }
    uVar3 = 0x2cc87068;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9838,0x2cc86f3c,uVar3);
  return;
}


