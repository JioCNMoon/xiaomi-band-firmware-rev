// FUN_0c4a9a7a @ 0xc4a9a7a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a9a56) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a5c) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a5e) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a60) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a62) */

void FUN_0c4a9a7a(uint param_1)

{
  bool bVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    if ((param_1 == 1) && (iVar2 = func_0x0c434ad8(), iVar2 != 0)) {
      uStack_14 = param_1;
      func_0x0c4349d0();
      bVar1 = bRam200e9e30 == 0;
      bRam200e9e30 = bRam200e9e30 | 1;
      func_0x0c4347c8();
      if (bVar1) {
        func_0x0c434750(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 | 0x1000000;
        func_0x0c434ca0(0x1084);
      }
      return;
    }
    if (bRam200e9e04 == 0) {
      func_0x0c434a08(1);
      FUN_0c001b68(0,1);
    }
    bRam200e9e04 = (byte)param_1 | bRam200e9e04;
  }
  return;
}


