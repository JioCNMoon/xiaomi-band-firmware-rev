// FUN_0c56ff64 @ 0xc56ff64  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c56feba) */
/* WARNING: Removing unreachable block (ram,0x0c56ff82) */
/* WARNING: Removing unreachable block (ram,0x0c56feb8) */
/* WARNING: Removing unreachable block (ram,0x0c56fdec) */
/* WARNING: Removing unreachable block (ram,0x0c56ff7a) */
/* WARNING: Removing unreachable block (ram,0x0c56ff72) */
/* WARNING: Removing unreachable block (ram,0x0c56fec0) */
/* WARNING: Removing unreachable block (ram,0x0c570684) */
/* WARNING: Removing unreachable block (ram,0x0c5704b6) */
/* WARNING: Removing unreachable block (ram,0x0c5709da) */
/* WARNING: Removing unreachable block (ram,0x0c5705b4) */
/* WARNING: Removing unreachable block (ram,0x0c5706e0) */
/* WARNING: Removing unreachable block (ram,0x0c5705be) */
/* WARNING: Removing unreachable block (ram,0x0c570a64) */
/* WARNING: Removing unreachable block (ram,0x0c5705c4) */
/* WARNING: Removing unreachable block (ram,0x0c5709f0) */
/* WARNING: Removing unreachable block (ram,0x0c5705ca) */
/* WARNING: Removing unreachable block (ram,0x0c5706f6) */
/* WARNING: Removing unreachable block (ram,0x0c5708e4) */
/* WARNING: Removing unreachable block (ram,0x0c57075a) */
/* WARNING: Removing unreachable block (ram,0x0c5707ce) */
/* WARNING: Removing unreachable block (ram,0x0c57081e) */
/* WARNING: Removing unreachable block (ram,0x0c57095c) */
/* WARNING: Removing unreachable block (ram,0x0c570828) */
/* WARNING: Removing unreachable block (ram,0x0c570a5c) */
/* WARNING: Removing unreachable block (ram,0x0c570876) */
/* WARNING: Removing unreachable block (ram,0x0c570972) */
/* WARNING: Removing unreachable block (ram,0x0c570a08) */
/* WARNING: Removing unreachable block (ram,0x0c570992) */
/* WARNING: Removing unreachable block (ram,0x0c570998) */
/* WARNING: Removing unreachable block (ram,0x0c570a96) */
/* WARNING: Removing unreachable block (ram,0x0c57099c) */
/* WARNING: Removing unreachable block (ram,0x0c5709a0) */
/* WARNING: Removing unreachable block (ram,0x0c5709a2) */
/* WARNING: Removing unreachable block (ram,0x0c5709a4) */
/* WARNING: Removing unreachable block (ram,0x0c5709a6) */
/* WARNING: Removing unreachable block (ram,0x0c5709a8) */
/* WARNING: Removing unreachable block (ram,0x0c570a7c) */
/* WARNING: Removing unreachable block (ram,0x0c5709be) */
/* WARNING: Removing unreachable block (ram,0x0c5708a2) */
/* WARNING: Removing unreachable block (ram,0x0c5708ac) */
/* WARNING: Removing unreachable block (ram,0x0c5703de) */
/* WARNING: Removing unreachable block (ram,0x0c5703e2) */
/* WARNING: Removing unreachable block (ram,0x0c5703e6) */
/* WARNING: Removing unreachable block (ram,0x0c56ff6e) */
/* WARNING: Removing unreachable block (ram,0x0c56ff76) */
/* WARNING: Removing unreachable block (ram,0x0c56fecc) */
/* WARNING: Removing unreachable block (ram,0x0c56ff7e) */
/* WARNING: Removing unreachable block (ram,0x0c56ff86) */
/* WARNING: Removing unreachable block (ram,0x0c56ff8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56ff64(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  
  if (unaff_r4 == 0xbd) {
    iVar3 = 0x11;
  }
  else {
    func_0x0c4c7aa8();
    *unaff_r5 = 0;
    iVar3 = *piRam0c56ff68;
    unaff_r5 = piRam0c56ff68;
  }
  if (iVar3 != 0) {
    func_0x0c4c7aa8();
    *unaff_r5 = 0;
  }
  piVar1 = _FUN_0c56ff6c;
  if (*_FUN_0c56ff6c != 0) {
    func_0x0c4c7aa8();
    *piVar1 = 0;
  }
  STerm();
  if (iRam2011d1b4 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b4 = 0;
  }
  uRam2011d1a8 = 0;
  uRam2011d1a0 = 0;
  if (iRam2011d1a4 != 0) {
    func_0x0c4c7aa8();
  }
  iRam2011d1a4 = 0;
  uRam2011d198 = 0;
  FUN_0c98151c(uRam2011d1b0);
  FUN_0c9e5108(uRam2011d1ac);
  uRam2011d1ac = 0;
  FUN_0c56d720();
  uVar2 = (**(code **)(iRam200eb688 + 0xc))();
  FUN_0c7a063c(&UNK_0c62fd25,uVar2);
  return;
}


