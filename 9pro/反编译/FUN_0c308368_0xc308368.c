// FUN_0c308368 @ 0xc308368  (thumb)

void FUN_0c308368(int param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  
  puVar2 = (uint *)FUN_0c307ac8();
  if ((*(int *)(param_1 + 0x34) != 0) &&
     ((puVar2 == (uint *)0x0 || (puVar2[1] == *(uint *)(param_1 + 0xe20))))) {
    *(undefined4 *)(param_1 + 0xe20) = 0;
    *(undefined4 *)(param_1 + 0xe24) = 0;
  }
  *(byte *)((int)puVar2 + 2) = *(byte *)((int)puVar2 + 2) & 0xf | 0x60;
  iVar5 = *(int *)(param_1 + 0xd94);
  bVar6 = iVar5 == param_2;
  if (bVar6) {
    iVar5 = 0;
  }
  if (bVar6) {
    *(int *)(param_1 + 0xd94) = iVar5;
  }
  iVar5 = *(int *)(param_1 + 0xd88);
  bVar6 = iVar5 == param_2;
  if (bVar6) {
    iVar5 = 0;
  }
  if (bVar6) {
    *(int *)(param_1 + 0xd88) = iVar5;
  }
  if (bVar6) {
    *(int *)(param_1 + 0xd8c) = iVar5;
  }
  bVar1 = *(byte *)((int)puVar2 + 3);
  if ((bVar1 & 1) == 0) {
    FUN_0c30833e(param_1);
    iVar5 = FUN_0c3072d8(param_1,param_2);
    if (iVar5 != 0) {
      puVar2[1] = bVar1 & 1;
      *(byte *)((int)puVar2 + 2) = *(byte *)((int)puVar2 + 2) & 0xf | 0x30;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
      *puVar2 = *puVar2 & 0x39f00000 | 0x2000000;
      FUN_0c302484(param_1,param_2);
      return;
    }
    *(int *)(param_1 + 0xe50) = *(int *)(param_1 + 0xe50) + 1;
    FUN_0c06b0e8(6,0x2c6f27de,param_2);
  }
  *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0xc);
  iVar5 = FUN_0c307ac8(param_1,param_2);
  FUN_0c30833e(param_1);
  if ((*(int *)(param_1 + 0x34) != 0) &&
     ((iVar5 == 0 || (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0xe20))))) {
    *(undefined4 *)(param_1 + 0xe20) = 0;
    *(undefined4 *)(param_1 + 0xe24) = 0;
  }
  *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
  if ((*(int *)(param_1 + 0x7c) == 0) &&
     (iVar3 = (**(code **)(param_1 + 0xa8))(param_1,param_2 - *(int *)(param_1 + 0xfc)), iVar3 != 1)
     ) {
    iVar3 = FUN_0c3072d8(param_1,param_2);
    if (iVar3 == 1) {
      iVar3 = *(int *)(param_1 + 0xc);
      uVar4 = FUN_0c307b3a(param_1);
      func_0x0c4349c0(uVar4,0xff,*(undefined4 *)(param_1 + 0xc0));
      func_0x0c4349c0(auStack_68,0,0x48);
      uStack_48 = 0xffff0000;
      iVar3 = (**(code **)(param_1 + 0x9c))
                        (param_1,iVar3 * param_2 - *(int *)(param_1 + 0x100),uVar4,auStack_68);
      if (iVar3 != 1) {
        FUN_0c06b0e8(6,0x2c6f2832,param_2);
      }
      FUN_0c307b8a(param_1,uVar4);
    }
    else {
      FUN_0c06b0e8(6,0x2c6f27fd,param_2);
    }
  }
  *(ushort *)(iVar5 + 2) = *(ushort *)(iVar5 + 2) & 0xfa0f | 0x90;
  *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
  FUN_0c06b0e8(6,0x2c6f286e,param_2);
  return;
}


