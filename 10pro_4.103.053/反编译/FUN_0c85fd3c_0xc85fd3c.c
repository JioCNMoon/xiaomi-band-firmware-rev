// FUN_0c85fd3c @ 0xc85fd3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c85fd92: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c85fd96) */
/* WARNING: Removing unreachable block (ram,0x0c85fe42) */
/* WARNING: Removing unreachable block (ram,0x0c85fda8) */
/* WARNING: Removing unreachable block (ram,0x0c85fe22) */
/* WARNING: Removing unreachable block (ram,0x0c85fdac) */
/* WARNING: Removing unreachable block (ram,0x0c85fe48) */
/* WARNING: Removing unreachable block (ram,0x0c85fdb4) */
/* WARNING: Removing unreachable block (ram,0x0c85fdba) */
/* WARNING: Removing unreachable block (ram,0x0c85fdc8) */
/* WARNING: Removing unreachable block (ram,0x0c85fde2) */
/* WARNING: Removing unreachable block (ram,0x0c85fdfc) */
/* WARNING: Removing unreachable block (ram,0x0c85fdcc) */
/* WARNING: Removing unreachable block (ram,0x0c85fe28) */
/* WARNING: Removing unreachable block (ram,0x0c85fdd0) */
/* WARNING: Removing unreachable block (ram,0x0c85fdd4) */
/* WARNING: Removing unreachable block (ram,0x0c85fe00) */
/* WARNING: Removing unreachable block (ram,0x0c85fdd8) */
/* WARNING: Removing unreachable block (ram,0x0c85fe2c) */
/* WARNING: Removing unreachable block (ram,0x0c85fe06) */

void FUN_0c85fd3c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  do {
    if (param_1 == piVar3) {
LAB_0c85fd78:
      iVar2 = FUN_0ca57fd4(0x2b0);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccbf574,0x2cc56d34);
        return;
      }
      iVar2 = iVar2 + 8;
SUB_0c595e30:
      (*(code *)0x2766a1)(iVar2,param_2,0x2a8);
      return;
    }
    iVar2 = (int)(piVar3 + 2);
    iVar1 = func_0x0c597140(iVar2,param_2);
    if (iVar1 == 0) {
      if (piVar3 != (int *)0x0) goto SUB_0c595e30;
      goto LAB_0c85fd78;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}


