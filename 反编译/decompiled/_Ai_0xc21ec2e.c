/* _Ai @ 0xc21ec2e */

void _Ai(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  param_2 = param_2 + 0x24;
  while( true ) {
    (*(code *)param_4[-1])(param_1,param_2);
    param_4 = (int *)*unaff_r7;
    if (param_4 == unaff_r5) break;
    iVar1 = *param_4;
    *(int *)param_4[1] = iVar1;
    param_2 = param_4[1];
    param_1 = param_4 + -0x19;
    *(int *)(iVar1 + 4) = param_2;
    *param_4 = unaff_r6;
    puVar2 = *(undefined4 **)(unaff_r4 + 0x124);
    param_4[1] = (int)puVar2;
    *puVar2 = param_4;
    *(int **)(unaff_r4 + 0x124) = param_4;
  }
  return;
}

