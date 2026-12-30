// FUN_0c8158fc @ 0xc8158fc  (thumb)

undefined4 FUN_0c8158fc(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_24 [2];
  undefined4 *puStack_1c;
  
  uVar4 = *(undefined4 *)(*param_1 + 4);
  puStack_1c = (undefined4 *)FUN_0c689664(0x10);
  uVar2 = uRam2cba77b2;
  uVar1 = uRam2cba77b0;
  uVar3 = uRam2cba77ac;
  auStack_24[0] = 0x11;
  auStack_24[1] = 0xb;
  *puStack_1c = uRam2cba77a8;
  puStack_1c[1] = uVar3;
  *(undefined1 *)((int)puStack_1c + 10) = uVar2;
  *(undefined2 *)(puStack_1c + 2) = uVar1;
  *(undefined1 *)((int)puStack_1c + 0xb) = 0;
  uVar3 = FUN_0c85278c(uVar4,auStack_24);
  if (-1 < (int)(auStack_24[0] << 0x1f)) {
    return uVar3;
  }
  FUN_0c688864(puStack_1c,auStack_24[0] & 0xfffffffe);
  return uVar3;
}


