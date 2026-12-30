// FUN_0c8193aa @ 0xc8193aa  (thumb)

void FUN_0c8193aa(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int aiStack_58 [4];
  int *piStack_48;
  int *piStack_40;
  int aiStack_38 [4];
  int *piStack_28;
  
  pcVar2 = *(code **)(*param_1 + 0x8c);
  piStack_40 = param_1;
  if (pcVar2 == (code *)&UNK_0c898899) {
    pcVar2 = *(code **)(*param_1 + 0x50);
    if (*(char *)((int)param_1 + 0x7e) == '\0') {
LAB_0c819436:
      if (param_2 == param_4) {
        piStack_28 = aiStack_38;
        (**(code **)(*param_2 + 0xc))(param_2,piStack_28);
      }
      else {
        piStack_28 = (int *)(**(code **)(*param_4 + 8))(param_4);
      }
      goto LAB_0c819448;
    }
LAB_0c8193d0:
    if (param_2 == param_4) {
      piStack_28 = aiStack_38;
      (**(code **)(*param_2 + 0xc))(param_2,piStack_28);
    }
    else {
      param_2[4] = 0;
      piStack_28 = param_4;
    }
LAB_0c8193de:
    piStack_48 = (int *)0x0;
    piVar1 = (int *)FUN_0c689664(0x28);
    if (piVar1 == (int *)0x0) goto LAB_0c819408;
    iVar3 = 0x2cda7ed4;
  }
  else {
    iVar3 = (*pcVar2)();
    param_4 = (int *)param_2[4];
    pcVar2 = *(code **)(*param_1 + 0x50);
    piStack_28 = param_4;
    if (iVar3 != 0) {
      if (param_4 != (int *)0x0) goto LAB_0c8193d0;
      goto LAB_0c8193de;
    }
    if (param_4 != (int *)0x0) goto LAB_0c819436;
LAB_0c819448:
    piStack_48 = (int *)0x0;
    piVar1 = (int *)FUN_0c689664(0x28);
    if (piVar1 == (int *)0x0) goto LAB_0c819408;
    iVar3 = 0x2cda7e8c;
  }
  *piVar1 = iVar3;
  piVar1[2] = (int)piStack_40;
  if (piStack_28 == (int *)0x0) {
    piVar1[8] = 0;
  }
  else if (piStack_28 == aiStack_38) {
    piVar1[8] = (int)(piVar1 + 4);
    (**(code **)(aiStack_38[0] + 0xc))(aiStack_38);
  }
  else {
    piVar1[8] = (int)piStack_28;
    piStack_28 = (int *)0x0;
  }
LAB_0c819408:
  piStack_48 = piVar1;
  (*pcVar2)(param_1,aiStack_58);
  if (piStack_48 == aiStack_58) {
    (**(code **)(aiStack_58[0] + 0x10))();
  }
  else if (piStack_48 != (int *)0x0) {
    (**(code **)(*piStack_48 + 0x14))();
  }
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
    return;
  }
  if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  return;
}


