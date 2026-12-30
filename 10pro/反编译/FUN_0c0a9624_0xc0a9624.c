// FUN_0c0a9624 @ 0xc0a9624  (thumb)

undefined4 FUN_0c0a9624(int *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  if (param_2 == (char *)0x0) {
    FUN_0c0a9fa0(2,0x2cb39484,0x43,0x2cce5838,0x2cb394b4);
    return 0xb;
  }
  cVar1 = *param_2;
  pcVar2 = (char *)FUN_0c0a9e18(0x20103334);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      FUN_0c0a9fa0(2,0x2cb39484,0x4b,0x2cce5838,0x2cb394d4,param_2);
      return 3;
    }
    pcVar5 = *(char **)pcVar2;
    if (*pcVar5 == cVar1) break;
    pcVar2 = (char *)FUN_0c0a9e38(0x20103334);
  }
  if (*(code **)(pcVar5 + 8) != (code *)0x0) {
    uVar6 = (**(code **)(pcVar5 + 8))(pcVar5);
    pcVar2 = (char *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      FUN_0c0a9fa0(2,0x2cb39484,0x51,0x2cce5838,0x2cb39500,param_2);
      return 1;
    }
  }
  if (*(int *)(pcVar5 + 0xc) != 0) {
    param_1[1] = (int)pcVar5;
    if (*(int *)(pcVar5 + 4) == -1) {
      *param_1 = (int)param_1;
      iVar3 = *(int *)(pcVar5 + 4);
    }
    else {
      if (param_2[1] != ':') {
        pcVar2 = param_2 + 1;
      }
      if (param_2[1] == ':') {
        pcVar2 = param_2 + 2;
      }
      iVar3 = (**(code **)(pcVar5 + 0xc))(pcVar5,pcVar2,param_3);
      if (0xfffffffd < iVar3 - 1U) {
        return 0xc;
      }
      *param_1 = iVar3;
      iVar3 = *(int *)(pcVar5 + 4);
    }
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0c0adabc(0x10);
      param_1[2] = (int)puVar4;
      if (*(int *)(pcVar5 + 4) == -1) {
        puVar4[3] = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)param_1[2] = 0;
        *(undefined4 *)(param_1[2] + 8) = 0;
        *(undefined4 *)(param_1[2] + 4) = *(undefined4 *)(param_2 + 8);
      }
      else {
        *puVar4 = 0xffffffff;
        *(undefined4 *)(param_1[2] + 4) = 0xfffffffe;
      }
    }
    return 0;
  }
  FUN_0c0a9fa0(2,0x2cb39484,0x57,0x2cce5838,0x2cb39528,param_2);
  return 9;
}


