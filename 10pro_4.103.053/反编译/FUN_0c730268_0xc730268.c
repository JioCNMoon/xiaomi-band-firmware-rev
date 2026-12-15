// FUN_0c730268 @ 0xc730268  (thumb)

void FUN_0c730268(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_160 = 0x1000001;
  auStack_170[0] = 0x42a02;
  uStack_168 = 0x23;
  uStack_15b = 1;
  uVar1 = param_2;
  if (param_1 != 2) {
    if (param_1 == 3) {
      uStack_15c = param_2;
      iVar2 = FUN_0c8ee6ac(auStack_170,0);
      goto joined_r0x0c7302c2;
    }
    uVar1 = uStack_15a;
    if (param_1 == 1) {
      uStack_160 = CONCAT13(1,CONCAT12(param_2,1));
    }
    else {
      uStack_160 = CONCAT22(0x100,CONCAT11(param_2,1));
    }
  }
  uStack_15a = uVar1;
  iVar2 = FUN_0c8ee6ac(auStack_170,0);
joined_r0x0c7302c2:
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc83f94,0x2cc87ddc,0x2cdd87bc);
    return;
  }
  return;
}


