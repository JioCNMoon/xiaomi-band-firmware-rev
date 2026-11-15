/* update_lv_root_pos @ 0xc5eea70 */

undefined4 update_lv_root_pos(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r7;
  
  while (iVar1 = func_0x0c1245e4(), iVar1 != 0) {
    while( true ) {
      func_0x0c4c89d4(unaff_r7 + 0x68,0,0x100);
      func_0x0c12a910(unaff_r7 + 0x168,0x100);
      func_0x0c130d74(3);
      iVar2 = func_0x0c111ef0(unaff_r7 + 0x168);
      if (iVar2 < 0) break;
      uVar4 = *(uint *)(unaff_r7 + 8) & 0xf000;
      if (uVar4 == 0x4000) {
        func_0x0c12a910(unaff_r7 + 0x68,0x100);
      }
      else if (uVar4 == 0x8000) {
        func_0x0c12a910(unaff_r7 + 0x68,0x100,uRam0c5eeaa4,unaff_r7 + 0x168);
      }
      else {
        func_0x0c130d74(3,uRam0c5eea9c,iVar1 + 1);
        func_0x0c12a910(unaff_r7 + 0x68,0x100);
      }
      func_0x0c5ed2f0();
      func_0x0c135d60(10000);
      iVar1 = func_0x0c1245e4();
      if (iVar1 == 0) goto code_r0x0c5eea1c;
    }
    puVar3 = (undefined4 *)func_0x0c124610(iVar2,uRam0c5eea9c);
    func_0x0c130d74(3,uRam0c5eeaa8,unaff_r7 + 0x168,*puVar3);
  }
code_r0x0c5eea1c:
  func_0x0c1245b8();
  func_0x0c5ed2f0(uRam0c5eeaa0);
  return 1;
}

