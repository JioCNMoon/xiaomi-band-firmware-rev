// readFile @ 0xc3eec64  (FUN_0c3a2658)

void readFile(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[5];
  cVar2 = *(char *)(iVar4 + 0x150);
  iVar5 = *param_1;
  if (cVar2 == '\x02') {
    if (*(code **)(iVar5 + 0x50) == (code *)&UNK_0c4ae69d) goto LAB_0c3eec7c;
    iVar4 = (**(code **)(iVar5 + 0x50))();
    if (iVar4 != 0) {
      if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c4ae651) {
        return;
      }
      (**(code **)(*param_1 + 0x30))(param_1,param_4);
      return;
    }
    iVar4 = param_1[5];
    iVar5 = *param_1;
    cVar2 = *(char *)(iVar4 + 0x150);
  }
  if (cVar2 == '\x03') {
    if (*(code **)(iVar5 + 0x2c) == (code *)&UNK_0c4ae641) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(iVar5 + 0x2c))(param_1,param_4);
      iVar4 = param_1[5];
    }
    func_0x0c3ee558(iVar4,(char)param_1[0x27],param_1[0x26],uVar3);
    return;
  }
LAB_0c3eec7c:
  if ((*(code **)(iVar5 + 0x28) == (code *)&UNK_0c4aba65) ||
     (iVar4 = (**(code **)(iVar5 + 0x28))(param_1,param_4), iVar4 < 1)) {
    func_0x0c130d20(4,0x2cb821a8,0x2cb81f90,0x2cb9d7e0);
  }
  else {
    iVar5 = param_1[3];
    param_1[3] = iVar4 + iVar5;
    if (0x7bff < (uint)(iVar4 + iVar5)) {
      func_0x0c3ee284(param_1[5],param_1 + 6);
      iVar4 = *param_1;
      param_1[3] = 0;
      param_1[4] = param_1[4] + 1;
      if (*(code **)(iVar4 + 0x48) == (code *)&UNK_0c4ae741) {
        if (param_1[2] != 0) {
          func_0x0c12a7f0();
          func_0x0c112a7c();
          func_0x0c12aea0(param_1[2]);
          iVar4 = *param_1;
          param_1[2] = 0;
        }
      }
      else {
        (**(code **)(iVar4 + 0x48))(param_1);
        iVar4 = *param_1;
      }
      (**(code **)(iVar4 + 0x44))(param_1);
      if (param_1[2] == 0) {
        puVar1 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb821cc,0x2cb81f90,0x2cb9d7e0,*puVar1);
      }
    }
  }
  return;
}


