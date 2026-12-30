// FUN_0c8c9854 @ 0xc8c9854  (thumb)

void FUN_0c8c9854(int param_1,int *param_2)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar2 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x8c),0);
  FUN_0c9717e0(&uStack_24,uVar2);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  puVar4 = (undefined4 *)(param_1 + 0xd0);
  *puVar4 = uStack_24;
  *(uint *)(param_1 + 0xd4) = uStack_20;
  *(int *)(param_1 + 0xd8) = iStack_1c;
  FUN_0c15dc40(puVar4,0x2cca7258);
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x31);
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)(uStack_24 >> 0x10)),(short)uStack_24);
  uVar1 = FUN_0c9718a4(uStack_2c);
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x32);
  uStack_28 = CONCAT13((char)uStack_24,uVar1);
  FUN_0c971258(&uStack_24,uStack_28);
  iVar3 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uStack_20 = uStack_24 >> 1 & 0x7f;
    iVar3 = (int)&uStack_24 + 1;
  }
  FUN_0c15d1c0(puVar4,iVar3,uStack_20);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


