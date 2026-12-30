// FUN_0ca3ddfc @ 0xca3ddfc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca3e9d6) */
/* WARNING: Removing unreachable block (ram,0x0ca3e9de) */
/* WARNING: Removing unreachable block (ram,0x0ca3e9e6) */
/* WARNING: Removing unreachable block (ram,0x0ca3e9ee) */
/* WARNING: Removing unreachable block (ram,0x0ca3e81e) */
/* WARNING: Removing unreachable block (ram,0x0ca3e826) */
/* WARNING: Removing unreachable block (ram,0x0ca3e80e) */
/* WARNING: Removing unreachable block (ram,0x0ca3e816) */
/* WARNING: Removing unreachable block (ram,0x0ca3e866) */
/* WARNING: Removing unreachable block (ram,0x0ca3e9fe) */
/* WARNING: Removing unreachable block (ram,0x0ca3ea06) */
/* WARNING: Removing unreachable block (ram,0x0ca3ea0e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulonglong FUN_0ca3ddfc(undefined4 param_1,ushort *param_2,int param_3,ushort param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  undefined1 uVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  short sVar14;
  int *piVar12;
  undefined1 *puVar13;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int *piVar19;
  int unaff_r4;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  ushort uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined4 *puVar27;
  int *piVar28;
  int *piVar29;
  undefined1 *puVar30;
  int unaff_r7;
  int iVar31;
  int iVar32;
  ushort *puVar33;
  int *piVar34;
  bool bVar35;
  bool bVar36;
  
code_r0x0ca3ddfc:
  param_2[0x10] = (ushort)*(byte *)(unaff_r4 + 0x1e);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  param_2[0x10] = (ushort)*(byte *)((unaff_r7 >> 0x1c) + 0x1e);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  param_2[0x10] = (ushort)bRam0000001e;
  *(undefined2 *)(param_3 + 4) = 0xe088;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = 0xe160;
  *(undefined2 *)(param_3 + 4) = 0xe160;
  *(undefined2 *)(param_3 + 4) = 0xe160;
  puVar33 = (ushort *)((int)register0x00000054 + 0x3b0);
  *(undefined2 *)(param_3 + 4) = 0xe160;
  *(undefined2 *)(param_3 + 4) = 0xe160;
  *(undefined2 *)(param_3 + 4) = 0xe160;
  puVar30 = (undefined1 *)((int)register0x00000054 + 0x300);
  *(undefined2 *)(param_3 + 4) = 0xe160;
  puVar27 = (undefined4 *)((int)puVar33 >> 0x1b);
  if ((int)puVar33 >> 0x1c != 0) {
    *(undefined2 *)((int)register0x00000054 + 0x3d0) = 0;
    *(undefined2 *)(param_3 + 4) = 0xe160;
    bVar1 = bRam0000001e;
    puVar30 = (undefined1 *)((int)register0x00000054 + 0x560);
    *(undefined2 *)(param_3 + 4) = 0xe160;
    iVar16 = (int)puVar33 >> 0x1a;
    if (bVar1 == 0) {
      iRam00000000 = param_3;
      puRam00000004 = puVar30;
      *puVar27 = 0;
      puVar27[1] = 0x7f;
      puVar27[2] = puVar30;
      puVar27[3] = &LAB_0ca3e160;
      *(undefined2 *)((int)register0x00000054 + 0x3d0) = 0;
      *(undefined2 *)(param_3 + 4) = 0xe160;
      puRam0000007c = (undefined1 *)((uint)puRam0000007c & 0xffffff);
      *(undefined2 *)(param_3 + 4) = 0xe160;
      puRam0000007c._3_1_ = (undefined1)param_3;
      uRam00000080 = (undefined3)((uint)param_3 >> 8);
      uRam00000083 = 0x7f;
      puRam0000008b = &LAB_0ca3e160;
      puRam00000087 = puVar30;
      *(undefined2 *)(param_3 + 4) = 0xe160;
                    /* WARNING: Read-only address (ram,0x0ca3e160) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e164) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e168) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e16c) is written */
      uRam0ca3e164 = 0;
      puRam0ca3e16c = &LAB_0ca3e160;
      bVar1 = *(byte *)((int)puVar27 + 0x2e);
      *(undefined2 *)((int)register0x00000054 + 0x3d0) = 0x1fc;
      _LAB_0ca3e160 = param_3;
      puRam0ca3e168 = puVar30;
      *(undefined2 *)(param_3 + 4) = 0xe160;
      iVar17 = *(int *)(uint)bVar1;
      bVar1 = *(byte *)((int)puVar27 + 0x2e);
      *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)bVar1;
      *(undefined2 *)(iVar17 + 4) = 0xe160;
      uVar26 = *(uint *)(bVar1 + 8);
