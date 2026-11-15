/* zh_TW @ 0xc873704 */

int zh_TW(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int unaff_r9;
  int unaff_r10;
  uint uVar8;
  bool bVar9;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x400;
  uVar1 = func_0x0c4c9354(*(undefined4 *)(unaff_r9 + 0x34),0,*(undefined4 *)(unaff_r9 + 0x30));
  uVar8 = (uint)*(ushort *)(unaff_r10 + 0x14);
  uVar4 = uVar8;
  if (0x3ff < uVar8) {
    if (uVar1 < 0x400) {
      uVar8 = 0;
      uVar4 = uVar8;
    }
    else if (uVar8 != 0x400) goto code_r0x0c8736bc;
  }
  do {
    uStack00000000 = 0x100;
    uVar2 = func_0x0c4c8574(uVar8,0x155,0x100,0x2ab);
    uVar7 = uVar8;
    if (uVar1 == uVar2) goto LAB_0c873682;
    if (uVar1 < uVar2) {
      if (uVar8 != uVar4) {
        uStack00000000 = 0x100;
        uVar4 = func_0x0c4c8574(uVar8 - 2,0x155,0x100,0x2ab);
        bVar9 = uVar1 < uVar4;
        if (uVar1 == uVar4) {
          uVar8 = uVar8 - 2 & 0xffff;
          uVar7 = uVar8;
        }
        else {
          uVar4 = uVar8;
          if (bVar9) {
            uVar4 = uVar8 - 3;
          }
          uVar5 = (ushort)uVar4;
          if (bVar9) {
            uVar8 = uVar8 - 3;
          }
          uVar6 = (ushort)uVar8;
          if (!bVar9) {
            uVar5 = uVar5 - 1;
            uVar6 = uVar6 - 1;
          }
          uVar8 = (uint)uVar5;
          uVar7 = (uint)uVar6;
        }
      }
      goto LAB_0c873682;
    }
    uVar8 = uVar8 + 5 & 0xffff;
  } while (uVar8 < 0x401);
code_r0x0c8736bc:
  uVar8 = 0x400;
  uVar7 = uVar8;
LAB_0c873682:
  *(short *)(unaff_r10 + 0x14) = (short)uVar8;
  uStack00000000 = 0x400;
  iVar3 = func_0x0c4c8574(uVar7,0x155,0x66,0x2ab);
  return *(int *)(unaff_r9 + 0x24) +
         ((*(int *)(unaff_r9 + 0x2c) - *(int *)(unaff_r9 + 0x24)) * iVar3 >> 10);
}

