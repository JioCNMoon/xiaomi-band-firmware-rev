// scrollSnapAlign @ 0xc34ebf8  (thumb)

undefined4 scrollSnapAlign(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r3;
  uint *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r10;
  
LAB_0c34eb60:
  *(uint *)(unaff_r7 + 0x90) = in_r3;
LAB_0c34eb64:
  iVar3 = *(int *)(unaff_r7 + 0x90);
  if (iVar3 == 0) goto LAB_0c34eb26;
  if (iVar3 << 0x1f < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe01);
    if (iVar3 < 0) goto LAB_0c34eb26;
    uVar1 = *unaff_r4;
    if (1 < uVar1) {
      uVar1 = 0;
    }
    *(uint *)(unaff_r7 + 0x28) = uVar1;
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffe;
  }
  else if (iVar3 << 0x1e < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe02,unaff_r7 + 0x48);
    if (iVar3 < 0) goto LAB_0c34eb26;
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffd;
  }
  else if (iVar3 << 0x1d < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe03,unaff_r7 + 0x4c);
    if (iVar3 < 0) goto LAB_0c34eb26;
    *(uint *)(unaff_r7 + 0x2c) = unaff_r4[2];
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffb;
  }
  else if (iVar3 << 0x1c < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe04,unaff_r7 + 0x50);
    if (iVar3 < 0) goto LAB_0c34eb26;
    *(uint *)(unaff_r7 + 0x3c) = unaff_r4[3];
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffff7;
  }
  else if (iVar3 << 0x1b < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe05,unaff_r7 + 0x54);
    if (iVar3 < 0) goto LAB_0c34eb26;
    *(uint *)(unaff_r7 + 0x38) = unaff_r4[4];
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffef;
  }
  else if (iVar3 << 0x1a < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe07,unaff_r7 + 0x58);
    if (iVar3 < 0) goto LAB_0c34eb26;
    *(uint *)(unaff_r7 + 0x30) = unaff_r4[5];
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffdf;
  }
  else if (iVar3 << 0x19 < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe09,unaff_r7 + 0x5c);
    if (iVar3 < 0) goto LAB_0c34eb26;
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffbf;
  }
  else {
    if (-1 < iVar3 << 0x18) goto LAB_0c34ec68;
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe0a,unaff_r7 + 0x60);
    if (iVar3 < 0) goto LAB_0c34eb26;
    *(int *)(unaff_r7 + 0x34) = (int)(short)unaff_r4[7];
    in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xffffff7f;
  }
  goto LAB_0c34eb60;
LAB_0c34ec68:
  if (iVar3 << 0x17 < 0) {
    iVar3 = func_0x0c2fe1b4(unaff_r5,0xe10,unaff_r7 + 100);
    if (-1 < iVar3) {
      in_r3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffeff;
      goto LAB_0c34eb60;
    }
LAB_0c34eb26:
    do {
      func_0x0c45c8b4(0x2c63c570,unaff_r7 + 0x20,0);
      do {
        unaff_r6 = unaff_r6 + -1;
        unaff_r8 = unaff_r8 + -0x10;
        while (unaff_r6 < 1) {
          if (*unaff_r9 != '\0') {
            puVar4 = (undefined4 *)(unaff_r7 + 0x78);
            for (iVar3 = 0; uVar1 = unaff_r4[0xc], iVar3 < (int)unaff_r4[0xd]; iVar3 = iVar3 + 1) {
              puVar4 = puVar4 + 1;
              uVar2 = *puVar4;
              *(undefined4 *)(unaff_r7 + 4) = uVar2;
              func_0x0c2fdce8(uVar1,2,uVar2,0);
              func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 4));
            }
            func_0x0c2fdba4();
            return 0;
          }
          unaff_r6 = func_0x0c2fdeb4(unaff_r4[0xc]);
          unaff_r8 = unaff_r10 + unaff_r6 * 0x10;
        }
      } while (-1 < *(int *)(unaff_r8 + -0x10) << 0x1f);
      unaff_r5 = *(undefined4 *)(unaff_r8 + -8);
      iVar3 = func_0x0c2ff458(unaff_r5,unaff_r7 + 0x90,4);
    } while (iVar3 < 0);
  }
  goto LAB_0c34eb64;
}


