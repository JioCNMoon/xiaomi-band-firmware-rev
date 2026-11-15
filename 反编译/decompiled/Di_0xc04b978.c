/* Di @ 0xc04b978 */

void Di(uint param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  undefined4 *puVar11;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar12;
  byte *unaff_r8;
  uint uVar13;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  uVar10 = param_2 << 0xc;
  while (param_1 < uVar10) {
    iVar8 = func_0x0c0272ac();
    uVar10 = (*unaff_r10 + unaff_r7) - unaff_r11;
    param_1 = iVar8 - unaff_r11;
  }
  func_0x0c0020f8(0);
  func_0x0c02365c();
  func_0x0c04bb70();
  func_0x0c04ced0();
  if (*unaff_r9 == 0) {
    func_0x0c025280();
    func_0x0c04ce78();
    func_0x0c04ce70();
  }
  if (*unaff_r8 != 0) {
    puVar11 = puRam0c04b9c8;
    if (unaff_r4 == 4) {
      uVar12 = 3;
    }
    else {
      uVar12 = 1;
    }
    for (; unaff_r5 < (int)(uint)*unaff_r8; unaff_r5 = unaff_r5 + 1) {
      if ((code *)*puVar11 != (code *)0x0) {
        (*(code *)*puVar11)(uVar12);
      }
      puVar11 = puVar11 + 1;
    }
  }
  func_0x0c022ca0(5,0);
  if (*pcRam0c04b928 != '\0') {
    iVar8 = func_0x0c0272a0();
    piVar3 = piRam0c04b95c;
    puVar2 = puRam0c04b94c;
    uVar10 = uRam0c04b930;
    uVar13 = iVar8 - *piRam0c04b95c;
    if (*puRam0c04b92c <= uVar13) {
      uVar9 = *puRam0c04b94c;
      if (uRam0c04b930 < uVar9) {
        uVar5 = func_0x0c04cf08((int)((ulonglong)uVar9 * 100),(int)((ulonglong)uVar9 * 100 >> 0x20),
                                uVar13,0);
      }
      else {
        uVar5 = (undefined1)((uVar9 * 100) / uVar13);
      }
      puVar4 = puRam0c04b960;
      uVar9 = *puRam0c04b960;
      *puRam0c04b934 = uVar5;
      if (uVar10 < uVar9) {
        uVar6 = func_0x0c04cf08((int)((ulonglong)uVar9 * 100),(int)((ulonglong)uVar9 * 100 >> 0x20),
                                uVar13,0);
      }
      else {
        uVar6 = (undefined1)((uVar9 * 100) / uVar13);
      }
      *puRam0c04b938 = uVar6;
      uVar9 = *puRam0c04b93c;
      if (uVar10 < uVar9) {
        uVar7 = func_0x0c04cf08((int)((ulonglong)uVar9 * 100),(int)((ulonglong)uVar9 * 100 >> 0x20),
                                uVar13,0);
      }
      else {
        uVar7 = (undefined1)((uVar9 * 100) / uVar13);
      }
      *puRam0c04b940 = uVar7;
      *puRam0c04b944 = 1;
      puVar1 = puRam0c04b93c;
      *puVar2 = 0;
      *puVar1 = 0;
      *puVar4 = 0;
      *piVar3 = iVar8;
      func_0x0c026c1c(uVar5,uVar6);
    }
  }
  return;
}

