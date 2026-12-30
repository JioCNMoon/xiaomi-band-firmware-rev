// FUN_0c845be4 @ 0xc845be4  (thumb)

undefined4 FUN_0c845be4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  int iStack_14;
  
  uStack_18 = (undefined1)((uint)uRam2cb5ad7c >> 0x18);
  uStack_16 = 0;
  uStack_17 = uRam2cb5ad80;
  uStack_1c = CONCAT31((int3)uRam2cb5ad7c,10);
  FUN_0c15dc40(&uStack_1c,0x2cca1378);
  FUN_0c15dc40(&uStack_1c,param_1);
  FUN_0c15dc40(&uStack_1c,0x2cb47aa8);
  FUN_0c15dc40(&uStack_1c,0x2cca39bc);
  iVar1 = iStack_14;
  if (-1 < (int)(uStack_1c << 0x1f)) {
    iVar1 = (int)&uStack_1c + 1;
  }
  uVar2 = FUN_0c845b2c(iVar1,param_2,0);
  if (-1 < (int)(uStack_1c << 0x1f)) {
    return uVar2;
  }
  FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
  return uVar2;
}


