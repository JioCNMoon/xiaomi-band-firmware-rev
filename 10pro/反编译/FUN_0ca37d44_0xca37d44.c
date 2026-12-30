// FUN_0ca37d44 @ 0xca37d44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca37f40) */

void FUN_0ca37d44(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  undefined1 unaff_r4;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  *(undefined1 *)(param_3 + 0x1a) = unaff_r4;
  uVar9 = unaff_r5 >> 2;
  uVar4 = (undefined2)uVar9;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)(param_3 + 0x1e);
  *(undefined2 *)(uint)bVar1 = param_1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar1 = *(byte *)((undefined2 *)(uint)bVar1 + 3);
  uVar8 = unaff_r5 * 0x40000000;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)(param_3 + 0x1e);
  *(ushort *)(uint)bVar2 = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar2 = *(byte *)((int)(uint)bVar2 + 9);
  *(ushort *)(*(byte *)(uVar9 + 0x1f) + 2) = (ushort)bVar2;
  bVar3 = *(byte *)(uVar9 + 0x1f);
  *(ushort *)(uVar9 + 0xe) = (ushort)bVar2;
  iVar10 = (uint)bVar3 * 4;
  uRam0ca37eac = (undefined2)iVar10;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(ushort *)(*(byte *)(param_3 + 0x1e) + 0x16) = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  uVar4 = SUB42(&stack0x000002c0,0);
  *(undefined2 *)(param_3 + 0x1c) = uVar4;
  uVar9 = bVar1 | uVar8 | (uint)bVar3;
  bVar1 = *(byte *)(iVar10 + 0x1f);
  *(undefined2 *)(bVar1 + 0x20) = uVar4;
  uVar5 = (ushort)uVar9;
  *(ushort *)(uint)*(byte *)(param_3 + 0x1e) = uVar5;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(ushort *)(bVar1 + 0x22) = uVar5;
  *(short *)(*(byte *)(param_3 + 0x1e) + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_4 + 0x24) = uVar4;
  *(ushort *)(uint)*(byte *)(param_3 + 0x1e) = uVar5;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(ushort *)(uVar8 + 0x26) = uVar5;
  *(ushort *)(*(byte *)(param_3 + 0x1e) + 0x20) = uVar5;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 0x2a) = uVar4;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(ushort *)(*(byte *)(param_3 + 0x1e) + 0x32) = (ushort)&stack0x000002c0;
  uVar6 = (ushort)&stack0x000002c0 | uVar5;
  *(ushort *)(*(byte *)(iVar10 + 0x1f) + 0x34) = uVar6;
  bVar1 = *(byte *)(param_3 + 0x1e);
  *(ushort *)(uint)bVar1 = uVar5;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  ((ushort *)(uint)bVar1)[0x1b] = uVar6;
  *(ushort *)(uVar8 + 0x36) = uVar6;
  *(ushort *)(uint)*(byte *)(param_3 + 0x1e) = uVar5;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(ushort *)(uVar9 + 0x38) = uVar5;
  *(ushort *)(*(byte *)(iVar10 + 0x1f) + 0x38) = uVar5;
  *(ushort *)(*(byte *)(param_3 + 0x1e) + 0x3a) = uVar6;
  *(ushort *)(iVar10 + 0x3a) = uVar5;
  *(ushort *)(uint)*(byte *)(param_3 + 0x1e) = uVar5 | *(byte *)(param_3 + 0x1e) | (ushort)param_3;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  uVar5 = *(ushort *)(param_4 + 10);
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  sVar7 = (uVar5 | *(byte *)(param_3 + 0x1e)) - 0xaf;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(short *)(*(byte *)(param_3 + 0x1e) + 0x20) = sVar7;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(short *)(uint)*(byte *)(param_3 + 0x1e) = sVar7;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(short *)(*(byte *)(param_3 + 0x1e) + 0x20) = sVar7;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
  *(short *)(*(byte *)(param_3 + 0x1e) + 0x20) = sVar7;
  *(undefined2 *)(param_3 + 4) = uRam0ca37eac;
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
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


