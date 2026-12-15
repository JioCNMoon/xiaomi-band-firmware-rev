// FUN_0c9d7544 @ 0xc9d7544  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d7c20) */
/* WARNING: Removing unreachable block (ram,0x0c9d7c76) */
/* WARNING: Removing unreachable block (ram,0x0c9d7cb2) */
/* WARNING: Removing unreachable block (ram,0x0c9d7cd6) */
/* WARNING: Removing unreachable block (ram,0x0c9d7b4c) */
/* WARNING: Removing unreachable block (ram,0x0c9d7d62) */
/* WARNING: Removing unreachable block (ram,0x0c9d7d5e) */

void FUN_0c9d7544(int param_1,byte param_2)

{
  ushort uVar1;
  undefined4 uStack_14;
  
  bRam20127324 = bRam20127324 & ~param_2;
  if ((param_1 == 0) && (bRam20127324 != 0)) {
    return;
  }
  func_0x0cbbadf0(0x42,0x2ce17465,0x2ce23a54,param_1);
  if (param_1 == 0) {
    FUN_0c9d9280(0);
    func_0x0cbbb510(0x20127324,0);
  }
  else if (param_1 == 2) {
    FUN_0c9d92b8();
  }
  uRam201273bc = 0;
  FUN_0c9d7e50();
  FUN_0c9caee0(1);
  FUN_0c9d7c20();
  uStack_14 = 0;
  func_0x0cbbb2f8();
  uVar1 = uRam201273ac & 0xfffe;
  uRam201273ac = uRam201273ac & 0xfffe;
  func_0x0cbbae18();
  if (uVar1 == 0) {
    func_0x0cbbb058(0x1080,(int)&uStack_14 + 2);
    if (uRam201273ac == 0) {
      uVar1 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar1 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
    func_0x0cbbb098(0x1080);
  }
  return;
}


