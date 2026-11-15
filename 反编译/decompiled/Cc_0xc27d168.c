/* Cc @ 0xc27d168 */

int Cc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar6;
  
  if (*(char *)(unaff_r6 + 1) == '\0') {
    uVar2 = func_0x0c12bce0();
    iVar3 = func_0x0c278fc8(unaff_r7 + 2,unaff_r7 + 3,uVar2);
  }
  else {
    iVar6 = func_0x0c12ae20();
    if (iVar6 == 0) {
      func_0x0c2748cc();
      return 0x15;
    }
    iVar3 = func_0x0c278fc8(unaff_r7 + 2,unaff_r7 + 3,iVar6);
    func_0x0c12aef4(iVar6);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  *unaff_r7 = unaff_r7[2];
  iVar6 = unaff_r7[3];
  unaff_r7[1] = 1;
  for (piVar5 = *(int **)(unaff_r8 + 0x2c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar3 = func_0x0c4c8604(piVar5[1]);
    if ((unaff_r4 == iVar3) && (iVar3 = func_0x0c130c9c(), iVar3 == 0)) {
      func_0x0c274820();
      break;
    }
  }
  puVar1 = (undefined4 *)func_0x0c139020(0x10,1);
  if (puVar1 == (undefined4 *)0x0) {
code_r0x0c27d118:
    if (unaff_r7[1] != 0) {
code_r0x0c27d14a:
      func_0x0c13904c(unaff_r7[2]);
    }
  }
  else {
    iVar3 = func_0x0c139090(unaff_r4 + 1);
    if (iVar3 == 0) {
      puVar1[1] = 0;
      func_0x0c13904c(puVar1[2]);
      func_0x0c13904c(puVar1[1]);
      func_0x0c13904c(puVar1);
      goto code_r0x0c27d118;
    }
    func_0x0c4c8e04();
    iVar4 = unaff_r7[1];
    *(undefined1 *)(iVar3 + unaff_r4) = 0;
    puVar1[1] = iVar3;
    if (iVar4 != 0) {
      iVar4 = *unaff_r7;
      puVar1[2] = iVar4;
      if (iVar4 != 0) {
code_r0x0c27d03c:
        iVar3 = 0;
        uVar2 = *(undefined4 *)(unaff_r8 + 0x2c);
        puVar1[3] = iVar6;
        *puVar1 = uVar2;
        *(undefined4 **)(unaff_r8 + 0x2c) = puVar1;
        goto code_r0x0c27d04e;
      }
      func_0x0c13904c(iVar3);
      func_0x0c13904c(puVar1);
      goto code_r0x0c27d14a;
    }
    iVar3 = func_0x0c139090(iVar6 + 1);
    if (iVar3 != 0) {
      if (iVar6 != 0) {
        func_0x0c4c8e04(iVar3,*unaff_r7,iVar6);
      }
      puVar1[2] = iVar3;
      *(undefined1 *)(iVar3 + iVar6) = 0;
      goto code_r0x0c27d03c;
    }
    func_0x0c13904c(puVar1[1]);
    func_0x0c13904c(puVar1);
  }
  iVar3 = 0xe;
code_r0x0c27d04e:
  func_0x0c241ad0(0);
  return iVar3;
}

