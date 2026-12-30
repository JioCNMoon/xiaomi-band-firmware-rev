// FUN_0ca3ba44 @ 0xca3ba44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0ca3ba44(undefined1 *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *unaff_r5;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_r8;
  int *piVar18;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  while( true ) {
    piVar10 = (int *)*param_2;
    iVar16 = param_2[3];
    piVar18 = param_2 + 4;
    bVar1 = *(byte *)(param_2[1] + 0x1e);
    *(ushort *)(param_2 + 0xc) = (ushort)bVar1;
    uVar5 = (undefined2)iVar16;
    *(undefined2 *)(piVar10 + 1) = uVar5;
    piVar10 = (int *)*piVar10;
    *(ushort *)(iVar16 + 0x20) = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(piVar10 + 1) = uVar5;
    iVar16 = piVar10[2];
    bVar1 = *(byte *)(*piVar10 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
    *(ushort *)(param_2 + 0xc) = (ushort)bVar1;
    uVar5 = (undefined2)iVar16;
    *(undefined2 *)(piVar10 + 4) = uVar5;
    piVar11 = (int *)(uint)*(byte *)(bVar1 + 0x26);
    uVar6 = SUB42(param_1,0);
    *(undefined2 *)(param_2 + 0xc) = uVar6;
    *(undefined2 *)(piVar10 + 4) = uVar5;
    iVar15 = piVar11[2];
    *(undefined2 *)(*piVar11 + 4) = uVar5;
    iVar16 = *unaff_r5;
    iVar17 = unaff_r5[3];
    *(undefined2 *)(param_2 + 0xc) = uVar6;
    uVar5 = (undefined2)iVar17;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    *(undefined2 *)piVar18 = uVar6;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    iVar16 = *(int *)(iVar15 + 0x10);
    iVar13 = *(int *)(iVar15 + 0x18);
    uVar14 = *(uint *)(iVar15 + 0x1c);
    uVar12 = uVar14 >> 0x12;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    if (uVar12 == 0) {
      *(undefined2 *)(iVar16 + 4) = uVar5;
      coprocessor_load(0xf,in_cr7,iVar13 + 0x26c);
      *(undefined2 *)piVar18 = uVar6;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      coprocessor_load(0xf,in_cr7,unaff_r8 + 0x26c);
      *(undefined2 *)(iVar16 + 4) = uVar5;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x26c);
      coprocessor_movefromRt(0xf,2,4,in_cr12,in_cr11);
      iVar13 = coprocessor_movefromRt(0xf,7,4,in_cr12,in_cr11);
      uVar5 = (undefined2)iVar13;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(ushort *)(param_2 + 0xc) = (ushort)*(byte *)(iVar13 + 0x1f) << 0xf;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      sVar7 = (ushort)*(byte *)(iVar13 + 0x1f) * 4;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(undefined2 *)(param_2 + 0xc) = 0;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xfc;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xf8;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xf4;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xf0;
      *(undefined2 *)(param_2 + 0xc) = 0;
      *(undefined2 *)(iVar16 + 4) = 0xf0;
      sVar7 = (ushort)bRam00000103 * 4;
      *(undefined2 *)(iVar16 + 4) = 0xe4;
      *(short *)(param_2 + 0xc) = (short)((int)piVar18 >> 10);
      *(undefined2 *)(iVar16 + 4) = 0xe4;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xe4;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xd4;
      bVar1 = bRam000000ef;
      *(short *)(param_2 + 0xc) = sVar7;
      *(undefined2 *)(iVar16 + 4) = 0xd0;
      *(undefined2 *)(iVar16 + 4) = 0xd0;
      *(ushort *)(iVar16 + 4) = (ushort)bVar1 << 2;
      *(undefined2 *)(iVar16 + 4) = 0xbc;
      bVar2 = bRam00000053;
      uRam00000010 = 0xbc;
      uRam00000038 = 0x14;
      uRam00000018 = 0xe4;
      iVar13 = (uint)bRam00000073 * 0x400;
      uRam000000fc = 0x54;
      iVar16 = (int)*(short *)((uint)bRam00000053 + iVar13 + -0x48);
      uRam00000020 = (uint)*(byte *)(iVar13 + -0x2a);
      uVar12 = (uint)bRam00000053;
      *(uint *)(iVar13 + -0xc) = (uint)*(byte *)(iVar13 + -0x2a);
      *(int *)(uVar12 + 0x48) = iVar16;
      bVar1 = uRam00000046._1_1_;
      uVar14 = (uint)uRam00000046._1_1_;
      *(int *)(uVar14 + 0x4c) = iVar16;
      uRam00000080 = (uint)*(byte *)((bVar2 >> 2) + 0x1e);
      uVar12 = (uint)(bVar1 >> 2);
      *(int *)(uVar14 + 0x70) = iVar16;
      iVar16 = iRam0000020c;
      uVar4 = (undefined1)iRam0000020c;
      uRam00000199 = uVar4;
      *(undefined1 *)(iRam0000020c + 0x12) = *(undefined1 *)(uVar12 + 0x1e);
      *(byte *)(*(byte *)(uVar12 + 0x1e) + 0x14) = *(byte *)(uVar12 + 0x1e);
      uVar14 = (uint)uRam00000046._1_1_;
      uRam000001a8 = uVar4;
      uRamffffff39 = uVar4;
      *(undefined1 *)(iVar16 + 0x1b) = uVar4;
      *(undefined1 *)(uVar14 + 0x1b) = uVar4;
      *(undefined1 *)(uVar12 + 0x1c) = *(undefined1 *)(uVar12 + 0x1e);
      uRam00000044 = uVar4;
      *(undefined1 *)(uRam00000046._1_1_ + 0x1d) = *(undefined1 *)(uVar12 + 0x1e);
      uRamffffff43 = *(undefined1 *)(uVar12 + 0x1e);
      uVar14 = (uint)uRam00000046._1_1_;
      *(undefined1 *)(*(byte *)(uVar12 + 0x1e) + 0x1f) = uVar4;
      iVar16 = uVar14 * 0x400;
      bVar2 = uRam00000046._1_1_;
      uVar12 = (uint)uRam00000046._1_1_;
      bVar1 = *(byte *)(uVar12 + 0x1f);
      *(ushort *)(*(byte *)(iVar16 + 0x1e) + 2) = (ushort)bVar1;
      uRam0000009e = (ushort)bVar1;
      *(ushort *)(iVar16 + 8) = uRam0000009e;
      *(ushort *)(uVar12 + 0xc) = (ushort)*(byte *)(iVar16 + 0x1e);
      *(ushort *)(bVar1 + 0x20) = uRam0000009e;
      uRam00000048 = (ushort)*(byte *)(uVar12 * 0x400 + 0x1e);
      uRamffffff5c = (ushort)*(byte *)(uVar12 * 0x400 + 0x1e);
      uRamffffffec = uRam00000018;
      uRam0000000c = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c220) is written */
      _UNK_0ca3c220 = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c290) is written */
      _UNK_0ca3c290 = uRam00000018;
      sRamffffff28 = (bVar2 >> 2) - 0xac;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c2a8) is written */
      _UNK_0ca3c2a8 = 0xc300;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c288) is written */
      _UNK_0ca3c288 = uRam00000018;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      puVar9 = &stack0x000003e0;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      iVar16 = (uint)*(byte *)((*(byte *)((uint)*(byte *)((bVar2 >> 2) - 0x8d) * 0x10 + 0x1f) >> 2)
                              + 0x1f) * 4;
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
      cVar3 = *(char *)(iVar16 + 0x1e);
      uRam0ca3c134 = (short)&stack0x000001a0;
      if (puVar9 != (undefined1 *)0x0) {
        cVar3 = *(char *)(iVar16 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        uRam0ca3c134 = (short)&stack0x00000310;
      }
      if (cVar3 != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca3c134) is written */
        puVar9 = (undefined1 *)(int)(short)(ushort)*(byte *)(iVar16 + 0x1e);
        uRam0ca3c134 = (short)&stack0x00000310;
      }
      if (*(char *)(iVar16 + 0x1e) == '\0') {
        return puVar9;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = *(byte *)(uVar12 + 0x1e);
    *(undefined2 *)(param_2 + 0xc) = uVar6;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    if (uVar12 == 0) {
      *(short *)(iVar16 + 4) = (short)(uVar14 << 10);
      return param_1;
    }
    bVar2 = *(byte *)(iVar17 + 0x1f);
    if (param_1 != (undefined1 *)0x60) break;
    uVar12 = (uint)*(byte *)(*(byte *)(bVar1 + 0x1e) + 0x1e);
    *(undefined2 *)(iVar16 + 4) = uVar5;
    if (((int)(uint)bVar2 >> 1 & 1U) != 0) {
      *(undefined2 *)(iVar16 + 4) = uVar5;
      *(undefined2 *)(iVar16 + 4) = uVar5;
      iVar17 = coprocessor_movefromRt(0xf,9,in_cr11);
      coprocessor_movefromRt2(0xf,9,in_cr11);
      *(short *)(iVar16 + 4) = (short)iVar17;
      break;
    }
    bVar1 = *(byte *)(iVar17 + 0x1f);
    *(uint *)(iVar15 + 0x20) = uVar12;
    *(int *)(iVar15 + 0x24) = iVar13;
    *(uint *)(iVar15 + 0x28) = (uint)bVar1;
    *(int *)(iVar15 + 0x2c) = iVar17;
    bVar2 = *(byte *)(uVar12 + 0x1e);
    *(undefined2 *)piVar18 = uVar6;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    *(uint *)(iVar15 + 0x30) = (uint)bVar2;
    *(uint **)(iVar15 + 0x34) = (uint *)(iVar15 + 0x30);
    *(int *)(iVar15 + 0x38) = iVar17;
    *(ushort *)(iVar16 + 4) = (ushort)bVar1 << 2;
    uVar8 = uRam00000074;
    iVar16 = iRam00000060;
    param_1 = (undefined1 *)0x78;
    bVar1 = *(byte *)(iRam00000064 + 0x1e);
    *(undefined2 *)(param_2 + 0xc) = 0x78;
    uVar5 = (undefined2)uVar8;
    *(undefined2 *)(iVar16 + 4) = uVar5;
    *(ushort *)(param_2 + 0xd) = (ushort)*(byte *)(bVar1 + 0x1e);
    *(undefined2 *)(iVar16 + 4) = uVar5;
    *(ushort *)(param_2 + 0x14) = (ushort)*(byte *)(param_2[9] + 0x1e);
    *(undefined2 *)(param_2[8] + 4) = uVar5;
    unaff_r5 = (int *)param_2[0x12];
    *(undefined2 *)(param_2 + 0x1c) = 0x78;
    *(short *)(param_2[0xf] + 4) = (short)param_2[0x13];
    param_2 = param_2 + 0x14;
  }
  *(short *)(iVar16 + 4) = (short)iVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


