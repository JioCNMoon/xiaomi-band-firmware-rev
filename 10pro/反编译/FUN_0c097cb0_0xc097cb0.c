// FUN_0c097cb0 @ 0xc097cb0  (FUN_0c3a2658)

int FUN_0c097cb0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c0adabc(0x84);
  if (param_1 < 4) {
    *(undefined1 *)(iVar1 + 0x80) = *(undefined1 *)(param_1 + 0x2cce0e84);
    iVar2 = func_0x0c0c7800(0,0,0,iVar1,param_1,0,0,0);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  else {
    func_0x0c097b70(param_1);
  }
  iVar1 = func_0x0c097ba4();
  if (*(int *)(iVar1 + 0x2c) != 0) {
    if (*(int *)(iVar1 + 0x78) == 0) {
      func_0x0c0adae4(*(int *)(iVar1 + 0x2c));
    }
    else {
      func_0x0c0adae4();
      *(undefined4 *)(iVar1 + 0x78) = 0;
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    iVar2 = func_0x0c0c77a0(iVar1);
    if (iVar2 != 0) {
      func_0x0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68,0x2cb36508,iVar2);
      func_0x0c09a7c8(iVar2);
    }
  }
  iVar1 = func_0x0c0adae4(iVar1);
  return iVar1;
}


