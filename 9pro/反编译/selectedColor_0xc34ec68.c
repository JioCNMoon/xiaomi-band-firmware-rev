// selectedColor @ 0xc34ec68  (thumb)

undefined4 selectedColor(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  uint uVar3;
  uint *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r10;
  
code_r0x0c34ec68:
  if (-1 < in_r3 << 0x17) goto LAB_0c34eb64;
  iVar1 = func_0x0c2fe1b4(unaff_r5,0xe10,unaff_r7 + 100);
  if (iVar1 < 0) goto LAB_0c34eb26;
  uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffeff;
LAB_0c34eb60:
  *(uint *)(unaff_r7 + 0x90) = uVar3;
LAB_0c34eb64:
  do {
    in_r3 = *(int *)(unaff_r7 + 0x90);
    if (in_r3 != 0) {
      if (in_r3 << 0x1f < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe01);
        if (-1 < iVar1) break;
      }
      else if (in_r3 << 0x1e < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe02,unaff_r7 + 0x48);
        if (-1 < iVar1) {
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffd;
          goto LAB_0c34eb60;
        }
      }
      else if (in_r3 << 0x1d < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe03,unaff_r7 + 0x4c);
        if (-1 < iVar1) {
          *(uint *)(unaff_r7 + 0x2c) = unaff_r4[2];
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffb;
          goto LAB_0c34eb60;
        }
      }
      else if (in_r3 << 0x1c < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe04,unaff_r7 + 0x50);
        if (-1 < iVar1) {
          *(uint *)(unaff_r7 + 0x3c) = unaff_r4[3];
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffff7;
          goto LAB_0c34eb60;
        }
      }
      else if (in_r3 << 0x1b < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe05,unaff_r7 + 0x54);
        if (-1 < iVar1) {
          *(uint *)(unaff_r7 + 0x38) = unaff_r4[4];
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffef;
          goto LAB_0c34eb60;
        }
      }
      else if (in_r3 << 0x1a < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe07,unaff_r7 + 0x58);
        if (-1 < iVar1) {
          *(uint *)(unaff_r7 + 0x30) = unaff_r4[5];
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffdf;
          goto LAB_0c34eb60;
        }
      }
      else if (in_r3 << 0x19 < 0) {
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe09,unaff_r7 + 0x5c);
        if (-1 < iVar1) {
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xffffffbf;
          goto LAB_0c34eb60;
        }
      }
      else {
        if (-1 < in_r3 << 0x18) goto code_r0x0c34ec68;
        iVar1 = func_0x0c2fe1b4(unaff_r5,0xe0a,unaff_r7 + 0x60);
        if (-1 < iVar1) {
          *(int *)(unaff_r7 + 0x34) = (int)(short)unaff_r4[7];
          uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xffffff7f;
          goto LAB_0c34eb60;
        }
      }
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
            for (iVar1 = 0; uVar3 = unaff_r4[0xc], iVar1 < (int)unaff_r4[0xd]; iVar1 = iVar1 + 1) {
              puVar4 = puVar4 + 1;
              uVar2 = *puVar4;
              *(undefined4 *)(unaff_r7 + 4) = uVar2;
              func_0x0c2fdce8(uVar3,2,uVar2,0);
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
      iVar1 = func_0x0c2ff458(unaff_r5,unaff_r7 + 0x90,4);
    } while (iVar1 < 0);
  } while( true );
  uVar3 = *unaff_r4;
  if (1 < uVar3) {
    uVar3 = 0;
  }
  *(uint *)(unaff_r7 + 0x28) = uVar3;
  uVar3 = *(uint *)(unaff_r7 + 0x90) & 0xfffffffe;
  goto LAB_0c34eb60;
}


