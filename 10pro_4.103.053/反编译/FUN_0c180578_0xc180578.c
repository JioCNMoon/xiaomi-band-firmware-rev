// FUN_0c180578 @ 0xc180578  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1725a0) */
/* WARNING: Removing unreachable block (ram,0x0c172524) */
/* WARNING: Removing unreachable block (ram,0x0c172530) */
/* WARNING: Removing unreachable block (ram,0x0c17254a) */
/* WARNING: Removing unreachable block (ram,0x0c172550) */
/* WARNING: Removing unreachable block (ram,0x0c172558) */
/* WARNING: Removing unreachable block (ram,0x0c17255c) */
/* WARNING: Removing unreachable block (ram,0x0c1725f0) */
/* WARNING: Removing unreachable block (ram,0x0c172572) */
/* WARNING: Removing unreachable block (ram,0x0c17257a) */
/* WARNING: Removing unreachable block (ram,0x0c17258a) */
/* WARNING: Removing unreachable block (ram,0x0c17253a) */

undefined4 FUN_0c180578(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  
  FUN_0c172504(param_2 + 0x58,0);
  piVar1 = (int *)FUN_0c175b60(0x201013c0,0,param_3,param_4,unaff_r4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == -0x68) {
    do {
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
    } while (piVar1 != (int *)0x0);
  }
  else {
    iVar2 = *piVar1;
    uVar3 = 0;
    while( true ) {
      if (param_2 + 0x68 == iVar2) {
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
  return uVar3;
}


