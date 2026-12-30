// CURLOPT_HSTS @ 0xc2ee2bc  (thumb)

void CURLOPT_HSTS(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_3;
  switch(*param_4) {
  case 0xe5:
    if (*(int *)(param_3 + 0xb8) == 0) {
      iVar3 = FUN_0c2fdd88(8);
      iVar2 = aiStack_1c[0];
      uVar4 = (**(code **)(iVar3 + 4))(aiStack_1c[0],0x200c9e5c);
      *(undefined4 *)(iVar2 + 0xb8) = uVar4;
      if (*(int *)(aiStack_1c[0] + 0xb8) != 0) {
        *(undefined1 *)(param_4 + 3) = 0;
      }
    }
    break;
  case 0xe6:
    if (*(int *)(param_3 + 0xb8) != 0) {
      iVar2 = FUN_0c2fdd88(8);
      (**(code **)(iVar2 + 8))(aiStack_1c,*(undefined4 *)(aiStack_1c[0] + 0xb8));
      *(undefined4 *)(aiStack_1c[0] + 0xb8) = 0;
      return;
    }
    break;
  case 0xe7:
    uVar1 = CURLOPT_PROXY_SERVICE_NAME
                      (param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                       *(undefined1 *)((int)param_4 + 0x43));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xe8:
    uVar1 = CURLOPT_SERVICE_NAME(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    return;
  }
  return;
}


