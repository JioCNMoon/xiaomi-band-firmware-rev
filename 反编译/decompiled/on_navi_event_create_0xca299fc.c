/* on_navi_event_create @ 0xca299fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca29c14) */
/* WARNING: Removing unreachable block (ram,0x0ca29a9c) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2e2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a364) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2ea) */
/* WARNING: Removing unreachable block (ram,0x0ca2a3ac) */
/* WARNING: Removing unreachable block (ram,0x0ca29da4) */
/* WARNING: Removing unreachable block (ram,0x0ca2a0ca) */
/* WARNING: Removing unreachable block (ram,0x0ca2a0d8) */
/* WARNING: Removing unreachable block (ram,0x0ca2a134) */
/* WARNING: Removing unreachable block (ram,0x0ca2a13a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a0ea) */
/* WARNING: Removing unreachable block (ram,0x0ca2a142) */
/* WARNING: Removing unreachable block (ram,0x0ca2a0f2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a154) */
/* WARNING: Removing unreachable block (ram,0x0ca2a0fa) */
/* WARNING: Removing unreachable block (ram,0x0ca2a16a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a102) */
/* WARNING: Removing unreachable block (ram,0x0ca2a10a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a174) */
/* WARNING: Removing unreachable block (ram,0x0ca2a198) */
/* WARNING: Removing unreachable block (ram,0x0ca2a1a6) */
/* WARNING: Removing unreachable block (ram,0x0ca2a204) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2f2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a324) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2fa) */
/* WARNING: Removing unreachable block (ram,0x0ca2a302) */
/* WARNING: Removing unreachable block (ram,0x0ca2a334) */
/* WARNING: Removing unreachable block (ram,0x0ca2a30a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a234) */
/* WARNING: Removing unreachable block (ram,0x0ca2a312) */
/* WARNING: Removing unreachable block (ram,0x0ca2a31a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2b4) */
/* WARNING: Removing unreachable block (ram,0x0ca2a25c) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2a4) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2d2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2da) */
/* WARNING: Removing unreachable block (ram,0x0ca2a31c) */

