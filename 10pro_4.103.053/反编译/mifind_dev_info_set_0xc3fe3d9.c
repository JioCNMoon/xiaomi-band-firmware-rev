// mifind_dev_info_set @ 0xc3fe3d9  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe412: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe416) */

void mifind_dev_info_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *unaff_r7;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_lr;
  undefined4 uStack_10;
  
  puVar4 = &uStack_10;
  uStack_10 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
    bVar2 = *(byte *)(param_1 + 8);
  }
  else {
    bVar2 = *(byte *)(param_1 + 8);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar1 = (uint *)(param_1 + 8);
    param_1 = *(int *)(param_1 + 0x10);
    uVar3 = *puVar1 & 0xfffffffe;
    unaff_lr = 0xc3fe417;
    puVar5 = puVar4;
  }
  else {
    uVar3 = 0x20;
    puVar4 = unaff_r7;
    puVar5 = (undefined4 *)register0x00000054;
  }
  puVar5[-1] = unaff_lr;
  puVar5[-2] = puVar4;
  func_0x0c9c1e9c(param_1,uVar3);
  return;
}


