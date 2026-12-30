// FUN_0c18a70e @ 0xc18a70e  (thumb)

int FUN_0c18a70e(int *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (0x10 < param_3) {
    return -0x6080;
  }
  if (*(int *)(param_4 + 0x10) << 0x1f < 0) {
    cVar1 = *param_4;
    uVar4 = param_3;
  }
  else {
    uVar4 = *(uint *)(param_4 + 0xc);
    if (param_3 < uVar4) {
      return -0x6100;
    }
    cVar1 = *param_4;
  }
  if (cVar1 == 'Q') {
    if (param_3 != 0xc) {
      return -0x6100;
    }
    iVar2 = FUN_0c189d3c(param_1[0xf],param_2,0);
    if (iVar2 != 0) {
      return -0x6100;
    }
    cVar1 = *(char *)(*param_1 + 1);
  }
  else {
    if ((cVar1 == 'R') && (param_3 != 0xc)) {
      return -0x6100;
    }
    cVar1 = param_4[1];
  }
  if (cVar1 == '\x06') {
    iVar2 = FUN_0c1939bc(param_1[0xf],(int)(char)param_1[2],param_2,param_3);
    return iVar2;
  }
  if (cVar1 != '\t') {
    if (uVar4 != 0) {
      func_0x0c4c8db0(param_1 + 10,param_2,uVar4);
      param_1[0xe] = uVar4;
    }
    return 0;
  }
  iVar2 = FUN_0c188ee4(param_1[0xf],0,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((char)param_1[2] == '\0') {
    uVar3 = 2;
  }
  else {
    if ((char)param_1[2] != '\x01') {
      return -0x6100;
    }
    uVar3 = 3;
  }
  iVar2 = FUN_0c188e70(param_1[0xf],uVar3,param_2,param_3);
  return iVar2;
}


