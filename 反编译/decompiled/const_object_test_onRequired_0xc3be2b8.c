/* const_object_test_onRequired @ 0xc3be2b8 */

void const_object_test_onRequired(void)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *puVar11;
  
  func_0x0c130d74();
  uVar9 = *(uint *)(unaff_r5 + 0x34);
  uVar5 = 1 << (unaff_r4 & 0xff);
  uVar8 = *(undefined1 *)(unaff_r5 + 0x9f);
  *(uint *)(unaff_r5 + 0x34) = uVar9 | uVar5;
  *(undefined1 *)(unaff_r5 + 0x9f) = 1;
  if (unaff_r4 == 0) {
    func_0x0c360e68();
    func_0x0c360e68();
    cVar2 = *(char *)(unaff_r5 + 0xa0);
    *(undefined1 *)(unaff_r5 + 0x128) = 1;
  }
  else {
    if (unaff_r4 == 2) {
      func_0x0c360e68();
    }
    else {
      *(uint *)(unaff_r5 + 0x34) = uVar9 & ~uVar5;
      *(undefined1 *)(unaff_r5 + 0x9f) = uVar8;
    }
    cVar2 = *(char *)(unaff_r5 + 0xa0);
    *(undefined1 *)(unaff_r5 + 0x128) = 1;
  }
  if (cVar2 == '\0') {
    func_0x0c360e68();
    puVar3 = puRam0c3be2fc;
    uVar6 = puRam0c3be2fc[1];
    uVar7 = puRam0c3be2fc[2];
    uVar10 = puRam0c3be2fc[3];
    puVar11 = puRam0c3be2fc + 4;
    *unaff_r7 = *puRam0c3be2fc;
    unaff_r7[1] = uVar6;
    unaff_r7[2] = uVar7;
    unaff_r7[3] = uVar10;
    uVar6 = puVar3[5];
    uVar7 = puVar3[6];
    uVar10 = puVar3[7];
    unaff_r7[4] = *puVar11;
    unaff_r7[5] = uVar6;
    unaff_r7[6] = uVar7;
    unaff_r7[7] = uVar10;
    uVar6 = puVar3[9];
    unaff_r7[8] = puVar3[8];
    *(char *)(unaff_r7 + 9) = (char)uVar6;
    func_0x0c4c89d4(unaff_r7 + 10,0,0x7f);
    func_0x0c31ae04();
    iVar4 = func_0x0c12c1f4(unaff_r7 + 10,0,10);
    uVar6 = uRam0c3be2e0;
    if (iVar4 == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = iVar4 == 1;
    }
    *(undefined1 *)(unaff_r5 + 0x1d) = uVar8;
    func_0x0c130d74(6,uRam0c3be2f8,uVar6,uVar8);
    func_0x0c361088();
    *(undefined1 *)(unaff_r5 + 0x118) = 0;
    *(undefined1 *)(unaff_r5 + 0xa0) = 1;
    *(undefined1 *)(unaff_r5 + 0x9e) = 3;
    *(undefined1 *)(unaff_r5 + 0xf4) = 1;
    *(undefined4 *)(unaff_r5 + 0x98) = 0;
  }
  uVar6 = puRam0c3be2e8[1];
  uVar7 = puRam0c3be2e8[2];
  uVar10 = puRam0c3be2e8[3];
  unaff_r7[10] = *puRam0c3be2e8;
  unaff_r7[0xb] = uVar6;
  unaff_r7[0xc] = uVar7;
  unaff_r7[0xd] = uVar10;
  uVar6 = unaff_r7[0xb];
  uVar7 = unaff_r7[0xc];
  uVar1 = *(undefined2 *)(unaff_r7 + 0xd);
  *(undefined4 *)(unaff_r5 + 300) = unaff_r7[10];
  *(undefined4 *)(unaff_r5 + 0x130) = uVar6;
  *(undefined4 *)(unaff_r5 + 0x134) = uVar7;
  *(undefined2 *)(unaff_r5 + 0x138) = uVar1;
  return;
}

