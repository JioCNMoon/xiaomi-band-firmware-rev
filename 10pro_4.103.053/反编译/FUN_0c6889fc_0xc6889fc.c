// FUN_0c6889fc @ 0xc6889fc  (thumb)

void FUN_0c6889fc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam201081d4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc611c0,0x2cc606bc,0x2cdce0f8);
    return;
  }
  iVar3 = *(int *)(iRam201081d4 + 0x24);
  if (iVar3 == 0) {
    return;
  }
  iVar1 = *(int *)(iRam201081d4 + 0x48);
  if (iVar1 == 0) {
    return;
  }
  if (iVar3 == *(int *)(iRam201081d4 + 0x30)) {
    return;
  }
  if ((iVar3 == *(int *)(iRam201081d4 + 0x2c)) || (iVar2 = *(int *)(iRam201081d4 + 0x44), iVar2 < 1)
     ) {
LAB_0c688a60:
    iVar2 = 1;
  }
  else {
    if (iVar3 != *(int *)(iRam201081d4 + 0x38)) {
      if (iVar2 == 1) goto LAB_0c688a42;
      if (iVar3 != *(int *)(iRam201081d4 + 0x3c)) {
        if (iVar2 != 2) {
          iVar2 = 1;
          goto LAB_0c688a42;
        }
        goto LAB_0c688a60;
      }
    }
    iVar2 = 2;
  }
LAB_0c688a42:
                    /* WARNING: Could not recover jumptable at 0x0c688a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x20))(iVar1,iVar2);
  return;
}


