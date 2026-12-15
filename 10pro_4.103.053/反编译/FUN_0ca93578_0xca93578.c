// FUN_0ca93578 @ 0xca93578  (thumb)

int FUN_0ca93578(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = FUN_0ca92558(param_1,1,param_3,param_4,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *param_1;
  if (param_1[0x20] == 0x14) {
    param_1[0xc] = param_1[0xf];
    param_1[0x11] = param_1[0x14];
    if (*(char *)(iVar2 + 5) == '\x01') {
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      sVar5 = (short)param_1[0x23] + 1;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      *(short *)(param_1 + 0x23) = sVar5;
      if (sVar5 == 0) {
        return -0x6b80;
      }
      cVar1 = *(char *)(iVar2 + 5);
      iVar2 = param_1[0x1a];
    }
    else {
      puVar6 = (undefined4 *)param_1[0x19];
      *puVar6 = 0;
      puVar6[1] = 0;
      iVar2 = param_1[0x1a];
      cVar1 = *(char *)(*param_1 + 5);
    }
    iVar4 = iVar2 + 3;
    if (cVar1 == '\x01') {
      iVar3 = iVar2 + 0xb;
      iVar7 = iVar2 + 0xd;
    }
    else {
      iVar7 = iVar2 + 5;
      iVar3 = iVar4;
      iVar4 = iVar2 + -8;
    }
    param_1[0x1c] = iVar3;
    param_1[0x1d] = iVar7;
    param_1[0x19] = iVar4;
    param_1[0x1b] = iVar3;
    param_1[0x1e] = iVar7;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (iVar2 != 0) {
    if (param_1[0x39] == 0) {
      param_1[0x37] = 0x15;
      param_1[0x38] = 2;
      *(undefined1 *)param_1[0x36] = 2;
      *(undefined1 *)(param_1[0x36] + 1) = 10;
      FUN_0ca91460(param_1,1);
    }
    else {
      FUN_0ca911c0(param_1);
    }
  }
  return -0x7700;
}


