/* pthread @ 0xc12bc68 */

undefined4 pthread(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte bVar8;
  
  uVar5 = (uint)(unaff_r5 == 0);
  iVar6 = uVar5 * 0x40;
  func_0x0c12bcbc();
  iVar4 = *(int *)(unaff_r4 + 0x2c);
  if (*(int *)(unaff_r4 + 0x34) == iVar4) {
    bVar1 = *(byte *)(unaff_r4 + 0x7e);
    bVar8 = bVar1 & 0xf3;
    if (unaff_r8 == 1) {
      bVar8 = bVar8 | 4;
      if (uVar5 != 0) goto code_r0x0c12bc00;
code_r0x0c12bc36:
      if (iVar4 == 0) {
        func_0x0c1241d4(uRam0c12bcb8,0xcc);
        goto code_r0x0c12bc98;
      }
      bVar8 = bVar8 | bVar1 & 8;
    }
    else {
      if (unaff_r8 == 2) {
        unaff_r6 = 0;
      }
      else {
        if (uVar5 == 0) goto code_r0x0c12bc36;
code_r0x0c12bc00:
        if (unaff_r6 == 0) {
          *(int *)(unaff_r7 + 4) = iVar4;
          unaff_r6 = func_0x0c139090(iVar6);
          if (unaff_r6 == 0) {
            uVar7 = 0xc;
            goto code_r0x0c12bc9a;
          }
          iVar4 = *(int *)(unaff_r7 + 4);
          iVar6 = iVar6 + unaff_r6;
        }
        else {
          bVar8 = bVar8 | 8;
          iVar6 = iVar6 + unaff_r6;
        }
      }
      if ((iVar4 != 0) && ((bVar1 & 8) == 0)) {
        func_0x0c13904c(iVar4);
      }
      *(int *)(unaff_r4 + 0x34) = unaff_r6;
      *(int *)(unaff_r4 + 0x38) = unaff_r6;
      *(int *)(unaff_r4 + 0x2c) = unaff_r6;
      *(int *)(unaff_r4 + 0x30) = iVar6;
    }
    *(byte *)(unaff_r4 + 0x7e) = bVar8;
    func_0x0c12bcc8();
    uVar2 = 0;
  }
  else {
code_r0x0c12bc98:
    uVar7 = 0x10;
code_r0x0c12bc9a:
    func_0x0c12bcc8();
    puVar3 = (undefined4 *)func_0x0c124610();
    uVar2 = 0xffffffff;
    *puVar3 = uVar7;
  }
  return uVar2;
}

