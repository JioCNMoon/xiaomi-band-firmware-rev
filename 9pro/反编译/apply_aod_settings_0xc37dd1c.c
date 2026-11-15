// apply_aod_settings @ 0xc37dd1c  (thumb)

undefined4 apply_aod_settings(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x1b8) == 0) {
    puVar1 = (undefined4 *)func_0x0c4916d8(0x28);
    *puVar1 = 0x2c742a68;
    puVar1[1] = iVar4;
    puVar1[4] = puVar1 + 4;
    puVar1[5] = puVar1 + 4;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[7] = puVar1 + 7;
    puVar1[8] = puVar1 + 7;
    puVar1[6] = 0;
    puVar1[9] = 0;
    iVar2 = func_0x0c1da288(&UNK_0c433bb1,100,puVar1);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      func_0x0c1d97ec(3,0x2c74281b,0x5f,0x2c67b27d,0x2c742855);
    }
    *(undefined4 **)(iVar4 + 0x1b8) = puVar1;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar3 = func_0x0c38e47c(param_1);
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar3 = func_0x0c1bf09c(uVar3);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    FUN_0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),1);
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    uVar3 = func_0x0c382d38(param_1);
    func_0x0c38eb6c(param_1 + 0x224);
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


