// FUN_0ca4f09c @ 0xca4f09c  (thumb)

uint * FUN_0ca4f09c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char in_OV;
  undefined8 uVar4;
  undefined1 auStack_38 [32];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_1 != (uint *)0x0) {
    *param_1 = *param_1 & 0xfffffa14;
    param_1[1] = param_1[1] & 0xfffffffe;
    param_1[2] = param_1[2] & 0xfffffecf | 0x30;
    param_1[3] = param_1[3] & 0xffff7fb4;
    return param_1;
  }
  uVar3 = 0xca4f0db;
  uStack_10 = param_4;
  uVar4 = FUN_0ca3dfe4(0x2ccfd604,0x32,0);
  puVar2 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  if (in_OV == '\0') {
    puVar2 = auStack_38;
    puStack_18 = &uStack_10;
    uStack_14 = uVar3;
  }
  uVar1 = FUN_0ca4f120((int)uVar4,puVar2);
  return (uint *)(~uVar1 >> 0x1f);
}


