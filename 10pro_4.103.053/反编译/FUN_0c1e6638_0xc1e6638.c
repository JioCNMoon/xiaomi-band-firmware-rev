// FUN_0c1e6638 @ 0xc1e6638  (thumb)

void FUN_0c1e6638(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [68];
  
  iVar1 = FUN_0ca28e80(*param_1,auStack_60,8);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if ((*piVar2 != 0xb) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 == 0x7d)) {
      FUN_0ca4ef40(6,0,0x2cbcfadc,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a12c);
      FUN_0c1e64dc();
      func_0x0c596e18(auStack_58,0,0x48);
      bRam200fe480 = bRam200fe480 | 2;
      auStack_58[0] = 2;
      func_0x0c595e30(auStack_54,0x200fe480,0x42);
      FUN_0c1de988(auStack_58,0x48);
    }
  }
  return;
}


