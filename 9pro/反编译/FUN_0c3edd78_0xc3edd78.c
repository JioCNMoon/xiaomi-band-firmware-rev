//  @ 0xc3edd78  (thumb)

void FUN_0c3edd78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar1 = func_0x0c0ffea4(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 5) {
    func_0x0c10889c(param_2,0xffffffff,0x2c6a2e48);
    iVar1 = view_value_get_by_index(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c6bb34e);
    iVar2 = view_value_get_by_index(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    func_0x0c10889c(param_2,0xffffffff,0x2c75c2b0);
    iVar3 = view_value_get_by_index(param_2,0xffffffff);
    func_0x0c0ffd16(param_2,0xfffffffe);
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (iVar1 != 0) {
      iVar4 = func_0x0c3bbf3c(param_1);
      func_0x0c1e17d8(iVar4,iVar1);
      *(int *)(param_1 + 0x24) = iVar4;
      *(undefined4 *)(iVar4 + 0x40) = 0;
      *(undefined4 *)(iVar4 + 0x44) = 0x5a0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
      *(undefined4 *)(iVar4 + 0x4c) = 0x1c20;
      func_0x0c3be840(iVar4);
    }
    if (iVar2 == 0) {
      puVar7 = (uint *)0xea60;
    }
    else {
      iVar1 = func_0x0c3bbf3c(param_1);
      func_0x0c1e17d8(iVar1,iVar2);
      *(int *)(param_1 + 0x28) = iVar1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0xe10;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
      func_0x0c3be840(iVar1);
      puVar7 = (uint *)0x3e8;
    }
    if (iVar3 != 0) {
      iVar1 = func_0x0c3bbf3c(param_1);
      func_0x0c1e17d8(iVar1,iVar3);
      *(int *)(param_1 + 0x2c) = iVar1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 60000;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
      func_0x0c3be840(iVar1);
      puVar7 = (uint *)0x3e8;
    }
    puVar5 = *(uint **)(param_1 + 0x30);
    puVar6 = puVar5;
    if (puVar7 < puVar5) {
      puVar6 = *(uint **)(param_1 + 0x34);
    }
    if (puVar7 < puVar5) {
      *(uint **)(param_1 + 0x30) = puVar7;
      *puVar6 = (uint)puVar7;
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if (((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
       (*(int *)(param_1 + 0x2c) == 0)) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
    else {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
    func_0x0c3b7c04(param_1);
  }
  else {
    func_0x0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


