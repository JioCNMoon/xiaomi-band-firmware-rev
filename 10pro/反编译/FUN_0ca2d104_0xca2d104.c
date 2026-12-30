// FUN_0ca2d104 @ 0xca2d104  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2d10e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d116) */
/* WARNING: Removing unreachable block (ram,0x0ca2d11e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d97e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d0ce) */
/* WARNING: Removing unreachable block (ram,0x0ca2d138) */
/* WARNING: Removing unreachable block (ram,0x0ca2d0d6) */
/* WARNING: Removing unreachable block (ram,0x0ca2d0de) */
/* WARNING: Removing unreachable block (ram,0x0ca2d0e6) */
/* WARNING: Removing unreachable block (ram,0x0ca2d170) */
/* WARNING: Removing unreachable block (ram,0x0ca2d0ee) */
/* WARNING: Removing unreachable block (ram,0x0ca2d1a0) */
/* WARNING: Removing unreachable block (ram,0x0ca2d448) */
/* WARNING: Removing unreachable block (ram,0x0ca2d918) */
/* WARNING: Removing unreachable block (ram,0x0ca2d930) */
/* WARNING: Removing unreachable block (ram,0x0ca2d9fe) */
/* WARNING: Removing unreachable block (ram,0x0ca2da58) */
/* WARNING: Removing unreachable block (ram,0x0ca2da06) */
/* WARNING: Removing unreachable block (ram,0x0ca2da0e) */
/* WARNING: Removing unreachable block (ram,0x0ca2da16) */
/* WARNING: Removing unreachable block (ram,0x0ca2daa8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca2d104(int *param_1,int *param_2,int param_3,undefined *param_4)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int *unaff_r6;
  int iVar8;
  int iVar9;
  int unaff_r7;
  bool bVar10;
  char in_OV;
  bool bVar11;
  
  do {
    if (in_OV == '\0') {
      bVar10 = false;
      unaff_r7 = (uint)*(byte *)((int)unaff_r6 + 0x1d) << 10;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      do {
        bVar11 = false;
        *(short *)(param_2 + 8) = (short)param_1;
        uVar4 = (undefined2)unaff_r7;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (!bVar10) {
LAB_0ca2d140:
          param_4[5] = (char)param_1;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x38,0xca2d144);
          (*pcVar1)();
        }
        bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
        *(short *)(param_2 + 8) = (short)param_4;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (!bVar10) {
          iVar8 = (uint)bVar2 << 10;
          *(undefined2 *)(param_3 + 4) = uVar4;
          *param_1 = (int)unaff_r4;
          param_1 = param_1 + 1;
          bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
          *(ushort *)(param_3 + 4) = (ushort)bVar2 << 10;
          *param_2 = iVar8;
          param_2[1] = (int)unaff_r4;
          param_2[2] = (uint)bVar2;
          param_2[3] = (int)unaff_r6;
          param_2 = param_2 + 4;
          *(undefined2 *)(param_3 + 4) = 0;
          *unaff_r6 = param_3;
          unaff_r6[1] = iVar8;
          unaff_r6[2] = (int)unaff_r4;
          unaff_r6[3] = (int)unaff_r6;
          unaff_r6[4] = 0;
          *(undefined2 *)(param_3 + 4) = 0;
          uRam00000008 = 0;
          bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
          iRam00000000 = param_3;
          piRam00000004 = unaff_r6;
          goto LAB_0ca2d010;
        }
LAB_0ca2d098:
        do {
          uVar5 = SUB41(unaff_r4,0);
          uVar4 = SUB42(param_1,0);
          *(undefined2 *)(param_2 + 8) = uVar4;
          uVar3 = (undefined2)unaff_r7;
          *(undefined2 *)(param_3 + 4) = uVar3;
          if (bVar10) {
            *(short *)(param_2 + 8) = (short)param_2;
            *(undefined2 *)(param_3 + 4) = uVar3;
            if (!bVar10) goto LAB_0ca2d098;
            *(short *)(param_2 + 8) = (short)param_4;
            *(undefined2 *)(param_3 + 4) = uVar3;
            if (bVar11) goto LAB_0ca2d140;
            *(undefined2 *)(param_2 + 8) = uVar4;
            *(undefined2 *)(param_3 + 4) = uVar3;
            *(undefined2 *)param_2 = uVar4;
            *(undefined2 *)(param_3 + 4) = uVar3;
            *(short *)(param_2 + 8) = (short)param_4;
            *(undefined2 *)(param_3 + 4) = uVar3;
            *(undefined2 *)(param_3 + 4) = uVar3;
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
            param_4[6] = (char)param_1;
            bVar2 = *(byte *)(unaff_r7 + 0x1f);
LAB_0ca2d010:
            *(ushort *)(param_3 + 4) = (ushort)bVar2 << 10;
            iVar8 = *param_1;
            param_1 = param_1 + 4;
            *(undefined2 *)(iVar8 + 4) = 0;
            piVar6 = (int *)param_2[1];
            unaff_r6 = (int *)param_2[2];
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
            in_OV = SCARRY4((uint)*(byte *)((int)unaff_r6 + 0x1d),2);
            *(ushort *)(iVar8 + 4) = *(byte *)((int)unaff_r6 + 0x1d) + 2;
            param_3 = *piVar6;
            piVar6 = (int *)piVar6[2];
            *(char *)(*(byte *)((int)unaff_r6 + 0x1d) + 8) = (char)param_1;
            iVar8 = *piVar6;
            iVar9 = piVar6[2];
            *(short *)(param_2 + 0xc) = (short)param_1;
            *(short *)(param_3 + 4) = (short)iVar9;
            uVar5 = (undefined1)*(undefined4 *)(iVar8 + 4);
            param_4 = &UNK_0ca2d2fc;
            *(short *)(param_3 + 4) = (short)*(undefined4 *)(iVar8 + 0xc);
            param_2 = param_2 + 4;
          }
          param_4[8] = uVar5;
          piVar6 = (int *)((uint)*(byte *)((int)unaff_r6 + 0x1d) * 0x400);
          *(short *)(param_3 + 4) = (short)piVar6;
          iVar8 = *piVar6;
          unaff_r6 = (int *)piVar6[2];
          param_4[8] = (char)param_1;
          iVar9 = piVar6[4];
          *(undefined1 *)(piVar6[3] + 8) = uVar5;
          piVar6 = *(int **)(iVar9 + 8);
          *(short *)(param_2 + 8) = (short)param_1;
          *(short *)(iVar8 + 4) = (short)piVar6;
          param_3 = *piVar6;
          unaff_r7 = piVar6[3];
          uVar7 = (uint)*(byte *)((int)unaff_r6 + 0x1d);
          unaff_r4 = (undefined1 *)(uVar7 << 0xe);
          uVar4 = (undefined2)unaff_r7;
          *(undefined2 *)(param_3 + 4) = uVar4;
          if (uVar7 == 0) goto LAB_0ca2d128;
          bVar10 = (*(byte *)((int)unaff_r6 + 0x1d) & 0x40) != 0;
          param_4 = (undefined *)((uint)*(byte *)((int)unaff_r6 + 0x1d) << 0x1a);
          bVar11 = (int)param_4 < 0;
          *(undefined2 *)(param_3 + 4) = uVar4;
        } while (param_4 != (undefined *)0x0);
        unaff_r6 = (int *)0x0;
        *(undefined2 *)(param_3 + 4) = uVar4;
        unaff_r5 = (uint)bRam0000001d;
        bVar10 = ((int)unaff_r5 >> 1 & 1U) != 0;
        unaff_r7 = (int)unaff_r5 >> 2;
        *(short *)(param_3 + 4) = (short)unaff_r7;
      } while (bVar10);
    }
    else {
      *(short *)(param_2 + 8) = (short)param_4;
      uVar4 = (undefined2)unaff_r7;
      *(undefined2 *)(param_3 + 4) = uVar4;
      if (in_OV != '\0') {
        iVar8 = unaff_r5 * 0x40;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (iVar8 != 0 && iVar8 < 0 == (bool)in_OV) {
          unaff_r4[5] = (char)param_1;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x60,0xca2d154);
          (*pcVar1)();
        }
        uVar7 = (uint)*(byte *)(iVar8 + 0x1d);
LAB_0ca2d128:
        uVar4 = (undefined2)(uVar7 << 2);
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (uVar7 != 0 && in_OV == '\0') {
          *(undefined2 *)(param_3 + 4) = uVar4;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x1c,0xca2d134);
          (*pcVar1)();
        }
        unaff_r4[5] = (char)unaff_r4;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x6c,0xca2d15c);
        (*pcVar1)();
      }
      unaff_r4 = &stack0x000002c0;
      *(undefined2 *)(param_3 + 4) = uVar4;
      unaff_r5 = (uint)*(byte *)((int)unaff_r6 + 0x1d);
    }
    *(short *)param_2 = (short)param_1;
    *(short *)(param_3 + 4) = (short)unaff_r7;
  } while( true );
}


