// FUN_0c49a1f8 @ 0xc49a1f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c499f3c) */
/* WARNING: Removing unreachable block (ram,0x0c499f7e) */
/* WARNING: Removing unreachable block (ram,0x0c499f86) */
/* WARNING: Removing unreachable block (ram,0x0c499f4e) */
/* WARNING: Removing unreachable block (ram,0x0c499f5c) */
/* WARNING: Removing unreachable block (ram,0x0c499f62) */
/* WARNING: Removing unreachable block (ram,0x0c499f7a) */
/* WARNING: Removing unreachable block (ram,0x0c499e98) */
/* WARNING: Removing unreachable block (ram,0x0c499ea2) */
/* WARNING: Removing unreachable block (ram,0x0c499eb0) */
/* WARNING: Removing unreachable block (ram,0x0c499f3e) */
/* WARNING: Removing unreachable block (ram,0x0c499ef0) */
/* WARNING: Removing unreachable block (ram,0x0c499ef6) */
/* WARNING: Removing unreachable block (ram,0x0c499fa0) */
/* WARNING: Removing unreachable block (ram,0x0c499fa4) */

undefined4 FUN_0c49a1f8(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4349d0();
  if (cRam200e3199 == '\0' && cRam200e319a == '\0') {
    func_0x0c434900(0,0x283265);
    func_0x0c434630(0x42,0x2c7a20d1,0x2c7a2434,0x29e);
    func_0x0c434600(0xe,7);
    FUN_0c4a4108(10,0x2c7a2454);
    while (iVar3 = func_0x0c4346d0(), iVar3 == 0) {
      func_0x0c4345e0(100);
    }
    func_0x0c434c88(0);
    uRam200e319b = (undefined1)param_3;
    uRam200e3198 = 1;
  }
  iVar3 = FUN_0c499854(param_2,param_3);
  if (iVar3 != 0) {
    func_0x0c434630(0x42,0x2c7a20f8,0x2c7a2434,0x2ac);
  }
  func_0x0c434630(0x42,0x2c7a2131,0x2c7a2434,0x2ae);
  iVar3 = param_3 * (param_2 / 1000) * 2;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 7;
  }
  uRam200e31bc = (undefined2)(iVar3 >> 3);
  uRam200e319c = param_1;
  iRam200e31c8 = FUN_0c07112c(0x1014);
  if (iRam200e31c8 != 0) {
    func_0x0c4349c0(iRam200e31c8,0,0x1014);
  }
  uVar1 = uRam200e31bc;
  uRam200e318c = FUN_0c07112c(uRam200e31bc);
  uRam200e3194 = FUN_0c07112c(uVar1);
  cRam200e3199 = 1;
  FUN_0c064c60(0x200e31a4,0);
  func_0x0c4347c8(uVar2);
  return 0;
}


