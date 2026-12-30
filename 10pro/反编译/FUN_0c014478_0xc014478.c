// FUN_0c014478 @ 0xc014478  (thumb)

void FUN_0c014478(int param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    if (*param_2 == 0.0) {
      *param_2 = 1e-15;
    }
    uVar1 = func_0x0c029564(*param_2);
    uVar3 = func_0x0c0295ac(uVar1);
    uVar1 = func_0x0c029314((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    param_2 = param_2 + 1;
    *param_3 = uVar1;
    param_3 = param_3 + 1;
  }
  return;
}


