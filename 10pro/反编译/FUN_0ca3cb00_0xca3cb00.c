// FUN_0ca3cb00 @ 0xca3cb00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca3cb00(undefined4 *param_1,int param_2,int param_3,undefined2 param_4)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  byte bVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int unaff_r4;
  uint uVar11;
  int *piVar12;
  uint unaff_r6;
  int *unaff_r7;
  char in_OV;
  bool bVar13;
  uint *puVar14;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  uVar5 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar5;
  if (unaff_r4 == 0) {
    return;
  }
  sRam0000006c = (short)param_1;
  if (unaff_r4 != 0) {
    *(undefined2 *)(param_3 + 4) = uVar5;
    *(undefined2 *)(param_3 + 4) = uVar5;
    *(undefined2 *)(param_3 + 4) = uVar5;
    *(undefined2 *)(param_3 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *param_1 = 0;
  uVar11 = (uint)bRam0000001e;
  *(undefined2 *)(param_3 + 4) = uVar5;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = uVar11;
  param_1[4] = unaff_r7;
  sRam0000004c = sRam0000006c + 0x14;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(int *)param_3 = param_3;
  sRam0000006c = 0;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *(undefined2 *)(param_3 + 4) = uVar5;
  psVar7 = &sRam0000004c;
  puVar14 = (uint *)0x14;
  piVar10 = (int *)0x0;
  bVar2 = bRam00000032;
LAB_0ca3c9c0:
  psVar7[0x10] = (short)puVar14;
  uVar5 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar5;
  *puVar14 = (uint)bVar2;
  puVar14[1] = unaff_r6;
  uRam00000008 = (uint)*(byte *)((int)puVar14 + 0x26);
  *(undefined2 *)(param_3 + 4) = uVar5;
  uRam00000004 = 0;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  iRam00000000 = param_3;
  uRam0000000c = unaff_r6;
  piRam00000010 = unaff_r7;
  *piVar10 = param_3;
  piVar10[1] = 0;
  piVar10[2] = (uint)bVar2;
  piVar10[3] = (int)unaff_r7;
  piVar10 = piVar10 + 4;
  piVar12 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *piVar12 = param_3;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar12;
  piVar12[3] = unaff_r6;
  piVar12 = (int *)(uint)bRam0000001e;
  psVar7[0x10] = 0xdc;
  *(undefined2 *)(param_3 + 4) = uVar5;
  *piVar12 = param_3;
  piVar12[1] = unaff_r6;
  piVar12[2] = (int)unaff_r7;
  bVar2 = bRam0000001e;
  do {
    puVar14 = (uint *)((uint)bVar2 << 2);
    *(short *)(param_3 + 4) = (short)unaff_r7;
    *unaff_r7 = (int)puVar14;
    unaff_r7[1] = (uint)bVar2;
    unaff_r7 = unaff_r7 + 2;
    while( true ) {
      psVar8 = psVar7;
      *unaff_r7 = (int)puVar14;
      unaff_r7[1] = (int)piVar10;
      unaff_r7[2] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
      unaff_r7[3] = unaff_r6;
      piVar12 = unaff_r7 + 4;
      *piVar12 = (int)piVar10;
      unaff_r7[5] = unaff_r6;
      unaff_r7[6] = (int)piVar12;
      *(short *)(param_3 + 4) = (short)piVar12;
      piVar10 = *(int **)(psVar8 + 0xc);
      psVar7 = psVar8 + 0x18;
      uVar5 = (undefined2)*(undefined4 *)(psVar8 + 0x16);
      *(undefined2 *)(*(int *)(psVar8 + 8) + 4) = uVar5;
      piVar12 = (int *)piVar10[4];
      *(undefined2 *)(*piVar10 + 4) = uVar5;
      iVar9 = *piVar12;
      psVar8[0x28] = 0;
      *(undefined2 *)(iVar9 + 4) = uVar5;
      param_3 = piVar12[2];
      piVar12 = (int *)piVar12[6];
      puVar14 = (uint *)*piVar12;
      piVar10 = (int *)piVar12[1];
      unaff_r7 = (int *)piVar12[2];
      sVar3 = (short)puVar14;
      psVar8[0x28] = sVar3;
      sVar4 = (short)unaff_r7;
      *(short *)(param_3 + 4) = sVar4;
      bVar6 = *(byte *)((int)puVar14 + 0x1e) & 4;
      unaff_r6 = (uint)*(byte *)((int)puVar14 + 0x1e) << 0x1e;
      *(short *)(param_3 + 4) = sVar4;
      bVar13 = false;
      bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
      if (in_OV == '\0') goto LAB_0ca3c9c0;
      bVar2 = *(byte *)((int)puVar14 + 0x1e);
      psVar8[0x28] = 0xc0;
      *(short *)(param_3 + 4) = sVar4;
      if (in_OV == '\0') break;
      bVar2 = *(byte *)((int)puVar14 + 0x1e);
      while( true ) {
        psVar8[0x28] = sVar3;
        *(short *)(param_3 + 4) = sVar4;
        if (bVar6 != 0 && !bVar13) {
          *(short *)(param_3 + 4) = sVar4;
          *(short *)(param_3 + 4) = sVar4;
          *(short *)(param_3 + 4) = sVar4;
          *psVar7 = sVar4 + 4;
          *(short *)(param_3 + 4) = sVar4;
          psVar8[0x28] = sVar4 + 7;
          *(short *)(param_3 + 4) = sVar4;
          psVar8[0x28] = (short)param_3 + -2;
          *(short *)(param_3 + 4) = sVar4;
          psVar8[0x28] = (ushort)bVar2 << 2;
          *(short *)(param_3 + 4) = sVar4;
          psVar8[0x28] = 0x74;
          *(short *)(param_3 + 4) = sVar4;
          psVar8[0x28] = 0xbc;
          *(short *)(param_3 + 4) = sVar4;
          *(short *)(param_3 + 4) = sVar4;
          uRam000000f0 = 0;
          uRam0000005c = 0x5c;
          uRam00000150 = 0x5c;
          uRam00000178 = 0x178;
          uRam00000224 = 0x134;
          uRam00000198 = SUB42((code *)((uint)bRam00000023 << 10),0);
          uRam000001a8 = 4;
                    /* WARNING: Could not recover jumptable at 0x0ca3ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)bRam00000023 << 10))();
          return;
        }
        bVar6 = 0;
        piVar10 = (int *)((uint)*(byte *)((int)puVar14 + 0x1e) << 0xe);
        bVar13 = *(byte *)((int)puVar14 + 0x1e) == 0;
        *(short *)(param_3 + 4) = sVar4;
        if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        psVar8[0x28] = 0xc0;
        *(short *)(param_3 + 4) = sVar4;
        if (in_OV == '\0') break;
        bVar2 = *(byte *)((int)puVar14 + 0x1e);
        psVar8[0x28] = sVar3;
        *(short *)(param_3 + 4) = sVar4;
        if (in_OV != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x48,0xca3ca94);
          (*pcVar1)();
        }
      }
    }
  } while( true );
}


