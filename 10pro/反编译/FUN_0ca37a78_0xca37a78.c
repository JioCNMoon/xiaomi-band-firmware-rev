// FUN_0ca37a78 @ 0xca37a78  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca37f40) */

void FUN_0ca37a78(undefined2 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r7;
  undefined4 uVar16;
  int iVar17;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  coprocessor_moveto(0xf,7,4,unaff_r7,in_cr0,in_cr0);
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  uVar16 = coprocessor_movefromRt(0xf,7,4,in_cr8,in_cr0);
  uVar6 = (undefined2)uVar16;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  uRam00000020 = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uint)bRam0000007e = 0x7b90;
  uRam00000064 = 0;
  *(undefined2 *)(bRam0000010a + 0x20) = 0x7210;
  sRam809702ab = (short)&stack0x00000000 + -0x10;
  uVar15 = (uint)bRam0000001f;
  cVar4 = *(char *)(uVar15 * 2);
  iVar13 = uVar15 * 4;
  iVar17 = uVar15 * 0x40000;
  *(short *)(bRam0000010a + 0x20) = (short)iVar13;
  *(short *)(bRam0000010a + 0x20) = (short)cVar4;
  iRam00000154 = *(short *)(uint)bRam0000010a * 2;
  iVar14 = *(short *)(iVar13 + 0xec) + iRam00000154;
  bVar1 = *(byte *)(iVar17 + 0x1f);
  *(int *)(iVar13 + 0x2c) = iRam00000154;
  *(int *)(iVar17 + 0x38) = iVar14;
  *(undefined2 *)(bRam0000010a + 0x20) = 0;
  *(int *)((uint)bVar1 * 0x40000 + 0x40) = iVar14;
  *(short *)(uint)bRam0000010a = (short)iRam00000154;
  uVar15 = ~(uint)bVar1;
  bVar1 = *(byte *)(iVar17 + 0x1f);
  *(uint *)(bVar1 + 0x6c) = uVar15;
  uVar10 = (uint)bRam0000010a;
  uVar6 = (undefined2)uVar15;
  *(undefined2 *)(uVar10 + 0x20) = uVar6;
  *(int *)(uVar10 + 0x74) = iVar14;
  *(undefined2 *)(uint)bRam0000010a = uVar6;
  *(int *)(bVar1 + 0x74) = iVar14;
  *(undefined1 **)(bRam0000010a + 0x7c) = &stack0x000002c0;
  iVar13 = *(int *)(iVar17 + 0x60);
  bVar1 = *(byte *)(iVar17 + 0x1f);
  *(short *)(uint)bRam0000010a = (short)iVar13;
  uVar6 = (undefined2)*(undefined4 *)(iVar13 + 0x68);
  *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
  *(undefined2 *)(uint)bRam0000010a = uVar6;
  *(ushort *)(bRam0000010a + 0x20) = (ushort)bVar1 << 10;
  iVar14 = (uint)bVar1 * 0x400;
  iVar13 = *(int *)(iVar17 + 0x7c);
  uVar5 = SUB41(&stack0x000002c0,0);
  uVar6 = (undefined2)iVar14;
  uRam000000ed = uVar5;
  *(undefined2 *)(uint)bRam0000010a = uVar6;
  *(undefined1 *)(iVar13 + 3) = uVar5;
  *(ushort *)(uint)bRam0000010a = (ushort)bRam0000010a;
  *(char *)(iVar14 + 4) = (char)iVar13;
  *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
  iVar13 = (int)&stack0x000002c0 * iVar13;
  *(undefined1 *)(iVar17 + 6) = uVar5;
  bVar1 = *(byte *)(iVar17 + 0x1f);
  *(undefined1 *)(iVar14 + 0xc) = 0;
  iVar17 = (uint)bVar1 * 0x400;
  *(char *)(bVar1 + 0xf) = (char)iVar13;
  *(undefined1 *)(*(byte *)(iVar17 + 0x1f) + 0x11) = 0;
  *(undefined1 *)((int)&stack0x000002c0 * (int)&stack0x000002c0 * iVar13 + 0x12) = 0;
  uVar15 = (uint)bRam0000010a;
  *(undefined2 *)(uVar15 + 0x20) = 0;
  *(undefined1 *)(uVar15 + 0x12) = 0;
  *(undefined1 *)(*(byte *)(iVar17 + 0x1f) + 0x12) = 0;
  *(undefined2 *)(uint)bRam0000010a = 0;
  *(undefined1 *)(iVar17 + 0x12) = 0;
  *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
  bVar1 = *(byte *)(iVar17 + 0x1f);
  uRam00000105 = 0;
  *(undefined2 *)(uint)bRam0000010a = 0;
  uRam00000106 = 0;
  uVar15 = (uint)(bVar1 >> 2);
  puVar11 = (undefined2 *)(uint)bRam0000010a;
  *puVar11 = 0;
  bVar2 = *(byte *)(puVar11 + 3);
  uVar10 = (uint)bVar1 * 0x40000000;
  puVar12 = (ushort *)(uint)bRam0000010a;
  *puVar12 = (ushort)bRam0000010a;
  bVar1 = *(byte *)((int)puVar12 + 9);
  *(ushort *)(*(byte *)(uVar15 + 0x1f) + 2) = (ushort)bVar1;
  bVar3 = *(byte *)(uVar15 + 0x1f);
  *(ushort *)(uVar15 + 0xe) = (ushort)bVar1;
  iVar13 = (uint)bVar3 * 4;
  *(ushort *)(bRam0000010a + 0x16) = (ushort)bVar1;
  uRam00000116 = SUB42(&stack0x000002c0,0);
  uVar15 = bVar2 | uVar10 | (uint)bVar3;
  bVar1 = *(byte *)(iVar13 + 0x1f);
  uRam00000108 = uRam00000116;
  *(undefined2 *)(bVar1 + 0x20) = uRam00000116;
  uVar7 = (ushort)uVar15;
  *(ushort *)(uint)bRam0000010a = uVar7;
  *(ushort *)(bVar1 + 0x22) = uVar7;
  *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
  *(undefined2 *)(iVar14 + 0x24) = uRam00000116;
  *(ushort *)(uint)bRam0000010a = uVar7;
  *(ushort *)(uVar10 + 0x26) = uVar7;
  *(ushort *)(bRam0000010a + 0x20) = uVar7;
  *(ushort *)(bRam0000010a + 0x32) = (ushort)&stack0x000002c0;
  uVar8 = (ushort)&stack0x000002c0 | uVar7;
  *(ushort *)(*(byte *)(iVar13 + 0x1f) + 0x34) = uVar8;
  puVar12 = (ushort *)(uint)bRam0000010a;
  *puVar12 = uVar7;
  puVar12[0x1b] = uVar8;
  *(ushort *)(uVar10 + 0x36) = uVar8;
  *(ushort *)(uint)bRam0000010a = uVar7;
  *(ushort *)(uVar15 + 0x38) = uVar7;
  *(ushort *)(*(byte *)(iVar13 + 0x1f) + 0x38) = uVar7;
  *(ushort *)(bRam0000010a + 0x3a) = uVar8;
  *(ushort *)(iVar13 + 0x3a) = uVar7;
  *(ushort *)(uint)bRam0000010a = uVar7 | bRam0000010a | 0xec;
  sVar9 = (*(ushort *)(iVar14 + 10) | (ushort)bRam0000010a) - 0xaf;
  *(short *)(bRam0000010a + 0x20) = sVar9;
  *(short *)(uint)bRam0000010a = sVar9;
  *(short *)(bRam0000010a + 0x20) = sVar9;
  *(short *)(bRam0000010a + 0x20) = sVar9;
                    /* WARNING: Read-only address (ram,0x0ca37eac) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
  uRam000000b1 = (short)&stack0x000003d0;
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
  uRam00000091 = (short)&stack0x000003d0;
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
  uRam0ca37f24 = 0x8110;
  software_hlt(0x20);
  WaitForInterrupt();
  uRam000000b3 = 0;
  uRam000000f0 = (short)iVar13;
  uRam0ca37eac = (short)iVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


