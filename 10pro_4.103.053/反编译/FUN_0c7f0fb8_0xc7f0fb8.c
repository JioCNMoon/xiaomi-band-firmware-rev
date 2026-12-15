// FUN_0c7f0fb8 @ 0xc7f0fb8  (thumb)

void FUN_0c7f0fb8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca6104,0x2cc5785c,0x2cde9288);
    return;
  }
  iVar2 = FUN_0c200090(param_1);
  FUN_0c1ff898(piVar1,0x2cca6124,iVar2);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca6130,0x2cc5785c,0x2cde9288);
  }
  else {
    iVar2 = FUN_0c1ff65c(piVar1);
    if (iVar2 != 0) {
      FUN_0c1feff0(piVar1);
      FUN_0ca46938(param_2,0x100,0x2cbe8de4,iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c200316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200d2c80)(iVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cca6154,0x2cc5785c,0x2cde9288);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar3 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


