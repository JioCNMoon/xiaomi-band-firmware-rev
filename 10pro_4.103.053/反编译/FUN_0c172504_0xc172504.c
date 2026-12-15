// FUN_0c172504 @ 0xc172504  (thumb)

undefined4 FUN_0c172504(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0c175b60(0x201013c0);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = piVar1[1];
    uVar3 = 0;
    while( true ) {
      if ((iVar2 == param_2) || (param_2 == 0)) {
        FUN_0c175a30();
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c17a334(piVar1);
        uRam201013b8 = 1;
        iVar2 = FUN_0c175b60(0x201013c0);
        if (iVar2 == 0) {
          FUN_0c179284(uRam201013bc);
        }
        else {
          FUN_0c179298(uRam201013bc);
        }
        piVar1 = (int *)FUN_0c175b60(0x201013c0);
        uVar3 = 1;
      }
      else {
        piVar1 = (int *)FUN_0c175b80(0x201013c0,piVar1);
      }
      if (piVar1 == (int *)0x0) break;
      iVar2 = piVar1[1];
    }
  }
  else if (param_2 == 0) {
    iVar2 = *piVar1;
    uVar3 = 0;
    while( true ) {
      if (param_1 == iVar2) {
        FUN_0c175a30();
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c17a334(piVar1);
        uRam201013b8 = 1;
        iVar2 = FUN_0c175b60(0x201013c0);
        if (iVar2 == 0) {
          FUN_0c179284(uRam201013bc);
        }
        else {
          FUN_0c179298(uRam201013bc);
        }
        piVar1 = (int *)FUN_0c175b60(0x201013c0);
        uVar3 = 1;
      }
      else {
        piVar1 = (int *)FUN_0c175b80(0x201013c0,piVar1);
      }
      if (piVar1 == (int *)0x0) break;
      iVar2 = *piVar1;
    }
  }
  else {
    uVar3 = 0;
    do {
      while ((param_1 != *piVar1 || (param_2 != piVar1[1]))) {
        piVar1 = (int *)FUN_0c175b80();
        if (piVar1 == (int *)0x0) {
          return uVar3;
        }
      }
      FUN_0c175a30(0x201013c0,piVar1);
      if ((code *)piVar1[5] != (code *)0x0) {
        (*(code *)piVar1[5])(piVar1);
      }
      FUN_0c17a334(piVar1);
      uRam201013b8 = 1;
      iVar2 = FUN_0c175b60(0x201013c0);
      if (iVar2 == 0) {
        FUN_0c179284(uRam201013bc);
      }
      else {
        FUN_0c179298(uRam201013bc);
      }
      piVar1 = (int *)FUN_0c175b60(0x201013c0);
      uVar3 = 1;
    } while (piVar1 != (int *)0x0);
  }
  return uVar3;
}


