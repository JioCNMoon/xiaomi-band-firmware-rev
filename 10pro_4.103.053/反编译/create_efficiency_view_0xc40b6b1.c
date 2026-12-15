// create_efficiency_view @ 0xc40b6b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * create_efficiency_view(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = _DAT_0c40b6f0;
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    puVar1[3] = uVar2;
    puVar1[4] = uVar3;
    puVar1[5] = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
    puVar1[7] = uVar2;
    puVar1[8] = uVar3;
    puVar1[9] = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    puVar1[10] = *(undefined4 *)(param_1 + 0x28);
    puVar1[0xb] = uVar2;
    puVar1[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
    puVar1[0xf] = uVar2;
  }
  return puVar1;
}


