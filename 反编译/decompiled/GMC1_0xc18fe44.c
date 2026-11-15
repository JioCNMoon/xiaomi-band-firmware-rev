/* GMC1 @ 0xc18fe44 */

void GMC1(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  
  func_0x0c184738(unaff_r6 + 0x1c);
  func_0x0c184738(unaff_r6 + 0x28);
  func_0x0c184738(unaff_r6 + 0x34);
  func_0x0c184738(unaff_r6 + 0x40);
  iVar1 = *(int *)(unaff_r6 + 0x74);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(unaff_r6 + 0x78);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while (iVar3 = iVar1 + uVar4 * 0x24, iVar3 == 0) {
          uVar4 = uVar4 + 1;
          if (uVar2 <= uVar4) goto code_r0x0c18fe28;
        }
        func_0x0c184738(iVar3);
        func_0x0c184738(iVar3 + 0xc);
        func_0x0c184738(iVar3 + 0x18);
        uVar2 = *(uint *)(unaff_r6 + 0x78);
        uVar4 = uVar4 + 1;
        iVar1 = *(int *)(unaff_r6 + 0x74);
      } while (uVar4 < uVar2);
    }
code_r0x0c18fe28:
    func_0x0c13904c();
  }
  func_0x0c199744();
  return;
}

