/* photograph @ 0xc8658d8 */

void photograph(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int *piVar4;
  
  while( true ) {
    *param_4 = *param_1;
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
    func_0x0c6888b8(param_1,param_2);
    if (unaff_r5 == (int *)0x0) goto code_r0x0c865922;
    (**(code **)(*unaff_r5 + 0x20))(unaff_r5,1);
    if (*(int *)(unaff_r4 + 0x18) == 0) break;
    param_1 = *(int **)(unaff_r4 + 0x14);
    param_2 = 0xc;
    param_4 = (int *)param_1[1];
    unaff_r5 = (int *)param_1[2];
    *(int **)(*param_1 + 4) = param_4;
  }
  iVar2 = *(int *)(unaff_r4 + 0x24);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar1 = *(int **)(unaff_r4 + 0x20);
    piVar3 = (int *)piVar1[1];
    piVar4 = (int *)piVar1[2];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + -1;
    func_0x0c6888b8(piVar1,0xc);
    if (piVar4 == (int *)0x0) break;
    (**(code **)(*piVar4 + 0x20))(piVar4,1);
code_r0x0c865922:
    iVar2 = *(int *)(unaff_r4 + 0x24);
  }
  return;
}

