// FUN_0c8970e4 @ 0xc8970e4  (thumb)

undefined4 FUN_0c8970e4(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 < 2) {
    FUN_0ca4ef40(3,0,0x2ccc2490,0x2ccbe4d8,0x2cdfa840);
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
  if (*(int *)(iVar2 + param_2 * 4) != 0) {
    func_0x0c597748();
    iVar5 = *(int *)(param_1 + 0x90);
    iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
  }
  if ((int)param_2 < iVar5 + -1) {
    iVar3 = param_2 + 1;
    *(undefined4 *)(iVar2 + param_2 * 4) = *(undefined4 *)(iVar2 + param_2 * 4 + 4);
    iVar5 = *(int *)(param_1 + 0x90);
    if (iVar3 < iVar5 + -1) {
      iVar2 = param_2 * 4 + 8;
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
        puVar1 = (undefined4 *)(iVar5 + iVar2);
        iVar2 = iVar2 + 4;
        *(undefined4 *)(iVar5 + iVar3 * 4) = *puVar1;
        iVar5 = *(int *)(param_1 + 0x90);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5 + -1);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
  }
  *(undefined4 *)(iVar2 + (iVar5 + 0x3fffffff) * 4) = 0;
  if ((((int)param_2 < 0) || (*(int *)(param_1 + 0x90) <= (int)param_2)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f))) {
    func_0x0c596c78(3,0x2ccc21c8,0x202,0x2cdfac04,0x2ccc2480);
  }
  else {
    FUN_0c896a2c(param_1,param_2);
  }
  uVar4 = *(uint *)(*(int *)(param_1 + 0xb0) + 0x54);
  bVar6 = param_2 < uVar4;
  if (bVar6) {
    uVar4 = uVar4 - 1;
  }
  if (bVar6) {
    *(uint *)(*(int *)(param_1 + 0xb0) + 0x54) = uVar4;
  }
  FUN_0c8921a0(param_1,*(undefined4 *)(param_1 + 0x84),1);
  iVar5 = *(int *)(param_1 + 0xb0);
  if (*(code **)(iVar5 + 0xd4) != (code *)0x0) {
    (**(code **)(iVar5 + 0xd4))(param_1,*(undefined4 *)(param_1 + 0x84));
    iVar5 = *(int *)(param_1 + 0xb0);
  }
  FUN_0ca4ef40(6,0,0x2ccc24d0,0x2ccbe4d8,0x2cdfa840,*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(iVar5 + 0x54));
  return 1;
}


