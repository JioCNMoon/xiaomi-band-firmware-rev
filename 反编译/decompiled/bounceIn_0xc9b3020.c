/* bounceIn @ 0xc9b3020 */

void bounceIn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0x0c139020(1,0xc,param_3,param_4,param_4);
  iVar1 = iRam0c9b3048;
  if (piVar2 != (int *)0x0) {
    piVar2[2] = param_1;
    iVar3 = *(int *)(iVar1 + 0x54c);
    *piVar2 = iVar3;
    piVar2[1] = iVar1 + 0x54c;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(iVar1 + 0x54c) = piVar2;
  }
  return;
}

