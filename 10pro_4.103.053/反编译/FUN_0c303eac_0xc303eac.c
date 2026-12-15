// FUN_0c303eac @ 0xc303eac  (thumb)

void FUN_0c303eac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar4 = param_1[0x6f];
  iVar1 = (**(code **)(param_1[0x6e] + 8))();
  if (iVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = param_1[0x52];
  if (0 < iVar1) {
    iVar2 = 0;
    piVar5 = param_1 + 0x52;
    puVar3 = (undefined4 *)(iVar4 + 0x18);
    do {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
      if (param_1[0x37] == 0) {
LAB_0c303ef6:
        iVar1 = iVar4 + *(int *)(iVar6 + 0x14) * 4;
        func_0x0c596e18(*(undefined4 *)(iVar1 + 0x3c),0,0x40,iVar1,param_4);
        *puVar3 = 0;
        puVar3[4] = 0;
        if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0c303f16:
          iVar1 = iVar4 + *(int *)(iVar6 + 0x18) * 4;
          func_0x0c596e18(*(undefined4 *)(iVar1 + 0x7c),0,0x100,iVar1,param_4);
          iVar1 = param_1[0x52];
        }
        else {
          iVar1 = param_1[0x52];
        }
      }
      else {
        if (param_1[100] != 0) goto LAB_0c303f16;
        if (param_1[0x66] == 0) goto LAB_0c303ef6;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x14) = 0xfffffff0;
  *(int *)(iVar4 + 0x38) = param_1[0x45];
  return;
}


