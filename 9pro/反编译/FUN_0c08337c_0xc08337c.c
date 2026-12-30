// FUN_0c08337c @ 0xc08337c  (thumb)

void FUN_0c08337c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_18;
  
  iVar1 = FUN_0c2fe1b4(param_1,0xa80,auStack_30);
  if (-1 < iVar1) {
    if (uStack_24 != 0) {
      uStack_24 = 1000000 / uStack_24;
    }
    *param_2 = uStack_24;
    param_2[1] = uStack_28;
    param_2[2] = uStack_2c;
    param_2[3] = uStack_20;
    param_2[4] = uStack_18;
    param_2[5] = 0;
  }
  return;
}


