// FUN_0c48b564 @ 0xc48b564  (thumb)

undefined4 * FUN_0c48b564(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb0764;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
  }
  return puVar1;
}


