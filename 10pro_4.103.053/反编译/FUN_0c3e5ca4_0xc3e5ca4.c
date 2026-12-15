// FUN_0c3e5ca4 @ 0xc3e5ca4  (thumb)

void FUN_0c3e5ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte abStack_14 [8];
  
  iVar1 = func_0x0c596c10(param_2,0x5d,abStack_14);
  if (iVar1 == 1) {
    uVar3 = (uint)abStack_14[0];
    if (uVar3 < 3) {
      uVar2 = *(undefined4 *)(uVar3 * 8 + 0x2cda9e20);
      if (*(int *)(uVar3 * 8 + 0x2cda9e24) != 0) goto LAB_0c3e5cbc;
    }
    else {
      FUN_0c45f594(1,0x2cc1b890,0x2cc1b870,0xffffffff);
    }
    FUN_0c9c2d70(param_3,0x2ccef414);
    return;
  }
  uVar2 = 0x2cd0f1e4;
LAB_0c3e5cbc:
  FUN_0c9c2d70(param_3,uVar2);
  return;
}


