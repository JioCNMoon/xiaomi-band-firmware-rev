// FUN_0c17996c @ 0xc17996c  (thumb)

void FUN_0c17996c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
    FUN_0c175ce8(2,0x2cbe09b0,0x184,0x2cd86d64,0x2cbe0a70);
    return;
  }
  do {
    iVar1 = func_0x0c19605c(param_2,0x1c065231);
  } while (iVar1 != 0);
  do {
    iVar1 = func_0x0c19605c(param_2,0x1c065a25);
  } while (iVar1 != 0);
  do {
    iVar1 = func_0x0c19605c(param_2,0x1c065911);
  } while (iVar1 != 0);
  do {
    iVar1 = func_0x0c19605c(param_2,0x1c06596d);
  } while (iVar1 != 0);
  do {
    iVar1 = func_0x0c19605c(param_2,0x1c0659c9);
  } while (iVar1 != 0);
  piVar2 = (int *)FUN_0c175b60(param_1);
  do {
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
    while (piVar2 = (int *)FUN_0c175b80(param_1,piVar3), piVar3[2] == param_2) {
      *(byte *)(*piVar3 + 0x18) = *(byte *)(*piVar3 + 0x18) | 1;
      FUN_0c175a30(*piVar3,piVar3);
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c17a334(piVar3[3]);
      }
      FUN_0c17a334(piVar3);
      piVar3 = piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
  } while( true );
}


