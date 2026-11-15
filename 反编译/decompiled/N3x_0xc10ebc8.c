/* N3x @ 0xc10ebc8 */

undefined4 N3x(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  iVar5 = *(int *)(unaff_r7 + 0x60);
  uVar2 = 8;
  if (iVar5 == iRam0c10ec10) {
code_r0x0c10eb1c:
    *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined1 *)(unaff_r7 + 0x1c) = 1;
    iVar5 = func_0x0c0fa0c0(unaff_r7 + 4);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        func_0x0c13904c();
      }
      goto code_r0x0c10ebae;
    }
    iVar8 = *(int *)(unaff_r7 + 8);
    if (iVar8 != 0) {
      uVar4 = *(ushort *)(iVar8 + 0xe) & 0xf;
      if (uVar4 == 3) {
        if ((*(int *)(iVar8 + 0x10) == 0) ||
           (pcVar7 = *(code **)(*(int *)(iVar8 + 0x10) + 0x6c), pcVar7 == (code *)0x0)) {
          func_0x0c0fa838(iVar8);
          if (*(int *)(unaff_r7 + 0x18) != 0) {
            func_0x0c13904c();
          }
          iVar5 = 0x26;
          goto code_r0x0c10ebae;
        }
        iVar5 = (*pcVar7)(iVar8,*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x20,uVar2);
      }
      else {
        if (uVar4 != 8) {
          func_0x0c0fa838(iVar8);
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            return 0;
          }
          func_0x0c13904c();
          return 0;
        }
        iVar5 = func_0x0c10e744(*(undefined4 *)(iVar8 + 0x10),unaff_r7 + 0x20,uVar2,2);
      }
      func_0x0c0fa838(iVar8);
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        func_0x0c13904c();
      }
      if (-1 < iVar5) {
        return 0;
      }
      iVar5 = -iVar5;
      goto code_r0x0c10ebae;
    }
    func_0x0c1241d4(uRam0c10ec18,0x47,0);
  }
  else {
    if (iVar5 == 0x3fffffff) {
      uVar2 = unaff_r5[1];
      uVar3 = unaff_r5[2];
      uVar6 = unaff_r5[3];
      *(undefined4 *)(unaff_r7 + 0x58) = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x60) = uVar3;
      *(undefined4 *)(unaff_r7 + 100) = uVar6;
      uVar2 = 0x18;
      goto code_r0x0c10eb1c;
    }
    if (iVar5 <= iRam0c10ec14) {
      uVar2 = 0x18;
      goto code_r0x0c10eb1c;
    }
  }
  iVar5 = 0x16;
code_r0x0c10ebae:
  piVar1 = (int *)func_0x0c124610();
  *piVar1 = iVar5;
  return 0xffffffff;
}

