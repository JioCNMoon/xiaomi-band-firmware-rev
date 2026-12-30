// FUN_0c3fe478 @ 0xc3fe478  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe478(char *param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_r5;
  uint uVar9;
  int unaff_r6;
  int iVar10;
  int unaff_r7;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_r12;
  undefined4 *puVar14;
  undefined4 in_pc;
  
  uVar2 = SUB41(unaff_r5,0);
  *(undefined1 *)(param_3 + (int)unaff_r5) = uVar2;
  *(undefined1 *)(param_3 + (int)unaff_r5) = uVar2;
  *(undefined1 *)(param_3 + (int)unaff_r5) = uVar2;
  *(undefined1 *)(param_3 + (int)unaff_r5) = uVar2;
  uVar11 = unaff_r7 - 0x1ba;
  puVar7 = (undefined4 *)(param_4 + -0x14);
  puVar6 = (undefined4 *)(unaff_r6 >> 0xe);
  if (puVar7 != (undefined4 *)0x0) {
    iVar12 = unaff_r7 + -0x26d;
    if (0xb2 < uVar11 && iVar12 != 0) {
      while( true ) {
        iVar12 = iVar12 + -0x79;
        if (iVar12 < 0) {
          puVar7 = (undefined4 *)unaff_r5[1];
          iVar12 = unaff_r5[3] + -0xef;
          unaff_r5 = (undefined4 *)unaff_r5[2];
        }
        puVar14 = (undefined4 *)((uint)param_1 & 0xe9000000);
        pcVar4 = (char *)((int)param_1 >> 0x20);
        *pcVar4 = (char)((int)param_1 >> 0x1f);
        cVar1 = *(char *)(puVar14[0x99] * 2);
        if (iVar12 - 0x55bU < 0xc2) break;
        *(short *)((int)(puVar14 + 0x6e) * 2) = (short)unaff_r5;
        puVar14[0xa5] = iVar12 + -0x557;
        unaff_r5 = puVar14 + 0x6b;
        if (SBORROW4(iVar12 + -0x61c,0xe2)) {
          *(int *)(pcVar4 + 0x48) = (int)puVar7 + 0x99;
          iVar12 = puVar14[0x5b];
          uVar8 = puVar14[0x5f];
          iVar10 = puVar14[0x60];
          *(int *)(puVar14[0x5d] + 0x14) = iVar10;
          *puVar14 = pcVar4;
          *(short *)(iVar10 + -0x1a5) = (short)uVar8;
          *(char *)(iVar12 + 0xc) = (char)uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *puVar14 = pcVar4;
        iVar12 = puVar14[0x22];
        puVar7 = (undefined4 *)(uint)*(byte *)(iVar12 + 0x1e);
        **(undefined4 **)((int)unaff_r5 + (int)puVar7) = puVar7;
        iVar12 = iVar12 + cVar1 + -0xeb;
        param_1 = pcVar4;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_1 = (char *)(uint)*(ushort *)(param_4 + -6);
    *param_1 = (char)*(ushort *)(param_4 + -6);
    puVar6 = (undefined4 *)*puVar7;
    param_3 = *(uint *)(param_4 + -0x10);
    uVar11 = *(uint *)(param_4 + -4);
  }
  do {
    param_1 = (char *)((uint)param_1 ^ (uint)puVar6);
    *(char **)param_1 = param_1;
  } while (param_1 != (char *)0x0);
  iVar12 = *(int *)((uVar11 - 0x1cf) + (int)puVar6);
  uRam00000358 = in_pc;
  uRam0000035c = in_r12;
  if (param_3 >> 0x12 != 0 && !SBORROW4(uVar11 - 0xe6,0xe9)) {
    uRam39f656f2 = 0xf2;
    uRam73ecade4 = 0x39f656f2;
    if (iVar12 == 0) {
      iVar12 = uVar11 - 0x37b;
    }
    else {
      puVar5 = (uint *)(uint)*(ushort *)(iVar12 + 0x2e);
      uVar11 = *puVar5;
      uVar9 = puVar5[3];
      uVar13 = puVar5[5];
      uVar3 = (undefined2)uVar11;
      *(undefined2 *)(uVar13 + 0x1e) = uVar3;
      puVar5[6] = (uint)(puVar5 + 6);
      *(undefined2 *)(uVar13 - 0x56) = uVar3;
      iVar12 = uVar13 - 0x170;
      puVar6 = puRam00000000;
      if (uVar9 + (uVar11 ^ 0xc3fe518) != 0) goto LAB_0c3fe534;
    }
    *(undefined1 *)((iVar12 + -0x1d8) * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c3fe534:
  *(undefined4 *)*puVar6 = *puVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


