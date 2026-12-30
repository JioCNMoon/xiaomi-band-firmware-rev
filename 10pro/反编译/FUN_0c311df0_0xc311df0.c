// FUN_0c311df0 @ 0xc311df0  (thumb)

undefined4 FUN_0c311df0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar1 = param_4 - param_3;
  if (0xffffffef < uVar1) {
    heapcheck();
    return 0x2010512c;
  }
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar1 * '\x02');
    puVar2 = (undefined1 *)((int)&uStack_2c + 1);
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar3);
    uStack_2c = uVar3 | 1;
    uStack_28 = uVar1;
    puStack_24 = puVar2;
  }
  if (param_3 != param_4) {
    func_0x0c4c8db0(puVar2,param_3,uVar1);
    puVar2 = puVar2 + uVar1;
  }
  *puVar2 = 0;
  puVar2 = puStack_24;
  uVar1 = uStack_28;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    puVar2 = (undefined1 *)((int)&uStack_2c + 1);
    uVar1 = uStack_2c >> 1 & 0x7f;
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x10))
            (param_1,*(int **)(param_2 + 8),puVar2,puVar2 + uVar1);
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(puStack_24,uStack_2c & 0xfffffffe);
  return param_1;
}


