// create_efficiency_view_9 @ 0xc40ba64  (thumb)

undefined4 * create_efficiency_view_9(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdaba80;
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    puVar1[3] = uVar2;
    puVar1[4] = uVar3;
    puVar1[5] = uVar4;
  }
  return puVar1;
}


