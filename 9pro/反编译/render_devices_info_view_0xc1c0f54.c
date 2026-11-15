// render_devices_info_view @ 0xc1c0f54  (thumb)

void render_devices_info_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar6 = *(byte *)(param_1 + 0x23) & 8;
  if (((*(byte *)(param_1 + 0x23) & 8) == 0) &&
     (iVar1 = FUN_0c1c0ad4(param_1,0x23,uVar6,param_4,param_4), iVar1 != 0)) {
    *(byte *)(param_1 + 0x23) = *(byte *)(param_1 + 0x23) | 8;
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      *(byte *)(iVar1 + 0x1a) = *(byte *)(iVar1 + 0x1a) & 0xc0 | (byte)uVar6;
      func_0x0c1d8498(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
      *(uint *)(*(int *)(param_1 + 8) + 0xc) = uVar6;
    }
    while (iVar1 = FUN_0c1c073c(param_1,0), iVar1 != 0) {
      render_devices_info_view(iVar1);
    }
    iVar2 = func_0x0c47485a(*(undefined4 *)(param_1 + 8));
    for (iVar1 = iRam200bf2f4; iVar1 != 0; iVar1 = func_0x0c1d797c(iVar1)) {
      if (((param_1 == *(int *)(iVar1 + 0x24)) || (param_1 == *(int *)(iVar1 + 0x28))) ||
         (param_1 == *(int *)(iVar1 + 0x2c))) {
        if (*(char *)(iVar1 + 4) != '\0') {
          FUN_0c1b9fb8(iVar1);
        }
        FUN_0c1ba178(iVar1,param_1);
      }
      if (param_1 == *(int *)(iVar1 + 0x30)) {
        *(undefined4 *)(iVar1 + 0x30) = 0;
      }
      if ((iVar2 == *(int *)(iVar1 + 0x54)) && (param_1 == iRam200bf38c)) {
        if (*(char *)(iVar1 + 4) != '\0') {
          FUN_0c1b9fb8(iVar1);
        }
        FUN_0c1ba178(iVar1,param_1);
      }
    }
    FUN_0c1ba720(param_1);
    if (*(int *)(param_1 + 4) == 0) {
      iVar1 = send_search_devices_cmd();
      for (uVar6 = 0;
          (uVar6 != *(uint *)(iVar1 + 0x24) &&
          (param_1 != *(int *)(*(int *)(iVar1 + 0xc) + uVar6 * 4))); uVar6 = uVar6 + 1) {
      }
      while( true ) {
        iVar2 = *(int *)(iVar1 + 0xc);
        uVar4 = *(int *)(iVar1 + 0x24) - 1;
        if (uVar4 <= uVar6) break;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(iVar2 + uVar6 * 4 + -4) = *(undefined4 *)(iVar2 + uVar6 * 4);
      }
      *(uint *)(iVar1 + 0x24) = uVar4;
      uVar3 = func_0x0c1d998c(iVar2,uVar4 * 4);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
    }
    else {
      uVar6 = FUN_0c1c08d0(param_1);
      while( true ) {
        piVar5 = *(int **)(*(int *)(param_1 + 4) + 8);
        if (piVar5[1] - 1U <= uVar6) break;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*piVar5 + uVar6 * 4 + -4) = *(undefined4 *)(*piVar5 + uVar6 * 4);
      }
      piVar5[1] = piVar5[1] - 1U;
      puVar7 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
      uVar3 = func_0x0c1d998c(*puVar7,puVar7[1] << 2);
      *puVar7 = uVar3;
    }
    func_0x0c1d8498(param_1);
  }
  return;
}


