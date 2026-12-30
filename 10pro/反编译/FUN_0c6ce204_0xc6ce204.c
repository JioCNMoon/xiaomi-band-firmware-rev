// FUN_0c6ce204 @ 0xc6ce204  (thumb)

void FUN_0c6ce204(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 60000;
  if (param_4 != 2) {
    iVar6 = 16000;
  }
  if ((char)*param_1 != '\0') {
    if (0 < param_3) {
      iVar5 = 0;
      piVar2 = (int *)(param_2 + -4);
      do {
        while( true ) {
          piVar1 = param_1 + 1;
          piVar2 = piVar2 + 1;
          uVar3 = *piVar2 - *piVar1;
          iVar4 = uVar3 + param_1[9];
          if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <= iVar6) break;
          param_1[0x11] = param_1[9];
          iVar5 = iVar5 + 1;
          *piVar1 = *piVar2;
          param_1 = piVar1;
          if (param_3 == iVar5) {
            return;
          }
        }
        param_1[0x11] = iVar4;
        param_1[9] = iVar4;
        iVar5 = iVar5 + 1;
        *piVar1 = *piVar2;
        param_1 = piVar1;
      } while (iVar5 != param_3);
    }
    return;
  }
  param_3 = param_3 << 2;
  bthci_send(param_1 + 0x11,0,param_3,param_4,param_4);
  bthci_send(param_1 + 9,0,param_3);
  start_btmsg_client(param_1 + 1,param_2,param_3);
  *(char *)param_1 = '\x01';
  return;
}


