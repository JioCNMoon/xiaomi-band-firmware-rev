// FUN_0c4ef214 @ 0xc4ef214  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4ef206) */
/* WARNING: Removing unreachable block (ram,0x0c4ef1e2) */
/* WARNING: Removing unreachable block (ram,0x0c4ef1f4) */
/* WARNING: Removing unreachable block (ram,0x0c4ef1cc) */
/* WARNING: Removing unreachable block (ram,0x0c4ef1e6) */
/* WARNING: Removing unreachable block (ram,0x0c4ef1ce) */

void FUN_0c4ef214(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)*piVar3;
  while (piVar1 = piVar2, piVar3 != (int *)(param_1 + 0xc)) {
    (**(code **)(piVar3[-1] + 8))(piVar3 + -1,param_1 + 8,0x6b,param_2);
    piVar2 = (int *)*piVar1;
    piVar3 = piVar1;
  }
  return;
}


