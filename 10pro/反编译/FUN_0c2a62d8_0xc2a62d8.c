// FUN_0c2a62d8 @ 0xc2a62d8  (thumb)

undefined4 FUN_0c2a62d8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x28;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[4] = param_2;
  *param_1 = 0;
  param_1[2] = 0;
  iVar1 = FUN_0c110a98(param_2,0x401);
  if (-1 < iVar1) {
    FUN_0c110524(iVar1,2,0,0,2);
    uVar2 = FUN_0c110524(iVar1,1,0,0,1);
    param_1[1] = (int)uVar2;
    if ((int)uVar2 != 0) {
      FUN_0c110524(iVar1,(int)((ulonglong)uVar2 >> 0x20),0,0,0);
      param_1[5] = &UNK_0c366239;
      param_1[6] = &UNK_0c366221;
      param_1[3] = iVar1 + 1;
      return 0;
    }
    FUN_0c0f9e48(iVar1);
    return 0x51;
  }
  return 1;
}


