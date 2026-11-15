/* vg_font_create @ 0xc21e0b8 */

void vg_font_create(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int unaff_r7;
  int *piVar7;
  
  if (*(int *)(param_1 + 0x2f8) == 0) {
    iVar3 = func_0x0c21ea8c();
    iVar3 = func_0x0c21c9f4(iVar3 + 0x88);
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xff,0xc21e0e8);
      (*pcVar2)();
    }
    iVar3 = func_0x0c21ea8c();
    iVar4 = func_0x0c21ea8c();
    *(int *)(iVar4 + 0x2f8) = iVar3 + 0x88;
  }
  iVar3 = func_0x0c21ea8c();
  piVar1 = (int *)(*(int *)(iVar3 + 0x2f8) + 8);
  piVar6 = (int *)*piVar1;
  do {
    if (piVar6 == piVar1) {
      return;
    }
    uVar5 = piVar6[0x13];
    if (*(int *)(unaff_r7 + 4) != 0) {
      while ((uVar5 & 4) == 0) {
        piVar6 = (int *)*piVar6;
        if (piVar1 == piVar6) {
          return;
        }
        uVar5 = piVar6[0x13];
      }
    }
    func_0x0c12ba00();
    func_0x0c12b5a0(uRam0c21e100,1,0xb);
    piVar7 = piVar6 + 5;
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 == 0) break;
      func_0x0c12ba00();
    } while (piVar6 + 0x11 != piVar7);
    func_0x0c12b8f8(10);
    piVar6 = (int *)*piVar6;
  } while( true );
}

