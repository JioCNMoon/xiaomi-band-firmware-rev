// FUN_0ca3e720 @ 0xca3e720  (thumb)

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

ulonglong FUN_0ca3e720(undefined2 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  int *piVar17;
  int unaff_r7;
  int *piVar18;
  undefined1 *puVar19;
  int in_stack_00000100;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_000001dc;
  byte in_stack_000002de;
  byte in_stack_000002ef;
  int iStack_fc;
  int iStack_f8;
  byte abStack_62 [98];
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  uVar4 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar4;
  uVar5 = (undefined2)(param_4 >> 0xb);
  *(undefined2 *)(uint)*(byte *)(in_stack_00000100 + 0x1e) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(*(byte *)((param_3 >> 0xb) + 0x1e) + 0x20) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 0xaf) = uVar4;
  uRam000000a1 = 0;
  *(undefined2 *)(param_3 + 0xaf) = uVar4;
  bVar3 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 0xaf) = uVar4;
  *(short *)(param_3 + 0xaf) = (short)((int)(uint)bVar3 >> 2);
  *(undefined2 *)(bRam0000001e + 0x20) = 0;
  puVar19 = &stack0x00000220;
  *(short *)(bRam0000001e + 0x20) = (short)&stack0x00000130;
  *(undefined2 *)(uint)in_stack_000002de = 0;
  *(undefined2 *)(in_stack_000002de + 0x20) = 0;
  *(undefined2 *)(in_stack_000002de + 0x20) = 0;
  piVar11 = (int *)&stack0x000002d0;
  iVar12 = (uint)in_stack_0000011c._3_1_ << 2;
  *(short *)(in_stack_000002de + 0x20) = (short)iVar12;
  *(undefined2 *)(uint)*(byte *)((short)(ushort)in_stack_0000011c._3_1_ + 0x1e) = 0;
  iVar14 = (int)(char)puVar19;
  piVar7 = (int *)((int)puVar19 >> 9);
  if (iVar14 == 0) {
    puVar10 = (undefined2 *)(uint)*(byte *)(iStack_fc + 0x1e);
    piVar7 = (int *)(iStack_f8 >> 8);
LAB_0ca3e89a:
    return CONCAT44(puVar10,piVar7);
  }
  puVar10 = (undefined2 *)(uint)*(byte *)(iVar14 + 0x1e);
  *puVar10 = (short)piVar7;
  if (piVar7 == (int *)0x0) goto LAB_0ca3e89a;
  *(short *)(*(byte *)(iVar14 + 0x1e) + 0x20) = (short)piVar7;
  if (iVar14 == 0) {
    software_bkpt(0x28);
    piVar7 = (int *)((int)piVar11 >> 8);
    software_bkpt(0x94);
    *(short *)(uint)*(byte *)(((int)&stack0x000002c0 >> 8) + 0x1e) = (short)((uint)piVar11 >> 8);
    software_bkpt(0xc0);
    iVar12 = (uint)in_stack_000002ef << 2;
  }
  else {
    puVar15 = (undefined1 *)((int)puVar19 >> 0x12);
    if (puVar15 != (undefined1 *)0x0) goto LAB_0ca3e8e6;
  }
  *piVar7 = (int)puVar19;
  piVar7[1] = iVar12;
  piVar7[2] = (int)&stack0x000002c0;
  piVar7[3] = (int)piVar11;
  piVar11 = (int *)((uint)in_stack_000002ef * 4);
  puVar15 = (undefined1 *)(iVar12 >> 8);
