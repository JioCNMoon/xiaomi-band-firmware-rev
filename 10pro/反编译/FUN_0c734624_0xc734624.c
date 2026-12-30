// FUN_0c734624 @ 0xc734624  (thumb)

void FUN_0c734624(int param_1,byte *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 < 3) {
    iVar4 = *param_2 + 1;
    uVar2 = ctrl_data_init(iVar4);
    func_0x0c4c8db0(uVar2,param_2,iVar4);
  }
  else {
    sVar1 = *(short *)(param_2 + 1);
    iVar3 = FUN_0c72d1b4(param_1,sVar1);
    iVar4 = *param_2 + 1;
    uVar2 = ctrl_data_init(iVar4);
    func_0x0c4c8db0(uVar2,param_2,iVar4);
    if ((iVar3 != 0) && (*(short *)(iVar3 + 0x14) == sVar1)) {
      *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + '\x01';
      FUN_0c72d3a0(param_1,iVar3,uVar2,iVar4,0,0x78);
      return;
    }
  }
  FUN_0c736ae4(param_1,0,uVar2,iVar4,0x78);
  return;
}


