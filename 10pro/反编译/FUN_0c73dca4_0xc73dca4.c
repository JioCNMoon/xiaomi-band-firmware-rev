// FUN_0c73dca4 @ 0xc73dca4  (thumb)

void FUN_0c73dca4(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pbVar1 = (byte *)FUN_0c735d50(param_2);
  if (pbVar1 == (byte *)0x0) {
    puVar2 = (undefined4 *)ctrl_data_init(6);
    *puVar2 = *param_2;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
    uVar3 = FUN_0c72db64(puVar2,0,0x30a7c42d);
    FUN_0c72dba8(param_1,uVar3);
    return;
  }
  if (((*(char *)(*piRam2013bdb4 + 0x2c) == '\x04') || (*(char *)(*piRam2013bdb4 + 0x2c) == '\x01'))
     && (*pbVar1 < 2)) {
    if (((int)((uint)pbVar1[1] << 0x1f) < 0) ||
       ((*(int *)(pbVar1 + 0x1c) != 0 &&
        ((int)((uint)*(ushort *)(*(int *)(pbVar1 + 0x1c) + 2) << 0x1c) < 0)))) {
      puVar2 = (undefined4 *)ctrl_data_init(0xc);
      uVar4 = param_2[1];
      uVar3 = param_2[2];
      *puVar2 = *param_2;
      puVar2[1] = uVar4;
      puVar2[2] = uVar3;
      FUN_0c736ae4(param_1,0,puVar2,0xc,0x73);
      return;
    }
  }
  puVar2 = (undefined4 *)ctrl_data_init(0xc);
  uVar3 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  puVar2[2] = 0xffffffff;
  FUN_0c736ae4(param_1,0,puVar2,0xc,0x73);
  return;
}


