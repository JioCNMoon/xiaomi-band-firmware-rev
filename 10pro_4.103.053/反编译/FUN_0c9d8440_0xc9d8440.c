// FUN_0c9d8440 @ 0xc9d8440  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d7c20) */
/* WARNING: Removing unreachable block (ram,0x0c9d7c76) */
/* WARNING: Removing unreachable block (ram,0x0c9d7cb2) */
/* WARNING: Removing unreachable block (ram,0x0c9d7cd6) */
/* WARNING: Removing unreachable block (ram,0x0c9d7b4c) */
/* WARNING: Removing unreachable block (ram,0x0c9d7d62) */
/* WARNING: Removing unreachable block (ram,0x0c9d7d5e) */

void FUN_0c9d8440(void)

{
  ushort uVar1;
  undefined4 uStack_14;
  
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


