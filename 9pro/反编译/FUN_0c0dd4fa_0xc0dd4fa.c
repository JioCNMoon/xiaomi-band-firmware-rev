// FUN_0c0dd4fa @ 0xc0dd4fa  (thumb)

void FUN_0c0dd4fa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = param_1[0x6f];
  iVar1 = (**(code **)(param_1[0x6e] + 8))();
  if (iVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = 0;
  puVar4 = (undefined4 *)(iVar3 + 0x18);
  piVar5 = param_1 + 0x52;
  do {
    if (param_1[0x52] <= iVar1) {
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0xfffffff0;
      *(int *)(iVar3 + 0x38) = param_1[0x45];
      return;
    }
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    if (param_1[0x37] == 0) {
LAB_0c0dd570:
      iVar2 = iVar3 + *(int *)(iVar6 + 0x14) * 4;
      func_0x0c4349c0(*(undefined4 *)(iVar2 + 0x3c),0,0x40,iVar2,param_4);
      *puVar4 = 0;
      puVar4[4] = 0;
      if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0c0dd554:
        iVar6 = iVar3 + *(int *)(iVar6 + 0x18) * 4;
        func_0x0c4349c0(*(undefined4 *)(iVar6 + 0x7c),0,0x100,iVar6,param_4);
      }
    }
    else {
      if (param_1[100] != 0) goto LAB_0c0dd554;
      if (param_1[0x66] == 0) goto LAB_0c0dd570;
    }
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}


