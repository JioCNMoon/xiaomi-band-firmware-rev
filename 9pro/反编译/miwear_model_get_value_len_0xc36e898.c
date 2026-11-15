// miwear_model_get_value_len @ 0xc36e898  (thumb)

undefined8
miwear_model_get_value_len
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *param_6;
  uVar4 = param_6[1];
  iVar1 = FUN_0c36e330();
  piVar2 = *(int **)(iVar1 + 0x30);
  if ((piVar2 == (int *)0x0) ||
     (iVar1 = (**(code **)(*piVar2 + 0x9c))
                        (piVar2,0x2c73ef1c,param_3,*(code **)(*piVar2 + 0x9c),uVar3,uVar4),
     iVar1 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return CONCAT44(1,uVar3);
}


