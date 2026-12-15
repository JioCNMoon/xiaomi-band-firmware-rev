// FUN_0c73044a @ 0xc73044a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c73029a) */
/* WARNING: Removing unreachable block (ram,0x0c7302b4) */
/* WARNING: Removing unreachable block (ram,0x0c7302dc) */

void FUN_0c73044a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined2 uStack_160;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined1 uStack_15b;
  undefined4 uStack_18;
  
  iVar1 = FUN_0c901284(param_3,0);
  if (iVar1 == 0) {
    uStack_18 = 0x2cdd8788;
    FUN_0ca4ef40(6,0,0x2cc840a0,0x2cc87ddc);
    FUN_0c901284(1,1);
    uVar2 = 1;
  }
  else {
    uStack_18 = 0x2cdd8788;
    FUN_0ca4ef40(6,0,0x2cc840c8,0x2cc87ddc);
    FUN_0c901284(1,1,0);
    uVar2 = 2;
  }
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x42a02;
  uStack_168 = 0x23;
  uStack_15b = 1;
  _uStack_160 = CONCAT13(1,CONCAT12(uVar2,1));
  iVar1 = FUN_0c8ee6ac(auStack_170,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc83f94,0x2cc87ddc,0x2cdd87bc);
  return;
}


