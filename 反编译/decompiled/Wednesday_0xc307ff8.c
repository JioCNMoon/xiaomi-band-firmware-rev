/* Wednesday @ 0xc307ff8 */

undefined4 Wednesday(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *unaff_r5;
  undefined1 unaff_r8;
  
  uVar1 = uRam0c308048;
  uRam00000010 = 0x40;
  uRam0000000c = 0x103;
  uRam00000000 = uRam0c308028;
  uRam00000004 = uRam0c30802c;
  uRam00000008 = uRam0c308030;
  puVar2 = (undefined1 *)func_0x0c139090();
  puRam00000024 = puVar2;
  if (puVar2 != (undefined1 *)0x0) {
    uRam00000016 = 0x100;
    *puVar2 = 0x22;
    puVar2[2] = 0;
    uRam00000012 = uRam0c308034;
    puVar2[1] = unaff_r8;
    uRam0000001e = 0x42;
    func_0x0c4c8e04(puVar2 + 3,uVar1);
    iVar3 = func_0x0c2f0f20();
    func_0x0c13904c(puRam00000024);
    if (iVar3 == 0) {
      func_0x0c12a864(uRam0c308038,*unaff_r5);
      return 0;
    }
    if (iVar3 == 0x33) {
      func_0x0c12ab84(uRam0c30803c);
    }
  }
  return 0xfffffff7;
}