LAB_0ca3e8e6:
  piVar7 = (int *)((int)puVar15 >> 8);
  uVar16 = (uint)*(byte *)((int)piVar11 + 0x1f);
  *piVar11 = (int)puVar19;
  piVar11[1] = (int)puVar15;
  piVar11[2] = (int)&stack0x000002c0;
  *(short *)((byte)puVar15[0x1e] + 0x20) = (short)((uint)puVar15 >> 8);
  piVar11[3] = (int)puVar19;
  piVar11[4] = (int)puVar15;
  piVar11[5] = uVar16;
  piVar11[6] = (int)&stack0x000002c0;
  piVar11 = piVar11 + 7;
  do {
    uVar4 = SUB42(piVar11,0);
    *(undefined2 *)(puVar19 + 4) = uVar4;
    *piVar11 = (int)puVar19;
    piVar11[1] = (int)puVar15;
    piVar11[2] = uVar16;
    piVar11[3] = (int)piVar11;
    *(undefined2 *)((byte)puVar15[0x1e] + 0x20) = 0;
    *(undefined2 *)(puVar19 + 4) = uVar4;
    iVar12 = *piVar7;
    sVar6 = (short)(piVar7 + 3);
    *(short *)(uint)bRam0000001e = sVar6;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    iVar12 = piVar7[3];
    *(short *)(*(byte *)(piVar7[5] + 0x1e) + 0x20) = (short)(piVar7 + 8);
    *(undefined2 *)(iVar12 + 4) = uVar4;
    iVar12 = piVar7[8];
    iVar14 = piVar7[0xb];
    *(short *)(uint)*(byte *)(piVar7[10] + 0x1e) = sVar6 + 0x24;
    *(short *)(iVar12 + 4) = (short)iVar14;
    piVar11 = (int *)(uint)*(byte *)(*(int *)(*(byte *)(piVar7[0xe] + 0x1e) + 4) + 0x1e);
    iVar12 = *piVar11;
    piVar13 = (int *)piVar11[1];
    iVar14 = piVar11[3];
    *(short *)(*(byte *)((piVar7[0x10] >> 7) + 0x1e) + 0x20) = (short)(piVar7[0x10] >> 7);
    *(short *)(iVar12 + 4) = (short)iVar14;
    piVar11 = *(int **)(iVar12 + 4);
    puVar19 = (undefined1 *)(iVar12 + 8);
LAB_0ca3e940:
    puVar8 = (undefined1 *)((int)piVar11 >> 7);
    piVar7 = (int *)(puVar19 + 0x10);
    puVar19 = (undefined1 *)*piVar13;
    piVar11 = (int *)piVar13[2];
    piVar13 = piVar13 + 3;
    bVar3 = *(byte *)((*piVar7 >> 7) + 0x1e);
LAB_0ca3e950:
    puVar9 = puVar8;
    *(short *)(uint)bVar3 = (short)puVar9;
    *(short *)(puVar19 + 4) = (short)piVar11;
    puVar19 = (undefined1 *)*piVar13;
    piVar17 = (int *)piVar13[2];
    piVar7 = piVar13 + 5;
    uVar16 = (uint)*(byte *)(piVar13[1] + 0x1e);
    piVar11 = (int *)piVar13[4];
    while( true ) {
      piVar18 = piVar11;
      *(short *)(uVar16 + 0x20) = (short)piVar7;
      uVar4 = SUB42(piVar18,0);
      *(undefined2 *)(puVar19 + 4) = uVar4;
      *(undefined2 *)(puVar19 + 4) = uVar4;
      iVar12 = *piVar17;
      iVar14 = piVar17[2];
      *(short *)(in_stack_000001dc._2_1_ + 0x20) = (short)puVar9;
      *(undefined2 *)(iVar12 + 4) = uVar4;
      puVar8 = (undefined1 *)((int)&stack0x000001c0 >> 7);
      iVar14 = *(int *)(*(int *)(iVar14 + 4) + 4) >> 7;
      puVar19 = (undefined1 *)*piVar18;
      iVar12 = piVar18[1];
      uVar16 = piVar18[2];
      piVar11 = piVar18 + 4;
      bVar3 = *(byte *)(iVar14 + 0x1e);
      puVar15 = &stack0x000001c0;
      uVar4 = SUB42(piVar11,0);
      *(undefined2 *)(puVar19 + 4) = uVar4;
      puVar9 = (undefined1 *)((int)puVar19 >> 7);
      uVar1 = (int)puVar19 >> 6;
      if (iVar14 == 0) break;
      *(short *)(in_stack_000001dc._2_1_ + 0x20) = (short)iVar12;
      *(undefined2 *)(puVar19 + 4) = uVar4;
      bVar3 = in_stack_000001dc._2_1_;
      if (iVar14 == 0) {
        return (ulonglong)CONCAT14(in_stack_000001dc._2_1_,puVar8);
      }
      while( true ) {
        piVar13 = (int *)(uVar16 << 2);
        *(undefined2 *)(puVar19 + 4) = uVar4;
        if (piVar13 != (int *)0x0) goto LAB_0ca3e950;
        if ((uVar1 & 1) != 0) {
          *(undefined2 *)((byte)puVar15[0x1e] + 0x20) = 0;
          *(undefined2 *)(puVar19 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = (uVar1 & 1) != 0;
        piVar17 = (int *)(uint)*(byte *)((int)piVar18 + 0x2f);
        if (bVar2) {
          *(undefined2 *)(puVar19 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar16 = (uint)(byte)puVar9[0x1e];
        *(undefined2 *)(uVar16 + 0x20) = 0;
        *(undefined2 *)(puVar19 + 4) = uVar4;
        piVar7 = (int *)0x0;
        if (bVar2) break;
        uVar16 = (uint)*(byte *)((int)piVar18 + 0x2f);
        puVar8 = puVar9;
        puVar15 = puVar9;
        bVar3 = puVar9[0x1e];
        if ((uVar1 & 1) == 0) {
          bVar3 = puVar9[0x1e];
          bVar2 = (uVar1 & 1) == 0;
          uVar5 = SUB42(puVar9,0);
          if (bVar2) {
            *(undefined2 *)(puVar19 + 4) = uVar4;
            *(undefined2 *)(uint)bVar3 = uVar5;
            *(undefined2 *)(puVar19 + 4) = uVar4;
            ((undefined2 *)(uint)bVar3)[0x10] = uVar5;
            *(undefined2 *)(puVar19 + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(undefined2 *)(uint)(byte)puVar9[0x1e] = uVar5;
          *(undefined2 *)(puVar19 + 4) = uVar4;
          piVar13 = (int *)0x0;
          if (bVar2) goto LAB_0ca3e940;
          *(undefined2 *)(puVar19 + 4) = uVar4;
          bVar3 = puVar9[0x1e];
          goto LAB_0ca3e9d0;
        }
      }
    }
LAB_0ca3e9d0:
    piVar7 = (int *)((int)(uint)bVar3 >> 7);
    uVar16 = (uint)*(byte *)((int)piVar18 + 0x2f);
  } while( true );
}


