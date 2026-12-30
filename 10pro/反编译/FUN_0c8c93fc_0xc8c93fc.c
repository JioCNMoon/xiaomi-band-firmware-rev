// FUN_0c8c93fc @ 0xc8c93fc  (thumb)

undefined4 FUN_0c8c93fc(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  if ((int *)param_2[0xd] == param_1) {
    return 2;
  }
  piVar4 = param_1 + 0xe;
  for (piVar2 = (int *)param_1[0xf]; piVar4 != piVar2; piVar2 = (int *)piVar2[1]) {
    if (piVar2[2] == param_3) {
      if (piVar4 != piVar2) {
        piVar4 = (int *)piVar2[1];
        piVar2 = (int *)FUN_0c689664(0xc);
        piVar2[2] = (int)param_2;
        *(int **)(*piVar4 + 4) = piVar2;
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
        iVar3 = param_1[0x10];
        piVar2[1] = (int)piVar4;
        goto LAB_0c8c9450;
      }
      break;
    }
  }
  puVar1 = (undefined4 *)FUN_0c689664(0xc);
  piVar2 = (int *)param_1[0xf];
  puVar1[2] = param_2;
  *puVar1 = piVar4;
  puVar1[1] = piVar2;
  *piVar2 = (int)puVar1;
  iVar3 = param_1[0x10];
  param_1[0xf] = (int)puVar1;
LAB_0c8c9450:
  param_1[0x10] = iVar3 + 1;
  param_2[0xd] = (int)param_1;
  if (*(code **)(*param_1 + 0x148) == (code *)&UNK_0c988b21) {
    func_0x0ca00748(param_2[5],param_1[5]);
    if (param_3 == 0) {
      func_0x0ca006e8(param_2[5],0);
      iVar3 = *param_2;
      pcVar5 = *(code **)(iVar3 + 0xd8);
    }
    else {
      iVar3 = func_0x0ca00e20(*(undefined4 *)(param_3 + 0x14));
      func_0x0ca006e8(param_2[5],iVar3 + 1);
      iVar3 = *param_2;
      pcVar5 = *(code **)(iVar3 + 0xd8);
    }
    if (pcVar5 != (code *)&UNK_0c987e4d) {
      (*pcVar5)(param_2,0x82,param_1);
      pcVar5 = *(code **)(*param_1 + 0x150);
      goto joined_r0x0c8c94f4;
    }
    if (*(code **)(iVar3 + 0xfc) != (code *)&UNK_0c984551) {
      (**(code **)(iVar3 + 0xfc))(param_2,0x82,param_1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x148))(param_1,param_2,param_3);
  }
  pcVar5 = *(code **)(*param_1 + 0x150);
joined_r0x0c8c94f4:
  if (pcVar5 == (code *)&UNK_0c986995) {
    if (param_3 != 0) {
      param_3 = param_3 + 0x228;
    }
    FUN_0c8f8cec(param_1 + 0x8a,param_2 + 0x8a,param_3);
    return 0;
  }
  (*pcVar5)(param_1,param_2,param_3);
  return 0;
}


