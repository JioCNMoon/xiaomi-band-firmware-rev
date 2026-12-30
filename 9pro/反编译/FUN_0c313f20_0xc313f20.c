// FUN_0c313f20 @ 0xc313f20  (thumb)

void FUN_0c313f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*piRam200d4e84 + 0x10);
LAB_0c313f30:
  piVar1 = piVar3;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[-2];
  if (iVar2 != param_1) goto LAB_0c313f4a;
  *piVar1 = 0;
  goto LAB_0c313f40;
LAB_0c313f4a:
  iVar2 = piVar1[1];
  if (iVar2 == param_1) {
    piVar1[1] = 0;
LAB_0c313f40:
    FUN_0c313cf0(piVar1,0x3a,param_3,iVar2,param_4);
  }
  goto LAB_0c313f30;
}


