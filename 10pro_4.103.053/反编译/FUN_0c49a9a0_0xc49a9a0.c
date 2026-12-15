// FUN_0c49a9a0 @ 0xc49a9a0  (thumb)

void FUN_0c49a9a0(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x120) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x60);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x144);
  }
  uStack_2c = 0;
  FUN_0c495910(param_1,0xee,uVar1,&uStack_2c);
  FUN_0c4ad274(auStack_1c,uStack_2c);
  FUN_0c499ef0(&uStack_28,auStack_1c);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_28;
  param_2[1] = uStack_24;
  param_2[2] = uStack_20;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


