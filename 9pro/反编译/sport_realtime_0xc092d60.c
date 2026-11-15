// sport_realtime @ 0xc092d60  (thumb)

void sport_realtime(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_3 & 10) == 8) {
    FUN_0c092b88(param_1,param_2,0x17);
    uVar2 = *(uint *)(param_2 + -8);
    if ((int)(uVar2 << 0x1d) < 0) {
      uVar1 = uVar2 & 0xfffffffb;
      iVar3 = uVar2 << 0x1c;
      bVar4 = iVar3 < 0;
      *(uint *)(param_2 + -8) = uVar1;
      if (bVar4) {
        uVar1 = *(uint *)(param_2 + -0x30);
        iVar3 = *(int *)(uVar1 + 4) + -1;
      }
      if (bVar4) {
        *(int *)(uVar1 + 4) = iVar3;
      }
    }
    (**(code **)(param_2 + -4))(param_2 + -0x34,0xfffffff7,0);
  }
  else {
    uVar2 = param_3 & 1;
    if ((int)(param_3 << 0x1e) < 0) {
      uVar2 = uVar2 | 8;
    }
    if ((int)(param_3 << 0x1d) < 0) {
      uVar2 = uVar2 | 2;
    }
    if ((int)(param_3 << 0x1b) < 0) {
      uVar2 = uVar2 | 4;
    }
    (**(code **)(param_2 + -4))(param_2 + -0x34,0,uVar2);
  }
  return;
}


