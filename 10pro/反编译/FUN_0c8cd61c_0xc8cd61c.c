// FUN_0c8cd61c @ 0xc8cd61c  (thumb)

void FUN_0c8cd61c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | (byte)param_2;
  if (((param_2 & 0x30) != 0) && (*(code **)(iVar2 + 0x188) != (code *)&UNK_0c98455d)) {
    (**(code **)(iVar2 + 0x188))();
    iVar2 = *param_1;
  }
  if (*(code **)(iVar2 + 0xe0) == (code *)&UNK_0c984509) {
    if ((char)param_1[0x84] != '\x01') {
LAB_0c8cd6b0:
      pcVar3 = *(code **)(iVar2 + 0xe8);
      if (pcVar3 != (code *)&UNK_0c984525) {
        (*pcVar3)(param_1,0x18,&UNK_0c984525,pcVar3,param_4);
        return;
      }
      *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xe7;
      return;
    }
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0xe0))(param_1);
    if (iVar2 == 0) {
      iVar2 = *param_1;
      goto LAB_0c8cd6b0;
    }
  }
  if ((param_2 & 0xe) != 0) {
    FUN_0c8f96cc(param_1);
  }
  if ((int)(param_2 << 0x1a) < 0) {
    if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
      iVar2 = param_1[0xd];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    }
    piVar1 = param_1;
    if ((iVar2 == 0) || (piVar1 = (int *)FUN_0c8cd3fc(iVar2), piVar1 != (int *)0x0)) {
      FUN_0c8f9670(piVar1);
    }
    else {
      FUN_0c8f9670(iVar2);
    }
  }
  if ((int)(param_2 << 0x1b) < 0) {
    piVar1 = (int *)FUN_0c8cd3fc(param_1);
    if (piVar1 == (int *)0x0) {
      piVar1 = param_1;
    }
    FUN_0c8f9670(piVar1);
    func_0x0ca00b20(param_1[5]);
  }
  else {
    func_0x0ca00b20(param_1[5]);
  }
  return;
}


