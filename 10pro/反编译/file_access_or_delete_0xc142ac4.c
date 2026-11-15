// file_access_or_delete @ 0xc142ac4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

int file_access_or_delete(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb2b6a8,0x45,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)*piVar3;
    iVar2 = (*param_2)(piVar3[8],param_3);
    while( true ) {
      if (iVar2 != 0) {
        return iVar2;
      }
      if (piVar4 == (int *)0x0) break;
      puVar1 = piVar4 + 8;
      piVar4 = (int *)*piVar4;
      iVar2 = (*param_2)(*puVar1,param_3);
    }
  }
  return 0;
}


