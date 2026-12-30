// FUN_0c4a9dfc @ 0xc4a9dfc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a95d8) */
/* WARNING: Removing unreachable block (ram,0x0c4a962e) */
/* WARNING: Removing unreachable block (ram,0x0c4a966a) */
/* WARNING: Removing unreachable block (ram,0x0c4a968e) */
/* WARNING: Removing unreachable block (ram,0x0c4a9504) */
/* WARNING: Removing unreachable block (ram,0x0c4a971a) */
/* WARNING: Removing unreachable block (ram,0x0c4a9716) */

void FUN_0c4a9dfc(void)

{
  ushort uVar1;
  undefined4 uStack_14;
  
  uRam200e9e2a = 0;
  FUN_0c4a9808();
  FUN_0c4980c4(1);
  FUN_0c4a95d8();
  uStack_14 = 0;
  func_0x0c4349d0();
  uVar1 = uRam200e9e02 & 0xfffe;
  uRam200e9e02 = uRam200e9e02 & 0xfffe;
  func_0x0c4347c8();
  if (uVar1 == 0) {
    func_0x0c434750(0x1080,(int)&uStack_14 + 2);
    if (uRam200e9e02 == 0) {
      uVar1 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar1 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
    func_0x0c434ca0(0x1080);
  }
  return;
}


