// FUN_0c47ab58 @ 0xc47ab58  (thumb)

void FUN_0c47ab58(void)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_r4;
  byte *pbVar5;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int *piVar6;
  bool bVar7;
  
code_r0x0c47ab58:
  piVar6 = unaff_r4 + 1;
  pbVar5 = unaff_r5;
LAB_0c47a780:
  do {
    if (*piVar6 == 0) {
      iVar1 = FUN_0c4916d8(0x1c);
      FUN_0c07813e(iVar1 + 0x10,pbVar5);
      trial_restore_last_wf();
    }
    unaff_r9 = unaff_r9 + -1;
    unaff_r5 = pbVar5 + 0xc;
    if (unaff_r9 == 0) {
      iVar1 = 5;
      do {
        FUN_0c0761d8(iVar1 * 0xc + unaff_r7 + 0x10);
        bVar7 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar7);
      FUN_0c49078c(0x200d5994,&UNK_0c3d4fbd,0x20097d48);
      uRam200a1b60 = 0x2c67c15c;
      uRam200a1b68 = 0x2c67ae30;
      uRam200a1b70 = 0x2c79bcb1;
      uRam200a1b78 = 0x2c79bcb7;
      uRam200a1b80 = 0x2c79bcbb;
      uRam200a1b88 = 0x2c79bcc0;
      uRam200a1b90 = 0x2c7110b3;
      uRam200a1b98 = 0x2c757f6a;
      uRam200a1ba0 = 0x2c79bcc5;
      uRam200a1ba8 = 0x2c79bcc9;
      uRam200a1bb0 = 0x2c65a7ab;
      uRam200a1bb8 = 0x2c79bccd;
      uRam200a1bc0 = 0x2c79bcd3;
      uRam200a1bc8 = 0x2c70e185;
      uRam200a1bd0 = 0x2c67c7d0;
      uRam200a1bd8 = 0x2c79bcdb;
      uRam200a1be0 = 0x2c79bce4;
      uRam200a1be8 = 0x2c79bcec;
      uRam200a1bf0 = 0x2c79bcf3;
      uRam200a1bf8 = 0x2c79bcfb;
      uRam200a1c00 = 0x2c79bd06;
      uRam200a1c08 = 0x2c67cbc4;
      uRam200a1c10 = 0x2c79bd10;
      uRam200a1c18 = 0x2c79bd15;
      uRam200a1c20 = 0x2c75ada3;
      uRam200a1c28 = 0x2c79bd1a;
      uRam200a1c30 = 0x2c79bd26;
      uRam200a1c38 = 0x2c6768d1;
      uRam200a1c40 = 0x2c676a10;
      uRam200a1c48 = 0x2c67cb83;
      uRam200a1c50 = 0x2c79bd31;
      uRam200a1c58 = 0x2c67b0a3;
      uRam200a1c60 = 0x2c67cb79;
      uRam200be62c = 0;
      uRam200be630 = 0;
      uRam200a1c68 = 0x2c79bd3c;
      uRam200a1c70 = 0x2c744af4;
      uRam200a1c78 = 0x2c75aded;
      uRam200a1c80 = 0x2c75e40c;
      uRam200a1c88 = 0x2c79bd46;
      uRam200a1c90 = 0x2c79bd49;
      uRam200a1c98 = 0x2c79bd51;
      uRam200a1ca0 = 0x2c79bd5e;
      uRam200a1ca8 = 0x2c79bd69;
      uRam200a1cb0 = 0x2c67b259;
      uRam200be628 = 0x200be62c;
      FUN_0c49078c(0x200be628,&UNK_0c201c29,0x20097d48);
      uRam200befc0 = FUN_0c18b524();
      uRam200be61c = FUN_0c18b524();
      uRam200be638 = 0;
      uRam200be63c = 0;
      uRam200be640 = 0;
      FUN_0c49078c(0x200be638,&UNK_0c218931,0x20097d48);
      uRam200be3d0 = 0;
      uRam200be3d4 = 0;
      uRam200be3cc = 0x200be3d0;
      FUN_0c49078c(0x200be3cc,&UNK_0c201c29,0x20097d48);
      uRam200e2240 = 0;
      uRam200e2244 = 0;
      uRam200e223c = 0x200e2240;
      FUN_0c49078c(0x200e223c,&UNK_0c201c29,0x20097d48);
      uRam200bdc6c = 0;
      uRam200bdc70 = 0;
      uRam200bdc68 = 0x200bdc6c;
      FUN_0c49078c(0x200bdc68,&UNK_0c201c29,0x20097d48);
      return;
    }
    unaff_r4 = (int *)*unaff_r6;
    piVar6 = (int *)unaff_r6[1];
    if (unaff_r4 != unaff_r8) {
      piVar4 = piVar6;
      if (piVar6 == (int *)0x0) {
        piVar4 = (int *)0x200d5998;
        do {
          unaff_r4 = (int *)piVar4[2];
          bVar7 = piVar4 == (int *)*unaff_r4;
          piVar4 = unaff_r4;
        } while (bVar7);
      }
      else {
        do {
          unaff_r4 = piVar4;
          piVar4 = (int *)unaff_r4[1];
        } while ((int *)unaff_r4[1] != (int *)0x0);
      }
      uVar3 = (uint)*unaff_r5;
      pbVar2 = (byte *)(uVar3 << 0x1f);
      bVar7 = -1 < (int)pbVar2;
      if (bVar7) {
        pbVar2 = pbVar5 + 0xd;
        uVar3 = (uint)(*unaff_r5 >> 1);
      }
      if (!bVar7) {
        uVar3 = *(uint *)(pbVar5 + 0x10);
        pbVar2 = *(byte **)(pbVar5 + 0x14);
      }
      *(byte **)(unaff_r7 + 8) = pbVar2;
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      iVar1 = FUN_0c354ea6(unaff_r4 + 4,unaff_r7 + 8);
      if (-1 < iVar1) {
        piVar6 = (int *)FUN_0c354f40();
        pbVar5 = unaff_r5;
        goto LAB_0c47a780;
      }
    }
    if (piVar6 != (int *)0x0) break;
    *(int **)(unaff_r7 + 8) = unaff_r8;
    piVar6 = unaff_r8;
    pbVar5 = unaff_r5;
  } while( true );
  *(int **)(unaff_r7 + 8) = unaff_r4;
  goto code_r0x0c47ab58;
}


