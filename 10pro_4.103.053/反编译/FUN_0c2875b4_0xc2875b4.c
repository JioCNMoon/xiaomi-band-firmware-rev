// FUN_0c2875b4 @ 0xc2875b4  (thumb)

int FUN_0c2875b4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_20;
  
  if (param_2 == (uint *)0x0) {
    return -0x16;
  }
  iVar1 = FUN_0ca27b7c(param_1,0xa80,auStack_38);
  if (-1 < iVar1) {
    if (uStack_2c != 0) {
      uStack_2c = 1000000 / uStack_2c;
    }
    *param_2 = uStack_2c;
    param_2[2] = uStack_34;
    param_2[3] = uStack_28;
    param_2[5] = 0;
    param_2[1] = uStack_30;
    param_2[4] = uStack_20;
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


