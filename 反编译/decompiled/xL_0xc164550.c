/* xL @ 0xc164550 */

int xL(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r5;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int in_stack_00000014;
  
  while( true ) {
    puVar3 = unaff_r6;
    unaff_r9 = unaff_r9 + 1;
    unaff_r6 = puVar3 + 3;
    if (unaff_r9 == unaff_r10) break;
    if (((puVar3[4] != 0) && (unaff_r5 < 8)) &&
       (unaff_r7 = func_0x0c164438(unaff_r5 & 0xff,*unaff_r6,puVar3[4],*(undefined1 *)(puVar3 + 5)),
       unaff_r7 == 0)) {
      if (in_stack_00000014 != 0) {
        *puRam0c164598 = 1 << (unaff_r5 & 0xff) | *puRam0c164598;
      }
      unaff_r5 = unaff_r5 + 1;
    }
  }
  func_0x0c1644b8();
  uVar1 = uRam0c1645a0;
  for (iVar2 = 0; iVar2 != unaff_r10; iVar2 = iVar2 + 1) {
    func_0x0c4c8414(0x45,uVar1);
  }
  return unaff_r7;
}