int on_navi_event_create(uint param_1,int *param_2,uint *param_3,undefined1 *param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  undefined1 *unaff_r5;
  uint uVar12;
  int *piVar13;
  int *unaff_r7;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 in_lr;
  char in_OV;
  uint *puVar17;
  ushort *puVar18;
  
  do {
    *(short *)(param_2 + 8) = (short)param_4;
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    puVar8 = (undefined1 *)((int)register0x00000054 + 0x1d0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (param_1 != 0) {
      *(short *)param_2 = (short)param_2;
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (param_1 == 0) goto code_r0x0ca29a30;
      *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 2);
    }
    puVar8 = (undefined1 *)(int)(short)unaff_r5;
    unaff_r7 = (int *)((int)unaff_r5 * 0x400);
    uVar4 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar4;
    if (puVar8 == (undefined1 *)0x0) {
      *(undefined2 *)(param_3 + 1) = uVar4;
      software_hlt(0x28);
      *(short *)param_2 = (short)param_1;
      *(undefined2 *)(param_3 + 1) = uVar4;
      piVar9 = (int *)(uint)*(ushort *)((byte)unaff_r5[0x1d] + 0x10);
      if (piVar9 == (int *)0x0) {
        *(undefined2 *)(param_3 + 1) = uVar4;
        return (int)(short)((ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff);
      }
    }
    else {
      *(undefined2 *)(param_3 + 1) = uVar4;
      if (param_1 != 0) {
        param_4 = (undefined1 *)((int)register0x00000054 + 0x1d0);
        *(undefined2 *)(param_3 + 1) = uVar4;
code_r0x0ca29a30:
        *(undefined1 **)((int)register0x00000054 + -0xf4) = puVar8;
        *(undefined1 **)((int)register0x00000054 + -0xf8) = param_4;
        bVar1 = unaff_r5[0x1d];
        *(short *)(param_2 + 8) = (short)param_4;
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(uint *)((int)register0x00000054 + -0xfc) = (uint)bVar1;
        *(undefined1 **)((int)register0x00000054 + -0x100) = unaff_r5;
        *(undefined1 **)((int)register0x00000054 + -0x104) = puVar8;
        bVar1 = unaff_r5[0x1d];
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(int **)((int)register0x00000054 + -0x108) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x10c) = (uint)bVar1;
        *(undefined1 **)((int)register0x00000054 + -0x110) = unaff_r5;
        *(undefined1 **)((int)register0x00000054 + -0x114) = puVar8;
        *(undefined4 *)((int)register0x00000054 + -0x118) = 0xca29d00;
        *(short *)param_2 = (short)param_1;
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(undefined4 *)((int)register0x00000054 + -0x11c) = in_lr;
        *(undefined1 **)((int)register0x00000054 + -0x120) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x124) = 0xca29d00;
        *(uint **)((int)register0x00000054 + -0x128) = param_3;
        uVar2 = *(ushort *)((int)param_2 + 0x12);
        uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
        *(undefined4 *)((int)register0x00000054 + -300) = in_lr;
        *(int **)((int)register0x00000054 + -0x130) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x134) = uVar12;
        *(uint *)((int)register0x00000054 + -0x138) = (uint)uVar2;
        *(uint **)((int)register0x00000054 + -0x13c) = param_3;
        bVar1 = *(byte *)(uVar12 + 0x1d);
        *(undefined2 *)(param_3 + 1) = uVar4;
        *(undefined4 *)((int)register0x00000054 + -0x140) = in_lr;
        *(int **)((int)register0x00000054 + -0x144) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x148) = (uint)bVar1;
        *(uint *)((int)register0x00000054 + -0x14c) = uVar12;
        *(undefined1 **)((int)register0x00000054 + -0x150) =
             (undefined1 *)((int)register0x00000054 + 0x184);
        *(undefined4 *)((int)register0x00000054 + -0x154) = 0xca29d00;
        *(uint **)((int)register0x00000054 + -0x158) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar1 = unaff_r5[0x1d];
      uRam0ca29d7c = (uint)*(ushort *)(puVar8 + 0x10);
      uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
      *param_2 = (int)param_3;
      param_2[1] = (int)unaff_r5 << 2;
      param_2[2] = uVar12;
      param_2[3] = (uint)bVar1;
      *(undefined2 *)(param_2 + 4) = 0;
      *(undefined2 *)(param_3 + 1) = uVar4;
      param_2[4] = (int)param_3;
      param_2[5] = uRam0ca29d7c;
      param_2[6] = (int)unaff_r7;
      piVar13 = param_2 + 7;
      bVar1 = *(byte *)(uVar12 + 0x1d);
      *(undefined2 *)(param_3 + 1) = uVar4;
      *param_3 = (uint)bVar1;
      puVar17 = param_3 + 1;
      bVar1 = *(byte *)(uVar12 + 0x1d);
      *(short *)piVar13 = (short)piVar13;
      *(undefined2 *)(param_3 + 2) = uVar4;
      *puVar17 = (uint)puVar17;
      param_3[2] = uVar12;
      param_3[3] = (uint)bVar1;
      uRam0ca29d80 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
      *puVar17 = 0xca29d78;
      param_3[2] = uRam0ca29d7c;
      param_3[3] = (uint)unaff_r7;
      puRam0ca29d78 = param_3 + 4;
      unaff_r7 = (int *)(uRam0ca29d80 << 10);
      *(short *)(param_3 + 5) = (short)unaff_r7;
      param_4 = (undefined1 *)0xca29d84;
      piVar9 = (int *)(uint)*(ushort *)(param_2 + 0xb);
      param_2 = piVar13;
      param_3 = puRam0ca29d78;
    }
    piVar13 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    *piVar9 = (int)param_3;
    piVar9[1] = (int)param_4;
    piVar9[2] = (int)piVar9;
    piVar9[3] = (int)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *piVar13 = (int)param_3;
    piVar13[1] = (int)param_4;
    piVar13[2] = (int)((int)register0x00000054 + 0x1d0);
    piVar13[3] = (int)unaff_r7;
    bVar1 = *(byte *)((int)piVar13 + 0x2d);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *unaff_r7 = (int)param_3;
    unaff_r7[1] = (int)param_4;
    unaff_r7[2] = (uint)bVar1;
    piVar16 = unaff_r7 + 3;
    *(short *)param_2 = (short)param_2;
    *(short *)(param_3 + 1) = (short)piVar16;
    *piVar16 = (int)param_3;
    unaff_r7[4] = (int)(piVar13 + 4) >> 6;
    unaff_r7[5] = (int)piVar16;
    piVar9 = (int *)(uint)*(ushort *)((int)unaff_r7 + 0x1a);
    iVar6 = *piVar9;
    *(short *)(param_2 + 8) = (short)piVar9[1];
    *(short *)(iVar6 + 4) = (short)piVar16;
    iVar7 = piVar9[3];
    iVar14 = piVar9[5];
    *(short *)(param_2 + 8) = (short)(piVar9 + 6);
    *(short *)(iVar6 + 4) = (short)iVar14;
    iVar6 = piVar9[6];
    piVar13 = (int *)piVar9[10];
    piVar9 = piVar9 + 0xb;
    puVar18 = (ushort *)(param_2 + 1);
