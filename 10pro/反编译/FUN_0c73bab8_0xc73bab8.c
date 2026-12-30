// FUN_0c73bab8 @ 0xc73bab8  (thumb)

void FUN_0c73bab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*piRam2013bdb4 + 0x10);
joined_r0x0c73bac4:
  piVar1 = piVar3;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[-2];
  if (iVar2 != param_1) goto code_r0x0c73bad6;
  *piVar1 = 0;
  goto LAB_0c73bae4;
code_r0x0c73bad6:
  iVar2 = piVar1[1];
  if (iVar2 == param_1) {
    piVar1[1] = 0;
LAB_0c73bae4:
    FUN_0c73b790(piVar1,0x3a,param_3,iVar2,param_4);
  }
  goto joined_r0x0c73bac4;
}


