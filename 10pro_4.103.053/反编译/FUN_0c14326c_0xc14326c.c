// FUN_0c14326c @ 0xc14326c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1725fa) */
/* WARNING: Removing unreachable block (ram,0x0c17260c) */
/* WARNING: Removing unreachable block (ram,0x0c172616) */
/* WARNING: Removing unreachable block (ram,0x0c172620) */
/* WARNING: Removing unreachable block (ram,0x0c172628) */
/* WARNING: Removing unreachable block (ram,0x0c17262c) */
/* WARNING: Removing unreachable block (ram,0x0c17266c) */
/* WARNING: Removing unreachable block (ram,0x0c172640) */
/* WARNING: Removing unreachable block (ram,0x0c172648) */
/* WARNING: Removing unreachable block (ram,0x0c172658) */

undefined4 FUN_0c14326c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  
  FUN_0c172504(param_1,0x1c02d261);
  piVar1 = (int *)FUN_0c175b60(0x201013c0,0x1c02d2b1,param_3,param_4,unaff_r4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = piVar1[1];
    uVar3 = 0;
    while( true ) {
      if (iVar2 == 0x1c02d2b1) {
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
  else {
    uVar3 = 0;
    do {
      while ((param_1 != *piVar1 || (piVar1[1] != 0x1c02d2b1))) {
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


