// FUN_0c3bcd2c @ 0xc3bcd2c  (thumb)

void FUN_0c3bcd2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c3bcd64;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = 0x2cda4c48;
  }
  else {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
      puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
      iVar2 = *(int *)(param_1 + 0x24);
      if (puVar1 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar2 + 4);
        puVar1[2] = param_2;
        *puVar1 = 0x2cda4c78;
        puVar1[1] = uVar4;
      }
      *(undefined4 **)(iVar2 + 4) = puVar1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      return;
    }
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c3bcd64;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = 0x2cda4c60;
  }
  uVar3 = *(undefined4 *)(iVar2 + 4);
  puVar1[1] = uVar3;
  *puVar1 = uVar4;
  FUN_0c9b60cc(puVar1 + 2,param_1,uVar3,uVar4,param_4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 4);
  puVar1[4] = uVar4;
  puVar1[5] = param_2;
LAB_0c3bcd64:
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


