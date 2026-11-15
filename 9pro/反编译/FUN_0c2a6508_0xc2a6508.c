//  @ 0xc2a6508  (thumb)

void FUN_0c2a6508(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x23) {
    iVar2 = *param_1;
    iVar3 = param_1[3];
    if ((iVar2 == 0) || (iVar3 == 0)) {
      func_0x0c06b0e8(3,0x2c6d03b5,0x2c6af358,0x2c6d2261,iVar2,iVar3);
    }
    else {
      for (piVar1 = piRam200c8b70; piVar1 != (int *)0x0;
          piVar1 = *(int **)((int)piVar1 + iRam200c8b6c + 4)) {
        if ((*piVar1 != 0) && (iVar2 == *piVar1)) {
          func_0x0c1c11e4(iVar2,&UNK_0c326509);
          func_0x0c1c11e4(iVar2,iVar3);
          func_0x0c1d7ece(0x200c8b6c,piVar1);
          func_0x0c1d8498(piVar1);
          return;
        }
      }
    }
  }
  return;
}


