// FUN_0c49a204 @ 0xc49a204  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49a192) */
/* WARNING: Removing unreachable block (ram,0x0c49a0cc) */
/* WARNING: Removing unreachable block (ram,0x0c49a130) */
/* WARNING: Removing unreachable block (ram,0x0c49a14e) */
/* WARNING: Removing unreachable block (ram,0x0c49a136) */
/* WARNING: Removing unreachable block (ram,0x0c49a13e) */
/* WARNING: Removing unreachable block (ram,0x0c49a0fe) */
/* WARNING: Removing unreachable block (ram,0x0c49a040) */
/* WARNING: Removing unreachable block (ram,0x0c49a018) */
/* WARNING: Removing unreachable block (ram,0x0c49a010) */
/* WARNING: Removing unreachable block (ram,0x0c49a00e) */
/* WARNING: Removing unreachable block (ram,0x0c49a148) */
/* WARNING: Removing unreachable block (ram,0x0c49a14c) */
/* WARNING: Removing unreachable block (ram,0x0c49a194) */
/* WARNING: Removing unreachable block (ram,0x0c49a09a) */
/* WARNING: Removing unreachable block (ram,0x0c49a0a4) */
/* WARNING: Removing unreachable block (ram,0x0c49a0bc) */

undefined4 FUN_0c49a204(void)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_24 [2];
  
  uVar1 = func_0x0c4349d0();
  cRam200e3199 = '\0';
  func_0x0c434630(0x42,0x2c7a21cc,0x2c7a240e,0x368);
  while( true ) {
    aiStack_24[0] = 0;
    FUN_0c0649fe(0x200e31a4,aiStack_24);
    if (aiStack_24[0] != 0) break;
    iVar2 = aiStack_24[0];
    func_0x0c434630(0x43,0x2c7a21f9,0x2c7a240e,0x36b,0);
    FUN_0c03caf8(0x200e31a4);
    func_0x0c434630(0x41,0x2c7a2226,uRam200e31c0,0x200e31c0,iVar2);
    func_0x0c434630(0x41,0x2c7a2245,uRam200e31cc);
  }
  if (cRam200e3199 == '\0' && cRam200e319a == '\0') {
    FUN_0c4a4200(10);
    func_0x0c434630(0x42,0x2c7a2265,0x2c7a23ff,0x2c0);
    func_0x0c434600(0xe,0);
    uRam200e3198 = 0;
  }
  iVar2 = FUN_0c499934();
  if (iVar2 == 0) {
    func_0x0c434630(0x42,0x2c7a22d5,0x2c7a23ff,0x2cc);
  }
  else {
    func_0x0c434630(0x42,0x2c7a22a0,0x2c7a23ff,0x2c9);
  }
  FUN_0c03bfe0(0x200e31a4);
  uRam200e319c = 0;
  FUN_0c070790(uRam200e31c8);
  uRam200e31c8 = 0;
  FUN_0c070790(uRam200e318c);
  FUN_0c070790(uRam200e3194);
  uRam200e3194 = 0;
  uRam200e318c = 0;
  func_0x0c4347c8(uVar1);
  return 0;
}