LAB_0ca3df50:
      iVar17 = *(int *)((int)uVar26 >> 0x1a);
      iVar31 = ((int *)((int)uVar26 >> 0x1a))[3];
      *(short *)(iVar17 + 4) = (short)iVar31;
      piVar19 = (int *)((uint)*(byte *)(iVar31 + 0x1f) * 0x400);
      uVar8 = (undefined2)*(undefined4 *)(iVar17 + 8);
      *(undefined2 *)(iVar17 + 0x10) = uVar8;
      piVar29 = *(int **)piVar19[2];
      *(undefined2 *)(*piVar19 + 4) = uVar8;
      iVar17 = *piVar29;
      piVar19 = (int *)piVar29[3];
      *(short *)((int)register0x00000054 + 0x3d0) = (short)piVar29[1];
      *(undefined2 *)(iVar17 + 4) = uVar8;
      iVar17 = *piVar19;
      iVar31 = piVar19[1];
      puVar30 = (undefined1 *)piVar19[3];
      iVar32 = piVar19[4];
      bVar1 = *(byte *)(piVar19[2] + 0x1e);
      do {
        bVar36 = (iVar17 >> 0x19 & 1U) != 0;
        iVar20 = iVar17 >> 0x1a;
        bVar35 = iVar20 == 0;
        bVar2 = *(byte *)(iVar32 + 0x1f);
        sVar7 = (short)iVar32;
        if (bVar35) goto LAB_0ca3dfc0;
        bVar36 = iVar31 >> 0x1a != 0;
        uVar26 = (uint)*(byte *)(iVar32 + 0x1f);
        if (bVar36) {
          uVar26 = (uint)*(byte *)(iVar32 + 0x1f);
          *(short *)(iVar17 + 4) = sVar7;
          *(short *)(iVar17 + 4) = sVar7;
          *(short *)(*(byte *)(uVar26 * 0x1000 + 0x1e) + 0x20) = (short)(iVar32 << 0xd);
          *(short *)(iVar17 + 4) = sVar7;
          *(undefined2 *)(iVar17 + 4) = 0;
          iVar31 = uVar26 << 10;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(short *)(bRam0000001e + 0x20) = (short)iVar31;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(undefined2 *)(iVar17 + 4) = 0;
          puVar30 = (undefined1 *)0x0;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(undefined2 *)(iVar17 + 4) = 0;
          sVar14 = (short)((int)((int)register0x00000054 + 0x560) >> 0x1f);
          *(undefined2 *)(iVar17 + 4) = 0;
          iVar16 = iVar17 >> 3;
LAB_0ca3e1d8:
          sVar7 = (short)uVar26 + -2;
          *(short *)(iVar17 + 4) = sVar7;
          *(short *)(uint)*(byte *)(iVar16 + 0x1e) = sVar14 >> 2;
          *(short *)(iVar17 + 4) = sVar7;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(short *)(iVar17 + 4) = sVar7;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(short *)(bRam0000001e + 0x20) = (short)((int)puVar30 >> 0x1d);
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(ushort *)(uint)*(byte *)((int)register0x00000054 + 0x57e) =
               (ushort)*(byte *)((int)register0x00000054 + 0x57e) -
               (short)(undefined1 *)((int)register0x00000054 + 0x560);
          *(undefined2 *)(iVar17 + 4) = 0xae;
          sVar7 = (short)iVar31;
          *(short *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = sVar7;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          sVar9 = (short)iVar17;
          *(short *)(uint)*(byte *)((int)register0x00000054 + 0x57e) = sVar9 + -0xae;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(short *)(uint)*(byte *)((iVar31 >> 0x14) + 0x1e) = sVar9 + -2;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(short *)(*(byte *)((iVar31 >> 0x14) + 0x1e) + 0x20) = (short)(iVar31 >> 0x14) + -2;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          uVar26 = (uint)bRam000000cd;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(short *)(*(byte *)(uVar26 + 0x18) + 0x20) = sVar7;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          bVar1 = bRam000000cd;
          uVar23 = (ushort)bRam000000cd;
          *(undefined2 *)(iVar17 + 4) = 0xae;
          sVar14 = (ushort)bVar1 << 4;
          *(short *)(iVar17 + 4) = sVar14;
          *(short *)(iVar17 + 4) = sVar14;
          *(short *)(iVar17 + 4) = sVar14;
          *(undefined2 *)(iVar17 + 4) = 0;
          *(ushort *)(iVar17 + 4) = (ushort)bVar1 << 0xc;
          sVar9 = uVar23 * 4 - sVar9;
          *(short *)(iVar17 + 4) = sVar9;
          *(short *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) =
               (short)(iVar17 + 0x38 >> 0x13);
          *(short *)(iVar17 + 0x84) = sVar9;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(uint)(byte)uRam0000001a = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)((byte)uRam0000001a + 0x20) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          bVar1 = bRam0000001f;
          uVar26 = (uint)bRam0000001f;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(short *)(*(byte *)(uVar26 * 0x40 + -0x212) + 0x20) = sVar7 + -0x178;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(ushort *)(*(byte *)(uVar26 * 0x40 + -0x212) + 0x20) = (ushort)bVar1 << 2;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          *(undefined2 *)(iVar17 + 0x17c) = 0;
          iVar17 = -0x7f685350;
          puVar27 = (undefined4 *)(uint)bRam0000001f;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          iVar32 = (int)puVar27 * 0x400;
          *puVar27 = 0;
          *(undefined4 *)(uint)bRam0000001e = 0;
          uRamfffa25b0 = 0;
          iVar16 = (uint)*(byte *)(iVar32 + 0x1f) * 4;
          sVar7 = (short)(iVar32 >> 0x11);
          *(short *)((undefined1 *)((int)register0x00000054 + 0x560) + iVar32) = sVar7;
          iVar31 = (int)register0x00000054 + 0x560 >> 0x11;
          uRam012f5960 = (undefined1)(iVar32 >> 0x11);
          *(short *)(*(byte *)(iVar31 + 0x1e) + 0x20) = sVar7;
          uVar6 = (undefined1)iVar31;
          *(undefined1 *)((int)register0x00000054 + -0x7f684df0) = uVar6;
          *(undefined1 *)((uint)*(byte *)(iVar32 + 0x1f) + iVar31) = uVar6;
          *(undefined1 *)((int)puVar27 * 0x800) = uVar6;
          uVar24 = (uint)*(byte *)(iVar32 + 0x1f);
          uVar26 = (uint)*(byte *)(*(char *)(iVar31 + uVar24) + 0x1e);
          *(short *)(uVar26 + 0x20) =
               (short)*(undefined4 *)(iVar32 + (uint)*(byte *)(*(char *)(iVar31 + uVar24) + 0x1e));
          iVar31 = *(int *)((int)register0x00000054 + iVar16 + 0x560);
          *(short *)(uint)*(byte *)(iVar31 + 0x1e) = (short)*(undefined4 *)(uVar26 + 0x8097acb0);
          *(short *)(*(byte *)(*(byte *)((uint)*(ushort *)
                                                ((uint)*(byte *)(iVar31 + 0x1e) +
                                                *(int *)((int)register0x00000054 +
                                                        uVar24 * 4 + 0x560)) + uVar24 * 4) + 0x1e) +
                    0x20) = (short)iVar16;
          iVar31 = uVar24 * 0x4000;
          iVar20 = (int)*(short *)(uVar24 * 0x1000 + -0x7f685350);
          bVar1 = *(byte *)(iVar20 + 0x1e);
          *(ushort *)(uint)bVar1 =
               (ushort)*(byte *)((int)register0x00000054 + uVar24 * 0x1000 + 0x560);
          *(ushort *)(*(byte *)(iVar20 + 0x1e) + 0x20) = ((ushort *)(uint)bVar1)[uVar24 * 0x2000];
          iVar16 = (int)*(short *)(uVar24 * 0x8000);
          iRam8097acbc = iVar16;
          *(short *)(uint)*(byte *)(iVar20 + 0x1e) = *(short *)(uVar24 * 0x8000);
          *(int *)(uVar24 * 0x10 + 0xc) = iVar16;
          bVar1 = *(byte *)(iVar20 + 0x1e);
          *(short *)(bVar1 + 0x20) = (short)iVar31;
          *(int *)(bVar1 + 0x18) = iVar16;
          iVar32 = uVar24 * 0x4000;
          uRam8097acb4 = (undefined2)iVar32;
          *(int *)(uVar24 * 0x10 + 0x2c) = iVar20;
          *(int *)(iVar16 + 0x30) = iVar16;
          puVar30 = (undefined1 *)((int)register0x00000054 + 0x560);
          *(int *)(iVar32 + 0x3c) = iVar16;
          iVar20 = iVar32 >> 0xf;
          *(int *)(iVar31 + 0x40) = iVar20;
          *(int *)(iVar31 + 0x44) = iVar20;
          *(short *)(*(byte *)(iVar20 + 0x1e) + 0x20) = (short)iVar31;
          *(int *)(iVar20 + 0x48) = iVar20;
          *(char *)(iVar20 + 0xf) = (char)iVar20;
LAB_0ca3e510:
          *(char *)(iVar32 + 0xf) = (char)iVar20;
          *(undefined1 *)(iVar31 + 0x13) = 0;
          bVar1 = *(byte *)(iVar32 + 0x1f);
          *(undefined1 *)(bRam0000001e + 0x14) = 0;
          puVar33 = (ushort *)((uint)bVar1 - iVar17);
          uVar8 = SUB42(puVar33,0);
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined1 *)(bVar1 + 0x1e) = 0;
          bVar1 = *(byte *)((int)puVar33 + 0x1f);
          bRam0000001f = 0;
          uVar26 = (uint)bRam0000001e;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          bVar2 = *(byte *)(uVar26 + 2);
          uVar26 = (uint)bVar2;
          *(undefined2 *)(uint)*(byte *)(uVar26 + 0x1e) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          bVar3 = *(byte *)((uint)bVar1 * 4 + 0x1c);
          sVar7 = (ushort)bVar1 << 2;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          uVar23 = (ushort)bVar3;
          *puVar33 = uVar23;
          *(short *)(*(byte *)(uVar26 + 0x1e) + 0x20) = sVar7;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(ushort *)(bVar1 + 4) = (ushort)bVar2;
          *(ushort *)(uint)*(byte *)(uVar26 + 0x1e) = uVar23;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(ushort *)(puVar30 + 4) = (ushort)bVar2;
          bVar1 = *(byte *)((int)puVar33 + 0x1f);
          *(ushort *)(bVar1 + 6) = (ushort)bVar2;
          uVar10 = (undefined2)(iVar17 >> 0xf);
          *(undefined2 *)(uint)*(byte *)(uVar26 + 0x1e) = uVar10;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(uVar26 + 8) = uVar10;
          *(short *)(*(byte *)(uVar26 + 0x1e) + 0x20) = sVar7;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(ushort *)(bVar1 + 10) = (ushort)bVar2;
          iVar16 = iVar17 >> 0x1e;
          sVar9 = (short)((uint)iVar17 >> 0x10);
          sVar14 = sVar9 >> 0xe;
          *(short *)(*(byte *)((int)puVar33 + 0x1f) + 0xc) = sVar14;
          bVar1 = *(byte *)((int)puVar33 + 0x1f);
          *(short *)(iVar16 + 0xe) = sVar14;
          *(short *)(*(byte *)(iVar16 + 0x1e) + 0x20) = sVar7;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(bVar1 + 0x10) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          uRam00000016 = 0;
          *(ushort *)(uint)*(byte *)(iVar16 + 0x1e) = (ushort)*(byte *)(iVar16 + 0x1e);
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(short *)(iVar17 + 0x18) = sVar14;
          *(undefined2 *)(uint)*(byte *)(iVar16 + 0x1e) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(short *)(bVar1 + 0x18) = sVar14;
          *(undefined2 *)(*(byte *)(iVar16 + 0x1e) + 0x20) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar17 + 0x1a) = 0;
          *(undefined2 *)(*(byte *)(iVar16 + 0x1e) + 0x1e) = 0;
          bVar1 = *(byte *)((int)puVar33 + 0x1f);
          *(short *)(iVar17 + 0x1e) = sVar9 >> 0xf;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          uVar10 = SUB42((undefined1 *)((int)register0x00000054 + 0x560),0);
          *(undefined2 *)((int)register0x00000054 + 0x580) = uVar10;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)((int)register0x00000054 + 0x584) = uVar10;
          *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar17 + 0x28) = uVar10;
          iVar31 = (uint)bVar1 * 4;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          puVar33[0x15] = 0;
          bVar1 = *(byte *)((int)puVar33 + 0x1f);
          uRam00000032 = 0;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          puVar33[0x19] = 0;
          *(undefined2 *)(uint)bRam0000001e = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          puVar33[0x1a] = 0;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar31 + 0x36) = 0;
          *(ushort *)(iVar17 + 4) = (ushort)(bVar1 >> 2);
          uRam0000003a = 0;
          iVar20 = (uint)bVar1 + iVar17;
          uVar10 = (undefined2)iVar20;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          uVar8 = uRam0000001a;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          uVar23 = *(ushort *)(iVar20 + 0x28);
          *(undefined2 *)(uint)*(byte *)(uVar23 + 0x1e) = uVar8;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          uVar26 = (uint)*(ushort *)(*(byte *)(uVar23 + 0x1e) + 0x2c);
          *(short *)(uint)*(byte *)(uVar26 + 0x1e) = (short)(iVar17 >> 0xd);
          *(undefined2 *)(iVar17 + 4) = uVar10;
          *(undefined2 *)(*(byte *)(uVar26 + 0x1e) + 0x20) = *(undefined2 *)(iVar31 + 0x2c);
          *(undefined2 *)(iVar17 + 4) = uVar10;
          uVar23 = *(ushort *)((int)register0x00000054 + 0x58c);
          uVar4 = *(ushort *)(uVar23 + 0x2e);
          *(undefined2 *)(iVar17 + 4) = uVar10;
          uVar8 = *(undefined2 *)(uVar23 + 0x38);
          uVar11 = (undefined2)iVar31;
          *(undefined2 *)(*(byte *)(uVar4 + 0x1e) + 0x20) = uVar11;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          *(undefined2 *)(*(byte *)(*(ushort *)(iVar17 + 0x3a) + 0x1e) + 0x20) = uVar8;
          *(undefined2 *)(iVar17 + 4) = uVar10;
          iVar16 = iVar20 >> 0xc;
          *(int *)((int)register0x00000054 + 0x2d0) = iVar16;
          *(int *)((int)register0x00000054 + 0x360) = iVar16;
          *(int *)((int)register0x00000054 + 0x440) = iVar20 >> 0x19;
          iVar32 = iVar20 >> 0x1f;
          bVar1 = *(byte *)(iVar20 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x2c0) = (uint)*(byte *)(iVar16 + 0x1e);
          iVar20 = (uint)bVar1 * 0x400;
          uVar8 = (undefined2)iVar20;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(int *)((int)register0x00000054 + 0x620) = iVar31;
          iVar16 = (uint)bVar1 << 10;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(int *)((int)register0x00000054 + 0x2e0) = iVar16;
          *(undefined2 *)(*(byte *)(iVar32 + 0x1e) + 0x20) = uVar11;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(int *)((int)register0x00000054 + 0x390) = iVar16;
          bVar1 = *(byte *)(iVar20 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x530) = (uint)bVar1;
          *(short *)(*(byte *)(iVar32 + 0x1e) + 0x20) =
               (short)((int)((int)register0x00000054 + 0x560) >> 0xc);
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(uint *)((int)register0x00000054 + 0x590) = (uint)bVar1;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined1 **)((int)register0x00000054 + 0x590) =
               (undefined1 *)((int)register0x00000054 + 0x560);
          *(short *)(*(byte *)(iVar32 + 0x1e) + 0x20) =
               (short)((int)((int)register0x00000054 + 0x560) >> 0xc);
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined1 **)((int)register0x00000054 + 0x5c0) =
               (undefined1 *)((int)register0x00000054 + 0x560);
          *(undefined2 *)(iVar17 + 4) = uVar8;
          bVar1 = *(byte *)(iVar20 + 0x1f);
          uVar18 = *(undefined4 *)((int)register0x00000054 + 0x4e0);
          *(undefined2 *)(*(byte *)((iVar17 >> 0xc) + 0x1e) + 0x20) = uVar11;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          uVar10 = (undefined2)uVar18;
          *(undefined2 *)(*(byte *)((iVar17 >> 0xc) + 0x1e) + 0x20) = uVar10;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          iVar31 = (uint)bVar1 * 0x400;
          uVar8 = (undefined2)iVar31;
          *(undefined2 *)(iVar17 + 4) = uVar8;
          iVar16 = *(int *)((int)register0x00000054 + 0x490);
          *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = uVar11;
          *(undefined2 *)(iVar16 + 4) = uVar8;
          iVar16 = *(int *)((int)register0x00000054 + 0x640);
          *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = uVar10;
          *(undefined2 *)(iVar16 + 4) = uVar8;
          iVar17 = *(int *)((int)register0x00000054 + 0x2f0);
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(undefined2 *)(*(byte *)(*(int *)((int)register0x00000054 + 0x2d0) + 0x1e) + 0x20) =
               uVar10;
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(short *)(uint)*(byte *)(*(int *)((int)register0x00000054 + 0x3a0) + 0x1e) =
               (short)(iVar17 >> 0xb);
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(short *)(*(byte *)((iVar16 >> 0xb) + 0x1e) + 0x20) = (short)(iVar17 >> 0xb);
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(undefined2 *)(iVar16 + 4) = uVar8;
          *(undefined2 *)(iVar16 + 0xaf) = uVar8;
          uRam000000a1 = 0;
          *(undefined2 *)(iVar16 + 0xaf) = uVar8;
          bVar1 = *(byte *)(iVar31 + 0x1f);
          *(undefined2 *)(iVar16 + 0xaf) = uVar8;
          uVar8 = (undefined2)((int)(uint)bVar1 >> 2);
          *(undefined2 *)(iVar16 + 0xaf) = uVar8;
          *(undefined2 *)(bRam0000001e + 0x20) = 0;
          *(undefined2 *)((int)register0x00000054 + 0x324) = uVar8;
          puVar30 = (undefined1 *)((int)register0x00000054 + 0x4c0);
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(short *)(bRam0000001e + 0x20) = (short)(undefined1 *)((int)register0x00000054 + 0x3d0);
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(undefined2 *)(uint)*(byte *)((int)register0x00000054 + 0x57e) = 0;
          *(short *)((int)register0x00000054 + 0x4c4) =
               (short)(undefined1 *)((int)register0x00000054 + 0x330);
          *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = 0;
          *(short *)((int)register0x00000054 + 0x4c4) =
               (short)(undefined1 *)((int)register0x00000054 + 0x360);
          bVar1 = *(byte *)((int)register0x00000054 + 0x3bf);
          *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = 0;
          *(short *)((int)register0x00000054 + 0x4c4) =
               (short)(undefined1 *)((int)register0x00000054 + 0x450);
          piVar19 = (int *)((int)register0x00000054 + 0x570);
          piVar29 = (int *)((int)register0x00000054 + 0x560);
          uVar8 = SUB42(piVar19,0);
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          iVar16 = (uint)bVar1 << 2;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
                    /* WARNING: Read-only address (ram,0x0ca3dea8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e160) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e164) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e168) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e16c) is written */
          *(short *)(*(byte *)((int)register0x00000054 + 0x57e) + 0x20) = (short)iVar16;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(undefined2 *)(uint)*(byte *)((short)(ushort)bVar1 + 0x1e) = 0;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          iVar17 = (int)(char)puVar30;
          piVar12 = (int *)((int)puVar30 >> 9);
          if (iVar17 == 0) {
            *(ushort *)((int)register0x00000054 + 0x4c4) =
                 (ushort)(*(byte *)((int)register0x00000054 + 0x58f) >> 2);
            puVar15 = (undefined2 *)
                      (uint)*(byte *)(*(int *)((int)register0x00000054 + 0x1a4) + 0x1e);
            piVar12 = (int *)(*(int *)((int)register0x00000054 + 0x1a8) >> 8);
LAB_0ca3e89a:
            return CONCAT44(puVar15,piVar12);
          }
          puVar15 = (undefined2 *)(uint)*(byte *)(iVar17 + 0x1e);
          *puVar15 = (short)piVar12;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
                    /* WARNING: Read-only address (ram,0x0ca3dea8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e160) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e164) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e168) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e16c) is written */
          if (piVar12 == (int *)0x0) goto LAB_0ca3e89a;
          *(short *)(*(byte *)(iVar17 + 0x1e) + 0x20) = (short)piVar12;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          if (iVar17 == 0) {
            software_bkpt(0x28);
            piVar12 = (int *)((int)piVar19 >> 8);
            uVar26 = (uint)*(byte *)((int)register0x00000054 + 0x58f);
            software_bkpt(0x94);
            *(short *)(uint)*(byte *)(((int)piVar29 >> 8) + 0x1e) = (short)((uint)piVar19 >> 8);
            *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
            software_bkpt(0xc0);
            iVar16 = uVar26 << 2;
          }
          else {
                    /* WARNING: Read-only address (ram,0x0ca3dea8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e160) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e164) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e168) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e16c) is written */
            puVar21 = (undefined1 *)((int)puVar30 >> 0x12);
            uVar26 = (uint)*(byte *)((int)register0x00000054 + 0x58f);
            if (puVar21 != (undefined1 *)0x0) goto LAB_0ca3e8e6;
          }
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *piVar12 = (int)puVar30;
          piVar12[1] = iVar16;
          piVar12[2] = (int)piVar29;
          piVar12[3] = (int)piVar19;
          *(undefined2 *)((int)register0x00000054 + 0x4c4) = uVar8;
          *(int *)((int)register0x00000054 + 0x460) = iVar16;
          *(int **)((int)register0x00000054 + 0x464) = piVar29;
          *(int **)((int)register0x00000054 + 0x468) = piVar19;
          piVar19 = (int *)(uVar26 * 4);
          *(short *)((int)register0x00000054 + 0x4c4) = (short)piVar19;
          *piVar29 = (int)puVar30;
          *(int *)((int)register0x00000054 + 0x564) = iVar16;
          *(undefined1 **)((int)register0x00000054 + 0x568) =
               (undefined1 *)((int)register0x00000054 + 0x46c);
          *(int **)((int)register0x00000054 + 0x56c) = piVar29;
          *(int **)((int)register0x00000054 + 0x570) = piVar19;
          puVar21 = (undefined1 *)(iVar16 >> 8);
          bVar1 = *(byte *)((int)piVar19 + 0x1f);
          *piVar29 = (int)puVar30;
          *(int *)((int)register0x00000054 + 0x564) = iVar16;
          *(undefined1 **)((int)register0x00000054 + 0x568) = puVar21;
          *(uint *)((int)register0x00000054 + 0x56c) = (uint)bVar1;
          *(int **)((int)register0x00000054 + 0x570) = piVar29;
          *(int **)((int)register0x00000054 + 0x574) = piVar19;
