// FUN_0c804a38 @ 0xc804a38  (thumb)

undefined8 FUN_0c804a38(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_4;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    piVar1 = (int *)param_1[0x4f];
    pcVar4 = *(code **)(*piVar1 + 0x28);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x48))();
    pcVar4 = *(code **)(*piVar1 + 0x28);
  }
  if (pcVar4 == (code *)&UNK_0c898879) {
    iVar2 = piVar1[0x19];
  }
  else {
    iVar2 = (*pcVar4)();
  }
  uVar5 = *(undefined4 *)(iVar2 + 0x14);
  switch(param_2) {
  case 1:
    uVar6 = FUN_0c7d6b50(uVar5,param_3);
    return uVar6;
  case 2:
    break;
  case 3:
    uVar6 = FUN_0c7d6b98(uVar5,param_2 + -1,param_3,param_4,uVar3);
    return uVar6;
  case 4:
    uVar3 = FUN_0c67ddfc(param_3);
    uVar6 = spo2_measure_step_cb(uVar3,uVar5);
    return uVar6;
  case 5:
  case 6:
    uVar6 = heartrate_measure_cb(uVar5,param_3);
    return uVar6;
  default:
    return 0x300000000;
  case 8:
    return CONCAT44(0xffffffff,param_3);
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  uVar6 = FUN_0c7d6b40(uVar5,param_3);
  return uVar6;
}


