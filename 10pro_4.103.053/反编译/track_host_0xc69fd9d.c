// track_host @ 0xc69fd9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = _DAT_0c69fe1c;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c69fe30,_DAT_0c69fe2c,_DAT_0c69fe28);
  }
  else {
    iVar4 = *_DAT_0c69fe1c;
    if (iVar4 == 0) {
      iVar4 = func_0x0c596910(0x2c);
      *piVar1 = iVar4;
    }
    uVar2 = func_0x0c6a4098();
    iVar3 = *piVar1;
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    if (*(int *)(iVar3 + 0x18) != 0) {
      func_0x0c69f65c(param_1);
      iVar3 = *piVar1;
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(int *)(iVar3 + 0x20) = param_1;
      uVar2 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x6c))(*(int *)(iVar3 + 0x18),0,param_1);
      iVar4 = *piVar1;
      *(undefined4 *)(iVar3 + 0x24) = uVar2;
      (**(code **)(*(int *)(iVar4 + 0x18) + 0x68))(*(int *)(iVar4 + 0x18),_DAT_0c69fe20,param_1,0);
      iVar3 = *piVar1;
      iVar4 = *(int *)(iVar3 + 0x18);
      uVar2 = (**(code **)(iVar4 + 0x74))(iVar4,_DAT_0c69fe24,param_1,0);
      *(undefined4 *)(iVar3 + 0x28) = uVar2;
    }
  }
  return;
}


