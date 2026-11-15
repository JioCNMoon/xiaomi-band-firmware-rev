/* power_impl @ 0xc5042ec */

undefined4 power_impl(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int unaff_r7;
  int iVar7;
  undefined4 *unaff_r11;
  int iVar8;
  int iVar9;
  
  func_0x0c4c7afc();
  *unaff_r4 = 0;
  func_0x0c4e1ac0();
  uVar4 = func_0x0c4e1a50();
  if (uVar4 == 0) {
    func_0x0c130d74(6,uRam0c5040ac,uRam0c504090,uRam0c5040a4);
  }
  else {
    func_0x0c4c9574(iRam0c50409c,0,0x208);
    iVar7 = 0;
    if (9 < uVar4) {
      uVar4 = 10;
    }
    iVar6 = 0;
    *(uint *)(unaff_r7 + 0xc) = uVar4;
code_r0x0c503fb0:
    do {
      func_0x0c4c89d4(unaff_r7 + 0x50,0,0x40);
      iVar5 = func_0x0c4e1db4(iVar6,unaff_r7 + 0x50,1);
      if (iVar5 < 0) {
        func_0x0c130d74(4,uRam0c504324,uRam0c504320,uRam0c50431c);
        goto code_r0x0c504044;
      }
      if ((*(char *)(unaff_r7 + 0x53) != '\0') && (iVar7 < 10)) {
        iVar5 = func_0x0c4cc318(*(char *)(unaff_r7 + 0x53),0);
        if (iVar5 != 0) {
          uVar4 = func_0x0c4c8604();
          uVar3 = uRam0c5040a0;
          iVar2 = iRam0c50409c;
          if (uVar4 < 0x28) {
            iVar8 = iVar7 * 0x34;
            bVar1 = *(byte *)(unaff_r7 + 0x53);
            *(undefined4 *)(iRam0c50409c + iVar8) = *(undefined4 *)(unaff_r7 + 0x5c);
            iVar9 = iVar8 + iVar2;
            *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(unaff_r7 + 0x54);
            *(uint *)(iVar9 + 8) = (uint)bVar1;
            func_0x0c12a910(iVar8 + 0xc + iVar2,0x28,uVar3,iVar5);
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 1;
            if (iVar6 == *(int *)(unaff_r7 + 0xc)) break;
            goto code_r0x0c503fb0;
          }
        }
        func_0x0c130d74(4,uRam0c5040b0,uRam0c504090,uRam0c5040a4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != *(int *)(unaff_r7 + 0xc));
    func_0x0c130d74(6,uRam0c5040a8,uRam0c504090,uRam0c5040a4);
  }
code_r0x0c504044:
  return *unaff_r11;
}

