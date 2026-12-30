// FUN_0c2fc930 @ 0xc2fc930  (thumb)

undefined4 FUN_0c2fc930(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c6f041c,0x269,0);
  }
  iVar1 = func_0x0c434c78(param_1,0x2c6f0b18);
  if (iVar1 == 0) {
    iVar1 = FUN_0c071140(0x1c);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c6f062a,0x2c6f0a06);
      uVar2 = 0xfffffff4;
    }
    else {
      *(undefined1 *)(iVar1 + 8) = 2;
      *(undefined2 *)(iVar1 + 0xc) = 2;
      *(undefined1 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0x2c62996e;
      *param_2 = iVar1;
      uVar2 = 0;
    }
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c6f0b04);
    if (iVar1 == 0) {
      uVar2 = 0xffffffec;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


