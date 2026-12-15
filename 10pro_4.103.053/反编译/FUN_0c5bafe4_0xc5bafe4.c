// FUN_0c5bafe4 @ 0xc5bafe4  (thumb)

void FUN_0c5bafe4(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  if ((uVar3 == 0) || (param_1[2] != 0)) {
    if (param_1[1] == 0) {
      return;
    }
    if (*(code **)(param_1 + 4) != (code *)0x0) {
      (**(code **)(param_1 + 4))(5,0,uVar3,*(undefined4 *)(param_1 + 0xc));
      goto LAB_0c5bb052;
    }
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc38dd0,0x2cc38c34);
    if (param_1[1] == 0) {
      return;
    }
    if (*(code **)(param_1 + 4) != (code *)0x0) {
      (**(code **)(param_1 + 4))(5,0,*param_1,*(undefined4 *)(param_1 + 0xc));
      goto LAB_0c5bb052;
    }
  }
  else {
    if (uVar3 <= param_2) {
      bVar1 = param_1[1];
      param_1[1] = bVar1 + 1;
      if (*(code **)(param_1 + 4) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc38c34);
      }
      else {
        iVar2 = (byte)(bVar1 + 1) - 1;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        (**(code **)(param_1 + 4))(iVar2,param_2,uVar3,*(undefined4 *)(param_1 + 0xc));
      }
      if (param_1[1] < 2) {
        return;
      }
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        (**(code **)(param_1 + 4))(3,param_2,*param_1,*(undefined4 *)(param_1 + 0xc));
      }
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        (**(code **)(param_1 + 8))(param_2,*(undefined4 *)(param_1 + 0xc));
        param_1[1] = 0;
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc38bf8,0x2cc38c34);
      goto LAB_0c5bb052;
    }
    FUN_0ca4ef40(6,0,0x2cc38de4,0x2cc38c34,param_2,uVar3);
    if (param_1[1] == 0) {
      return;
    }
    if (*(code **)(param_1 + 4) != (code *)0x0) {
      (**(code **)(param_1 + 4))(5,0,*param_1,*(undefined4 *)(param_1 + 0xc));
      goto LAB_0c5bb052;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
LAB_0c5bb052:
  param_1[1] = 0;
  return;
}


