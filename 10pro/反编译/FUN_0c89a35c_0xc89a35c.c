// FUN_0c89a35c @ 0xc89a35c  (thumb)

undefined4 * FUN_0c89a35c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb2668;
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
    puVar1[10] = *(undefined4 *)(param_1 + 0x28);
    puVar1[0xb] = uVar2;
  }
  return puVar1;
}


