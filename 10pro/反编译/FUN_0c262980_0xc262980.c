// FUN_0c262980 @ 0xc262980  (thumb)

uint FUN_0c262980(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  pcVar4 = *(code **)(*(int *)(param_2 + 0x1c4) + 0x2c);
  if (pcVar4 == (code *)0x0) {
    uVar2 = *(uint *)(param_1 + 0xe4);
    bVar7 = (uVar2 & 0x15) == 1;
    if (bVar7) {
      uVar3 = 0x10001;
      *param_3 = *(int *)(param_2 + 0x1e0);
      iVar5 = 4;
      uVar2 = *(uint *)(param_1 + 0xe4);
      uVar6 = 0x20001;
    }
    else {
      uVar3 = 0x10000;
      uVar6 = 0x10000;
      iVar5 = 0;
    }
    uVar1 = (uint)bVar7;
    if ((uVar2 & 0x2a) == 2) {
      if (*(int *)(param_2 + 0x1e0) == *(int *)(param_2 + 0x1e4)) {
        if (uVar1 != 0) {
          return uVar3;
        }
      }
      else {
        param_3 = (int *)((int)param_3 + iVar5);
        uVar3 = uVar6;
      }
      *param_3 = *(int *)(param_2 + 0x1e4);
      return uVar3;
    }
  }
  else {
    uVar1 = (*pcVar4)();
  }
  return uVar1;
}