code_r0x0ca29b14:
    do {
      puVar5 = puVar18;
      puVar5[0x10] = (ushort)iVar7;
      *(short *)(iVar6 + 4) = (short)piVar13;
      iVar6 = *(int *)puVar5;
      uVar12 = *(uint *)(puVar5 + 6);
      puVar18 = puVar5 + 10;
      do {
        uVar10 = uVar12 >> 6;
        *(short *)(iVar6 + 4) = (short)piVar13;
        uVar4 = (undefined2)((int)uVar12 >> 10);
        *(undefined2 *)(iVar6 + 0xc) = uVar4;
        puVar5[0x1a] = (ushort)piVar9;
        *(undefined2 *)(iVar6 + 0xc) = uVar4;
        iVar6 = *(int *)(uVar10 + 0xc);
        iVar14 = *(int *)(uVar10 + 0x14);
        uVar2 = (ushort)*(undefined4 *)(uVar10 + 0x10);
        puVar5[0x1a] = uVar2;
        *(undefined2 *)(iVar6 + 4) = uVar4;
        iVar7 = *(int *)(uVar10 + 0x1c);
        uVar15 = *(undefined4 *)(uVar10 + 0x20);
        *puVar18 = (ushort)puVar18;
        *(short *)(iVar6 + 4) = (short)uVar15;
        uVar15 = *(undefined4 *)(iVar7 + 8);
        *puVar18 = uVar2;
        *(short *)(iVar6 + 4) = (short)uVar15;
        piVar16 = (int *)(*(int *)(iVar14 + 4) * 0x400);
        *(short *)(iVar6 + 4) = (short)piVar16;
        iVar7 = *piVar16;
        cVar11 = (char)((uint)piVar16[1] >> 0x18);
        uVar12 = piVar16[2];
        piVar13 = piVar16 + 4;
        iVar14 = (int)uVar12 >> 6;
        uVar4 = SUB42(piVar13,0);
        *(undefined2 *)(iVar6 + 4) = uVar4;
        if (iVar14 == 0) {
          cVar11 = (char)((uint)((int)register0x00000054 + 0x1d0) >> 0x18);
          *(undefined2 *)(iVar6 + 4) = uVar4;
          if (((int)uVar12 >> 5 & 1U) != 0) goto code_r0x0ca29bb4;
          uVar2 = *(ushort *)((int)register0x00000054 + 0x1dc);
          piVar9 = (int *)(uint)uVar2;
          uVar12 = (uint)*(byte *)((int)piVar16 + 0x2f);
          if (-1 < iVar14) goto code_r0x0ca29b9c;
          puVar5[0x1a] = (ushort)iVar7;
          *(undefined2 *)(iVar6 + 4) = uVar4;
          if (in_OV == '\0') {
            *puVar18 = uVar2;
            *(undefined2 *)(iVar6 + 4) = uVar4;
            uVar12 = (uint)*(byte *)((int)piVar16 + 0x2f);
          }
          cVar11 = (char)((uint)((int)register0x00000054 + 0x1d0) >> 0x18);
          *(undefined2 *)(iVar6 + 4) = uVar4;
          if (in_OV != '\0') goto code_r0x0ca29b14;
        }
        else {
code_r0x0ca29bb4:
          *(undefined2 *)(iVar6 + 4) = 0;
        }
        piVar13 = (int *)((int)uVar12 >> 10);
        *(short *)(iVar6 + 4) = (short)piVar13;
      } while ((int)piVar13 < 0 == (bool)in_OV);
      piVar13 = (int *)((int)uVar12 >> 0x1a);
      *(short *)(iVar6 + 4) = (short)((int)uVar12 >> 0x1a);
      if (piVar13 != (int *)0x0 && (int)piVar13 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca29b9c:
      *(short *)(iVar6 + 4) = (short)piVar13;
    } while (in_OV != '\0');
    *(short *)(iVar6 + 4) = (short)uVar12 + (short)iVar6;
    *(short *)(iVar6 + 4) = (short)(uVar12 >> 2);
    *(short *)(iVar6 + 4) = (short)(uVar12 << 2);
    uVar4 = (undefined2)(uVar12 - 2);
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *puVar18 = (short)cVar11;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = (short)((int)(uVar12 - 2) >> 0x1f) + (short)cVar11;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    uVar2 = *(ushort *)(*(ushort *)(uVar12 * 4 + 0x2a) + 0x2a);
    bVar1 = *(byte *)(uVar12 + 0x1d);
    uVar3 = (ushort)bVar1 * 4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *puVar18 = uVar2;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = uVar3;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    bVar1 = *(byte *)(bVar1 + 0x1d);
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *puVar18 = uVar3 + bVar1;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = uVar3;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = uVar3;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = (short)(undefined1 *)((int)register0x00000054 + 0x1d0) + 2;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    puVar5[0x1a] = uVar3;
    *(undefined2 *)(iVar6 + 4) = uVar4;
    bVar1 = *(byte *)(uVar12 + 0x1d);
    *(undefined2 *)(iVar6 + 4) = uVar4;
    *(undefined2 *)(iVar6 + 4) = 0;
    sRam00000050 = (ushort)bVar1 << 10;
    *(short *)(iVar6 + 4) = sRam00000050;
    *(short *)(iVar6 + 4) = sRam00000050;
    iVar7 = iRam0ca2999c;
    iVar6 = iRam0ca2991c;
    uRam000000f4 = 0;
    uRam00000168 = 0x74;
    uRam00000108 = uRam00000068;
    iVar14 = iRam0ca29954 + -0xe8;
    uRam000000ec = (undefined2)iRam0ca2999c;
    *(int *)(iRam0ca2991c * 2) = iRam0ca2991c;
    *(int *)(iVar14 + iVar7) = iVar6;
    *(char *)(iVar14 + iVar7) = (char)iVar6;
    iVar6 = (uint)*(byte *)((uint)*(byte *)(iVar7 + 0x1f) * 0x40000 + 0x1f) * 0x400;
    uVar12 = (uint)*(ushort *)(iVar6 + 0x1e);
    uVar10 = (uint)*(byte *)(iVar6 + 0x1f);
    uRam00000038 = (uint)*(short *)((int)register0x00000054 + 0x27b);
    *(uint *)(uVar10 * 4) = uVar12;
    *(uint *)(uVar10 * 4) = uRam00000038;
    iVar6 = uVar10 * 0x400;
    uRam000000af = (undefined2)iVar6;
    uRam000000fb = uVar12;
    *(uint *)(uVar10 + 0x60) = uVar12;
    uVar10 = (uint)uRam0000001e;
    *(uint *)(uVar12 + 0x6c) = uVar10;
    *(uint *)(iVar6 + 0x74) = uVar10;
    bVar1 = *(byte *)(iVar6 + 0x1f);
    uVar15 = *(undefined4 *)(bVar1 + 0x7c);
    uVar12 = (uint)(bVar1 >> 2);
    *(char *)(*(byte *)(bVar1 + 0x1d) + 5) =
         (char)*(undefined4 *)(*(byte *)(*(byte *)(iVar6 + 0x1f) + 0x1d) + 100);
    uVar2 = *(ushort *)(uVar12 + 0x1c);
    *(char *)(*(byte *)(uVar12 + 0x1f) + 0xb) = (char)uVar15;
    uRam0000000d = (undefined1)*(undefined2 *)(uVar12 + 0x1c);
    uVar4 = *(undefined2 *)(uVar2 + 0x1e);
    *(undefined1 *)(*(byte *)(*(byte *)(uVar12 + 0x1f) + 0x1d) + 0xe) = uRam0000000d;
    *(char *)(*(byte *)(uVar12 + 0x1f) + 0x10) = (char)uVar4;
    uRam00000018 = (undefined1)uRam0000001e;
    bVar1 = *(byte *)(uVar12 + 0x1f);
    uRam00000011 = uRam00000018;
    *(undefined1 *)(bVar1 + 0x12) = uRam00000018;
    *(char *)((int)register0x00000054 + 0x1e6) =
         (char)(undefined1 *)((int)register0x00000054 + 0x1d0);
    iVar6 = (uint)bVar1 * 0x100000;
    uRam00000024 = *(undefined2 *)
                    (*(byte *)(*(byte *)(*(byte *)(iVar6 + 0x1f) + 0xd) + 0x1c) + 0x1c);
    bVar1 = *(byte *)(iVar6 + 0x1f);
    sRam00000034 = bVar1 + 6;
    *(undefined2 *)((uint)bVar1 * 0x400 + 0x38) = uRam00000024;
    uVar12 = (uint)*(byte *)((uint)*(byte *)((uint)(bVar1 >> 2) * 0x40000 + 0x1f) * 0x400 + 0x1f);
    *(uint *)((int)register0x00000054 + 0x70) = (uint)uRam0000001a;
    *(undefined4 *)((int)register0x00000054 + 0xf0) = 0;
    *(undefined4 *)((int)register0x00000054 + 0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + 0x150) = 0;
    uVar10 = (uint)*(byte *)(uVar12 + 0x21);
    *(undefined4 *)((int)register0x00000054 + 0x2e0) = 0;
    *(uint *)((int)register0x00000054 + 0x2e0) = uVar10 << 10;
    in_OV = SCARRY4(uVar10,(uint)*(byte *)(uVar10 + 0x1d));
    *(uint *)((int)register0x00000054 + 0x240) = uVar10 + *(byte *)(uVar10 + 0x1d);
    bVar1 = *(byte *)(uVar12 + 0x21);
    *(uint *)((int)register0x00000054 + 0x270) = (uint)*(ushort *)(*(byte *)(uVar10 + 0x1d) + 0x18);
    *(uint *)((int)register0x00000054 + 0x10) = (uint)*(byte *)(bVar1 + 0x1d);
    uRam00000020 = (undefined2)(*(uint *)((int)register0x00000054 + -0x40) >> 2);
    uRam00000004 = (undefined2)*(undefined4 *)((int)register0x00000054 + -0x60);
    uRam0ca29af4 = 0x9a3c;
    unaff_r7 = (int *)0xca29c94;
    uRam0ca29b14 = uRam0ca29ca2;
    param_2 = (int *)((int)register0x00000054 + 0x1c0);
    uRam0ca29b08 = 0x9c94;
    uVar4 = *(undefined2 *)((int)register0x00000054 + -0x2a);
    *(undefined2 *)param_2 = uVar4;
    *(undefined2 *)((int)register0x00000054 + 0x74) = 0x9c94;
    *(undefined2 *)((int)register0x00000054 + 0x1e0) = uVar4;
    *(undefined2 *)((int)register0x00000054 + 0x94) = 0x9c94;
    *(undefined2 *)((int)register0x00000054 + 0x1e0) = uVar4;
    *(undefined2 *)((int)register0x00000054 + 0x144) = 0x9c94;
    *(undefined2 *)param_2 = uVar4;
    *(undefined2 *)((int)register0x00000054 + 0x1c4) = 0x9c94;
    param_3 = (uint *)((int)register0x00000054 + 0x250);
    *(undefined2 *)((int)register0x00000054 + 0x254) = 0x9c94;
    *(undefined2 *)((int)register0x00000054 + 0x1e0) = uRam0ca29ca8;
    *(undefined2 *)((int)register0x00000054 + 0x254) = 0x9c94;
    param_4 = (undefined1 *)((int)register0x00000054 + 0x260);
    *(undefined2 *)((int)register0x00000054 + 0x254) = 0x9c94;
    param_1 = (uint)*(ushort *)(bRam0ca29cb3 + 0x14);
    *(short *)((int)register0x00000054 + 0x1e0) = (short)param_4;
    *(undefined2 *)((int)register0x00000054 + 0x254) = 0x9c94;
    unaff_r5 = (undefined1 *)((int)register0x00000054 + 0x290);
    *(undefined2 *)((int)register0x00000054 + 0x254) = 0x9c94;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x50);
    uRam0ca29910 = uRam00000004;
    uRam0ca29ab0 = uRam00000004;
  } while( true );
}

