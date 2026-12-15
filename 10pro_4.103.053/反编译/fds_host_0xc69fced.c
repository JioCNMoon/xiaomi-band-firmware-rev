// fds_host @ 0xc69fced  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = _DAT_0c69fd7c;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69fd98,_DAT_0c69fd8c,_DAT_0c69fd94);
  }
  else if (*_DAT_0c69fd7c != 0) {
    *(undefined1 *)(*_DAT_0c69fd7c + 0x1c) = 0;
    func_0x0c5972e8();
    func_0x0c595e00(*piVar1,0,0x18);
    if (*piVar1 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c69fd90,_DAT_0c69fd8c,_DAT_0c69fd88);
    }
    else {
      func_0x0c69f65c(param_1);
    }
    iVar4 = *piVar1;
    *(int *)(iVar4 + 0x20) = param_1;
    *(undefined1 *)(iVar4 + 0x1c) = 1;
    uVar2 = (**(code **)(*(int *)(iVar4 + 0x18) + 0x6c))(*(int *)(iVar4 + 0x18),0,param_1);
    iVar3 = *piVar1;
    *(undefined4 *)(iVar4 + 0x24) = uVar2;
    (**(code **)(*(int *)(iVar3 + 0x18) + 0x68))(*(int *)(iVar3 + 0x18),_DAT_0c69fd80,param_1,0);
    iVar4 = *piVar1;
    iVar3 = *(int *)(iVar4 + 0x18);
    uVar2 = (**(code **)(iVar3 + 0x74))(iVar3,_DAT_0c69fd84,param_1,0);
    *(undefined4 *)(iVar4 + 0x28) = uVar2;
  }
  return;
}


