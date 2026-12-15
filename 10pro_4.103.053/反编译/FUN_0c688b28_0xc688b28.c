// FUN_0c688b28 @ 0xc688b28  (thumb)

void FUN_0c688b28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam201081d4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc61234,0x2cc606bc,0x2cdce0bc);
    return;
  }
  if (*(short *)(param_1 + 8) != 0xd) {
    return;
  }
  iVar1 = FUN_0c895d3c(uRam201081cc);
  if (iVar1 == *(int *)(iRam201081d4 + 0x24)) {
    return;
  }
  FUN_0c6889fc();
  iVar2 = *(int *)(iRam201081d4 + 0x48);
  if (iVar2 == 0) goto LAB_0c688b90;
  if (((iVar1 == 0) || (iVar1 == *(int *)(iRam201081d4 + 0x2c))) ||
     (iVar3 = *(int *)(iRam201081d4 + 0x44), iVar3 < 1)) {
LAB_0c688baa:
    iVar3 = 1;
  }
  else if (iVar1 == *(int *)(iRam201081d4 + 0x38)) {
LAB_0c688bae:
    iVar3 = 2;
  }
  else if (iVar3 != 1) {
    if (iVar1 == *(int *)(iRam201081d4 + 0x3c)) goto LAB_0c688bae;
    if (iVar3 == 2) goto LAB_0c688baa;
    if (iVar1 == *(int *)(iRam201081d4 + 0x40)) {
      iVar3 = 2;
    }
    else {
      iVar3 = 1;
    }
  }
  (**(code **)(iVar2 + 0x1c))(iVar2,iVar3);
LAB_0c688b90:
  *(int *)(iRam201081d4 + 0x24) = iVar1;
  return;
}