LAB_0ca3e8e6:
          piVar12 = (int *)((int)puVar21 >> 8);
          uVar26 = (uint)*(byte *)((int)piVar19 + 0x1f);
          *piVar19 = (int)puVar30;
          piVar19[1] = (int)puVar21;
          piVar19[2] = (int)piVar29;
          *(short *)((byte)puVar21[0x1e] + 0x20) = (short)((uint)puVar21 >> 8);
          *(short *)((int)register0x00000054 + 0x4c4) = (short)(piVar19 + 3);
          piVar19[3] = (int)puVar30;
          piVar19[4] = (int)puVar21;
          piVar19[5] = uVar26;
          piVar19[6] = (int)piVar29;
          piVar19 = piVar19 + 7;
          do {
            uVar8 = SUB42(piVar19,0);
            *(undefined2 *)(puVar30 + 4) = uVar8;
            *piVar19 = (int)puVar30;
            piVar19[1] = (int)puVar21;
            piVar19[2] = uVar26;
            piVar19[3] = (int)piVar19;
            *(undefined2 *)((byte)puVar21[0x1e] + 0x20) = 0;
            *(undefined2 *)(puVar30 + 4) = uVar8;
            iVar16 = *piVar12;
            sVar7 = (short)(piVar12 + 3);
            *(short *)(uint)bRam0000001e = sVar7;
            *(undefined2 *)(iVar16 + 4) = uVar8;
            iVar16 = piVar12[3];
            *(short *)(*(byte *)(piVar12[5] + 0x1e) + 0x20) = (short)(piVar12 + 8);
            *(undefined2 *)(iVar16 + 4) = uVar8;
            iVar16 = piVar12[8];
            iVar17 = piVar12[0xb];
            *(short *)(uint)*(byte *)(piVar12[10] + 0x1e) = sVar7 + 0x24;
            *(short *)(iVar16 + 4) = (short)iVar17;
            piVar19 = (int *)(uint)*(byte *)(*(int *)(*(byte *)(piVar12[0xe] + 0x1e) + 4) + 0x1e);
            iVar16 = *piVar19;
            piVar29 = (int *)piVar19[1];
            iVar17 = piVar19[3];
            *(short *)(*(byte *)((piVar12[0x10] >> 7) + 0x1e) + 0x20) = (short)(piVar12[0x10] >> 7);
            *(short *)(iVar16 + 4) = (short)iVar17;
            piVar19 = *(int **)(iVar16 + 4);
            puVar30 = (undefined1 *)(iVar16 + 8);
LAB_0ca3e940:
            puVar21 = (undefined1 *)((int)piVar19 >> 7);
            piVar12 = (int *)(puVar30 + 0x10);
            puVar30 = (undefined1 *)*piVar29;
            piVar19 = (int *)piVar29[2];
            piVar29 = piVar29 + 3;
            bVar1 = *(byte *)((*piVar12 >> 7) + 0x1e);
LAB_0ca3e950:
            puVar13 = puVar21;
            *(short *)(uint)bVar1 = (short)puVar13;
            *(short *)(puVar30 + 4) = (short)piVar19;
            puVar30 = (undefined1 *)*piVar29;
            piVar28 = (int *)piVar29[2];
            piVar12 = piVar29 + 5;
            uVar26 = (uint)*(byte *)(piVar29[1] + 0x1e);
            piVar19 = (int *)piVar29[4];
            while( true ) {
              piVar34 = piVar19;
              *(short *)(uVar26 + 0x20) = (short)piVar12;
              uVar8 = SUB42(piVar34,0);
              *(undefined2 *)(puVar30 + 4) = uVar8;
              *(undefined2 *)(puVar30 + 4) = uVar8;
              iVar16 = *piVar28;
              iVar17 = piVar28[2];
              *(short *)(*(byte *)((int)register0x00000054 + 0x47e) + 0x20) = (short)puVar13;
              *(undefined2 *)(iVar16 + 4) = uVar8;
              iVar17 = *(int *)(*(int *)(iVar17 + 4) + 4) >> 7;
              puVar30 = (undefined1 *)*piVar34;
              iVar16 = piVar34[1];
              uVar26 = piVar34[2];
              piVar19 = piVar34 + 4;
              bVar1 = *(byte *)(iVar17 + 0x1e);
              uVar8 = SUB42(piVar19,0);
              *(undefined2 *)(puVar30 + 4) = uVar8;
              puVar13 = (undefined1 *)((int)puVar30 >> 7);
              uVar24 = (int)puVar30 >> 6;
              puVar21 = (undefined1 *)((int)register0x00000054 + 0x460);
              if (iVar17 == 0) break;
              bVar1 = *(byte *)((int)register0x00000054 + 0x47e);
              *(short *)(bVar1 + 0x20) = (short)iVar16;
              *(undefined2 *)(puVar30 + 4) = uVar8;
              if (iVar17 == 0) {
                return (ulonglong)
                       CONCAT14(bVar1,(undefined1 *)((int)((int)register0x00000054 + 0x460) >> 7));
              }
              bVar1 = *(byte *)((int)register0x00000054 + 0x47e);
              puVar21 = (undefined1 *)((int)((int)register0x00000054 + 0x460) >> 7);
              puVar22 = (undefined1 *)((int)register0x00000054 + 0x460);
              while( true ) {
                piVar29 = (int *)(uVar26 << 2);
                *(undefined2 *)(puVar30 + 4) = uVar8;
                if (piVar29 != (int *)0x0) goto LAB_0ca3e950;
                if ((uVar24 & 1) != 0) {
                  *(undefined2 *)((byte)puVar22[0x1e] + 0x20) = 0;
                  *(undefined2 *)(puVar30 + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                bVar36 = (uVar24 & 1) != 0;
                piVar28 = (int *)(uint)*(byte *)((int)piVar34 + 0x2f);
                if (bVar36) {
                  *(undefined2 *)(puVar30 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar26 = (uint)(byte)puVar13[0x1e];
                *(undefined2 *)(uVar26 + 0x20) = 0;
                *(undefined2 *)(puVar30 + 4) = uVar8;
                piVar12 = (int *)0x0;
                if (bVar36) break;
                bVar1 = puVar13[0x1e];
                uVar26 = (uint)*(byte *)((int)piVar34 + 0x2f);
                puVar21 = puVar13;
                puVar22 = puVar13;
                if ((uVar24 & 1) == 0) {
                  bVar1 = puVar13[0x1e];
                  bVar36 = (uVar24 & 1) == 0;
                  uVar10 = SUB42(puVar13,0);
                  if (bVar36) {
                    *(undefined2 *)(puVar30 + 4) = uVar8;
                    *(undefined2 *)(uint)bVar1 = uVar10;
                    *(undefined2 *)(puVar30 + 4) = uVar8;
                    ((undefined2 *)(uint)bVar1)[0x10] = uVar10;
                    *(undefined2 *)(puVar30 + 4) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  *(undefined2 *)(uint)(byte)puVar13[0x1e] = uVar10;
                  *(undefined2 *)(puVar30 + 4) = uVar8;
                  piVar29 = (int *)0x0;
                  if (bVar36) goto LAB_0ca3e940;
                  *(undefined2 *)(puVar30 + 4) = uVar8;
                  bVar1 = puVar13[0x1e];
                  goto LAB_0ca3e9d0;
                }
              }
            }
LAB_0ca3e9d0:
            piVar12 = (int *)((int)(uint)bVar1 >> 7);
            uVar26 = (uint)*(byte *)((int)piVar34 + 0x2f);
          } while( true );
        }
        *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)*(byte *)(iVar20 + 0x1e);
        *(short *)(iVar17 + 4) = sVar7;
        if (bVar36) goto LAB_0ca3df50;
        while( true ) {
          sVar14 = 0;
          *(short *)(iVar17 + 4) = sVar7;
          if ((uVar26 & 0x40) == 0) {
            iVar16 = (int)puVar30 >> 0x19;
            uVar26 = (uint)*(byte *)(iVar32 + 0x1f);
            goto LAB_0ca3e1d8;
          }
          if (iVar16 < 0) {
            *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)*(byte *)(iVar20 + 0x1e);
            *(short *)(iVar17 + 4) = sVar7;
            *(short *)(iVar17 + 4) = sVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          bVar1 = *(byte *)(iVar16 + 0x1e);
          puVar30 = (undefined1 *)((uint)*(byte *)(iVar32 + 0x1f) << 0x1e);
          *(short *)(iVar17 + 4) = sVar7;
          if (!SCARRY4(param_3,0x7f)) break;
          bVar36 = ((int)puVar33 >> 0x19 & 1U) != 0;
          bVar35 = iVar16 == 0;
          bVar2 = *(byte *)(iVar32 + 0x1f);
          if (bVar36 && !bVar35) {
            *(short *)((int)register0x00000054 + 0x3d0) = (short)((int)puVar33 >> 0x1a);
            *(short *)(iVar17 + 4) = sVar7;
            return CONCAT44(puVar33,iVar16);
          }
          bVar1 = *(byte *)(iVar16 + 0x1e);
          iVar20 = iVar16;
LAB_0ca3dfc0:
          uVar26 = (uint)bVar2;
          *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)bVar1;
          *(short *)(iVar17 + 4) = sVar7;
          if (!bVar36 || bVar35) {
            bVar1 = *(byte *)(iVar20 + 0x1e);
            iVar31 = uVar26 << 0x12;
            *(short *)(iVar17 + 4) = sVar7;
            if (SCARRY4(param_3,0x7f)) {
              *(short *)(iVar17 + 4) = sVar7;
              software_interrupt(0xd8);
              *(short *)(iVar17 + 4) = sVar7;
              *(short *)(iVar17 + 4) = sVar7;
              bVar1 = *(byte *)(iVar32 + 0x1f);
              *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)*(byte *)(bVar1 + 0x1e);
              *(short *)(iVar17 + 4) = sVar7;
              *(undefined2 *)((int)register0x00000054 + 0x3d0) = 0;
              *(short *)(iVar17 + 4) = sVar7;
              bVar2 = *(byte *)(iVar32 + 0x1f);
              *puVar33 = (ushort)*(byte *)(bVar1 + 0x1e);
              *(short *)(iVar17 + 4) = sVar7;
              *(short *)(iVar17 + 4) = sVar7;
              iVar31 = (uint)(bVar2 >> 2) + (uint)bVar2;
              *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)*(byte *)(iVar31 + 0x1e);
              *(short *)(iVar17 + 4) = sVar7;
              *(short *)(iVar17 + 4) = sVar7;
              *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)*(byte *)(iVar31 + 0x1e);
              *(short *)(iVar17 + 4) = sVar7;
              *(short *)(iVar17 + 4) = sVar7;
              *(ushort *)((int)register0x00000054 + 0x458) = (ushort)*(byte *)(iVar31 + 0x1e);
              *(short *)(iVar17 + 4) = sVar7;
              iVar16 = iVar17 + 0x10c;
              *(ushort *)((int)register0x00000054 + 0x52c) =
                   (ushort)*(byte *)(iVar32 + iVar31 + 0x1e);
              *(short *)(iVar17 + 0x110) = sVar7;
              iVar31 = iVar32 + iVar32 + iVar31;
              *(ushort *)((int)register0x00000054 + 0x52c) = (ushort)*(byte *)(iVar31 + 0x1e);
              *(short *)(iVar17 + 0x110) = sVar7;
              bVar1 = *(byte *)(iVar32 + 0x1f);
              *(ushort *)((int)register0x00000054 + 0x52c) = (ushort)*(byte *)(iVar31 + 0xce);
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(ushort *)((int)register0x00000054 + 0x52c) =
                   (ushort)*(byte *)((uint)bVar1 * 0x400000 + -0xd2);
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7 + -0x9c;
              uVar24 = (uint)*(byte *)(iVar32 + -0x7d);
              iVar31 = uVar24 * 0x400000;
              *(short *)(iVar17 + 0x110) = sVar7 + -0x9c;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              uVar25 = (uint)bRam0000001f;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              uVar26 = (uint)*(byte *)(uVar25 + 0x1e);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)(iVar16 + uVar26) = uVar26;
              bVar1 = *(byte *)(uVar25 + 0x1e);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)(iVar17 + 0x7ffd1860) = (uint)bVar1;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              bVar1 = bRam5000001f;
              uRam7ffd1754 = 0x45d50000;
              uVar25 = (uint)bRam5000001f;
              *(undefined4 *)(iVar16 + iVar31) = 0x45d50000;
              uVar26 = (uint)bRam45d5001e;
              uRam50000020 = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)(iVar31 + 0x50000000) = uVar26;
              uVar26 = (uint)bRam45d5001e;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(uVar26 + 0x45d50000) = 0;
              uVar26 = (uint)bRam45d5001e;
              uVar23 = (ushort)bRam45d5001e;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(iVar31 + uVar26) = uVar23;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              (&uRam8097aeb0)[uVar25 * 0x200] = 0;
              uVar23 = (ushort)bRam45d5001e;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(uVar25 + 0x50000000) = uVar23;
              cRam012f5d60 = (char)iVar16;
              cVar5 = bVar1 + cRam012f5d60;
              *(char *)(uVar25 * 0x400 + (uint)bRam45d5001e) = cVar5;
              uVar26 = (uint)bRam5000001f;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(char *)(uVar26 * 0x40001) = cVar5;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              uVar25 = (uint)*(byte *)(uVar26 * 0x40000 + 0x1f);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              iVar32 = uVar25 * 0x400;
              uVar8 = (undefined2)iVar32;
              *(undefined2 *)(iVar17 + 0x110) = uVar8;
              bVar1 = *(byte *)((uint)*(byte *)(*(ushort *)(uVar25 + uVar26 * 0x40000) + 0x1e) +
                                iVar16 + 0x1e);
              *(undefined2 *)(iVar17 + 0x110) = uVar8;
              bVar1 = *(byte *)((int)register0x00000054 + bVar1 + 0x560);
              *(undefined2 *)(iVar17 + 0x110) = uVar8;
              sVar7 = (ushort)*(byte *)(iVar32 + 0x1f) * 0x400;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(uint *)(iVar31 + 8) = (uint)bVar1;
              iRam8097aedc = &uRam8097aeb0 + uVar24 * 0x200000;
              *(uint *)(iVar17 + 0x118) = (uint)*(byte *)(bVar1 + 0x1e);
              *(short *)(iVar17 + 0x110) = sVar7;
              *(ushort **)(iVar31 + -0x7f685140) = iRam8097aedc;
              *(ushort **)(iVar17 + 0x120) = &uRam8097aeb0 + uVar24 * 0x200000;
              *(short *)(iVar17 + 0x110) = sVar7;
              uVar23 = (&uRam8097aece)[uVar24 * 0x200000];
              *(short *)(iVar17 + 0x110) = sVar7;
              *(uint *)((byte)uVar23 + 0x58) = (uint)(byte)uVar23;
              *(short *)(iVar17 + 0x110) = sVar7;
              uRam00000074 = 0;
              puRam0000007c = (undefined1 *)((int)register0x00000054 + 0x560);
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(short *)(iVar17 + 0x110) = sVar7;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              iVar16 = *(int *)(iVar31 + 0x7c);
              uRam8097aebf = *(undefined1 *)(iVar16 + 0x1e);
              bVar1 = bRam0000001f >> 2;
              *(ushort *)(iVar17 + 0x110) = (ushort)bVar1;
              uRam0000000f = *(undefined1 *)(iVar16 + 0x1e);
              *(ushort *)(iVar17 + 0x110) = (ushort)bVar1;
              uRam00000012 = *(undefined1 *)(iVar16 + 0x1e);
              *(ushort *)(iVar17 + 0x110) = (ushort)bVar1;
              iVar32 = (uint)bRam0000001f * 0x100000;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(char *)(iVar32 + 0x17) = (char)iVar16;
              *(char *)(iVar16 + 0x1a) = (char)iVar16;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(char *)(iVar32 + 0x1e) = (char)(undefined1 *)((int)register0x00000054 + 0x560);
              bRam0000001f = *(char *)((int)register0x00000054 + 0x57e) + 0xb0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              bVar1 = *(byte *)(iVar32 + 0x1f);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              bVar1 = *(byte *)(bVar1 + 8);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              bVar2 = *(byte *)(bVar1 + 0x1e);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(iVar17 + 0x11e) = bVar2 + 0xaf;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(iVar32 + 0x12) = (ushort)bVar1;
              *(ushort *)(iVar32 + 0x16) = (ushort)*(byte *)(bVar1 + 0x1e);
              uVar26 = (uint)bRam0000001e;
              uVar23 = (ushort)bRam0000001e;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(uVar26 + 0x18) = uVar23;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar31 + 0x1a) = 0;
              *(undefined2 *)(iVar17 + 0x128) = 0;
              uRam8097aece = (ushort)bRam0000001e;
              *(undefined2 *)(iVar32 + 0x20) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              bVar1 = bRam0000001e;
              uRam8097aed4 = 0;
              uVar26 = (uint)bRam0000001e;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(ushort *)(uVar26 + 0x28) = (ushort)bVar1;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(short *)((int)register0x00000054 + 0x590) =
                   (short)(undefined1 *)((int)register0x00000054 + 0x560);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              uVar26 = (uint)*(byte *)(iVar32 + 0x1f);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              uVar23 = *(ushort *)(uVar26 + 0x34);
              bVar1 = *(byte *)(uVar23 + 0x1e);
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)((int)register0x00000054 + 0x5b0) = (uint)bVar1;
              bVar1 = *(byte *)(uVar23 + 0x1e);
              uRam8097aed0 = (ushort)bVar1;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)((int)register0x00000054 + 0x690) = (uint)bVar1;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)((int)register0x00000054 + 0x2d0) = uVar26 << 10;
              uVar24 = (uint)*(byte *)(uVar26 * 0x40000 + 0x1f);
              *(uint *)((int)register0x00000054 + 0x310) = uVar26 << 10;
              *(undefined2 *)(iVar17 + 0x110) = 0;
              *(uint *)((int)register0x00000054 + 0x610) = uVar24 << 10;
              unaff_r7 = uVar24 << 10;
              _UNK_0ca3e0f4 = (undefined2)unaff_r7;
              *(undefined2 *)(iVar17 + 0x110) = _UNK_0ca3e0f4;
              *(int *)((int)register0x00000054 + 0x440) = unaff_r7;
              *(int *)((int)register0x00000054 + 0x5e0) = unaff_r7;
              *(undefined2 *)(iVar17 + 0x110) = _UNK_0ca3e0f4;
              uRam8097aeb0 = (ushort)bRam0000001c;
              *(undefined2 *)(iVar17 + 0x110) = _UNK_0ca3e0f4;
              iVar16 = *(int *)((int)register0x00000054 + 0x390);
              iVar17 = *(int *)((int)register0x00000054 + 0x370);
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              uVar18 = *(undefined4 *)((int)register0x00000054 + 0x520);
              *(ushort *)(iVar16 + 0x20) =
                   (ushort)*(byte *)(*(int *)((int)register0x00000054 + 0x310) + 0x1e);
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              *(short *)(iVar16 + 0x20) = (short)uVar18;
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              param_2 = &uRam0ca3dea8;
              *(undefined2 *)(iVar17 + 4) = _UNK_0ca3e0f4;
              param_3 = 0xca3e0f0;
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca3dea8) is written */
              uRam0ca3dea8 = (ushort)bRam0000001e;
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
              param_4 = 0;
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
              unaff_r4 = 0;
                    /* WARNING: Read-only address (ram,0x0ca3dec8) is written */
              uRam0ca3dec8 = (ushort)bRam0000001e;
              register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x2a0);
                    /* WARNING: Read-only address (ram,0x0ca3e0f4) is written */
              goto code_r0x0ca3ddfc;
            }
            *(ushort *)((int)register0x00000054 + 0x3d0) = (ushort)bVar1;
            *(short *)(iVar17 + 4) = sVar7;
            goto LAB_0ca3e510;
          }
        }
      } while( true );
    }
  }
  *(undefined1 **)((int)register0x00000054 + 0x29c) = puVar30;
  *(undefined1 **)((int)register0x00000054 + 0x298) = &LAB_0ca3e160;
  *(undefined4 *)((int)register0x00000054 + 0x294) = 0x7f;
  *(undefined4 *)((int)register0x00000054 + 0x290) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


