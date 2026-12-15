// FUN_0c6c7ec8 @ 0xc6c7ec8  (thumb)

void FUN_0c6c7ec8(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_160 = 0x70100;
  auStack_170[0] = 0x41f02;
  uStack_168 = 0x12;
  iVar1 = FUN_0c6c6984(param_1);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      iVar1 = 4;
    }
    else {
      iVar1 = 2;
    }
  }
  uStack_160 = CONCAT31(uStack_160._1_3_,(char)iVar1);
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


