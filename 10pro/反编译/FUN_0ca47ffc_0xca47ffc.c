// FUN_0ca47ffc @ 0xca47ffc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca47ffc(undefined4 param_1,ushort *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint unaff_r4;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  int iVar10;
  int unaff_r7;
  int *piVar11;
  int iVar12;
  char in_ZR;
  int *in_stack_00000210;
  undefined2 in_stack_000003a0;
  
  iVar7 = -0x7f68f454;
  if (in_ZR == '\0') {
    uRam7ffccf8c = CONCAT22(uRam7ffccf8c._2_2_,0xbac);
    *(short *)(param_3 + 4) = (short)unaff_r7;
    param_2 = (ushort *)0x80978408;
    in_ZR = *(char *)(unaff_r6 + 0x1e) == '\0';
    *(short *)(param_3 + 4) = (short)unaff_r7;
    bVar2 = bRam8097842a;
    param_3 = 0x7ffccf70;
    if ((bool)in_ZR) goto LAB_0ca480fc;
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
    param_4 = (byte *)0x80978008;
    if ((bool)in_ZR) goto LAB_0ca4810c;
    unaff_r6 = 0x7ffccf7c;
    unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
    if ((bool)in_ZR) goto LAB_0ca4811c;
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
    unaff_r6 = 0x7ffccf20;
    if (!(bool)in_ZR) {
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
      unaff_r6 = -0x7f687bf5;
      param_4 = (byte *)((uint)uRam80978428._1_1_ * 4);
      in_ZR = uRam80978428._1_1_ == 0;
      uRam80978428 = 0xbac;
      uRam7ffccf74 = 0x2ab;
      unaff_r7 = -0x7f687bf5;
      if (!(bool)in_ZR) {
        *(ushort *)(param_4 + -0x7f687bf5) = (ushort)bRam8097842a;
        param_4[-0x7f687bf5] = bVar2;
        uVar9 = (uint)uRam80978428._1_1_;
        unaff_r7 = uVar9 - 2;
        in_ZR = unaff_r7 == 0;
        uRam7ffccf74 = (undefined2)unaff_r7;
        uVar8 = *(uint *)(param_4 + uVar9);
        if (!(bool)in_ZR) {
          uVar8 = (uint)*(byte *)(uVar9 + 0x1d);
          uRam80978467 = 0x80970bac;
          uVar4 = SUB42(param_4,0);
          uRam8097846f = 0x80970bac;
          uRam80978408 = 0xbac;
          uRam80978428 = 0xbac;
          uRam80970c20 = 0x80970bac;
          uVar9 = 0xb;
          uRam7ffccfe0 = uVar8;
          if (!(bool)in_ZR) {
            uRam80978428 = 0xbac;
            uRam80978408 = 0xbac;
            unaff_r4 = *(uint *)(iRam80970bbc + 0x10);
            if (!(bool)in_ZR) {
              uRam80978408 = (undefined2)iRam80978424;
              iVar7 = *(int *)(iRam80978424 + 0x20);
              unaff_r4 = uRam7ffccf8c;
              uRam80978428 = uVar4;
              if (!(bool)in_ZR) {
                uRam80978428._1_1_ = (byte)((uint)param_4 >> 8);
                unaff_r4 = (uint)uRam80978428._1_1_ << 6;
                param_4 = (byte *)((uint)uRam80978428._1_1_ << 2);
                in_ZR = uRam80978428._1_1_ == 0;
                goto LAB_0ca480dc;
              }
            }
            goto LAB_0ca4811c;
          }
          goto LAB_0ca48124;
        }
      }
    }
LAB_0ca4812c:
    uVar6 = (ushort)iVar7;
    *(char *)(param_3 + 7) = (char)uVar8;
    if (in_ZR == '\0') {
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(char *)(unaff_r6 + 7) = (char)iVar7;
      *param_2 = uVar6;
      *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4813c:
      uVar6 = (ushort)iVar7;
      param_4[8] = (byte)iVar7;
      if (in_ZR != '\0') goto LAB_0ca48164;
      bVar1 = *(byte *)(unaff_r7 + 0x1f);
LAB_0ca48144:
      uVar6 = (ushort)iVar7;
      uVar8 = (uint)bVar1;
      param_4[9] = bVar1;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      *(byte *)(unaff_r6 + 10) = bVar1;
      param_4 = (byte *)((uint)*(byte *)(unaff_r6 + 0x1e) << 10);
      in_ZR = *(byte *)(unaff_r6 + 0x1e) == 0;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      goto LAB_0ca48154;
    }
  }
  else {
LAB_0ca480dc:
    iVar7 = *(int *)(unaff_r4 + 0x44);
    if (in_ZR == '\0') {
      param_2[0x10] = (ushort)iVar7;
      *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca480fc:
      iVar7 = *(int *)(param_3 + 0x74);
      uVar8 = (uint)*(byte *)(unaff_r6 + 0x1e);
      param_4 = (byte *)(uVar8 << 2);
      in_ZR = uVar8 == 0;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      uVar8 = *(uint *)(uVar8 + 0x78);
      if ((bool)in_ZR) goto LAB_0ca4813c;
      bVar1 = *(byte *)(unaff_r7 + 0x1f);
LAB_0ca4810c:
      *param_4 = bVar1;
      param_2[0x10] = (ushort)param_4;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      *(byte *)(iVar7 + 2) = bVar1;
      if (!(bool)in_ZR) {
        unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
        in_ZR = '\0';
        goto LAB_0ca4811c;
      }
      goto LAB_0ca48144;
    }
LAB_0ca4811c:
    uVar6 = (ushort)iVar7;
    *(char *)(unaff_r4 + 3) = (char)unaff_r4;
    uVar9 = (uint)*(byte *)(unaff_r6 + 0x1e);
    uVar8 = unaff_r4;
    if (in_ZR == '\0') {
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca48124:
      *(char *)(uVar9 + 4) = (char)uVar8;
      param_2[0x10] = (ushort)param_4;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      goto LAB_0ca4812c;
    }
LAB_0ca48154:
    *(char *)((int)param_2 + 0xd) = (char)uVar8;
    if (in_ZR != '\0') goto LAB_0ca48164;
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
  }
  param_4[0xe] = (byte)uVar6;
  param_2[0x10] = uVar6;
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca48164:
  *(char *)(uVar8 + 0xf) = (char)uVar8;
  if (in_ZR == '\0') {
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
  }
  uVar3 = (undefined1)uVar6;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar3;
  if (in_ZR == '\0') {
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x1f);
    *(undefined1 *)(unaff_r7 + 0x12) = uVar3;
    param_2[0x10] = uVar6;
    *(short *)(param_3 + 4) = (short)unaff_r7;
  }
  *(undefined1 *)(uVar8 + 0x13) = uVar3;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  uRam00000019 = (undefined1)uVar8;
  bVar2 = *(byte *)(unaff_r6 + 0x1e);
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  bVar5 = bRam00000012;
  uVar8 = (uint)bRam00000012;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_3 + 0x38) = (ushort)bVar5;
  bVar1 = *(byte *)(unaff_r6 + 0x1e);
  *param_2 = (ushort)bVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar6 = (ushort)bVar5;
  *(ushort *)(bVar1 + 0x38) = uVar6;
  param_2[0x10] = uVar6;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(unaff_r6 + 0x38) = uVar6;
  piVar11 = *(int **)((uint)bVar2 * 0x4000000 + 8);
  *(ushort *)(uVar8 + 0x3c) = uVar6;
  iVar7 = *piVar11;
  iVar12 = piVar11[3];
  *(ushort *)(*(byte *)(iVar12 + 0x1f) + 0x3e) = (ushort)bVar5;
  param_2[0x10] = (ushort)bVar5;
  *(short *)(iVar7 + 4) = (short)iVar12;
  uVar6 = uRam00000000;
  param_2[0x10] = 0;
  *(short *)(iVar7 + 4) = (short)iVar12;
  iVar10 = *(int *)(iVar12 + 4);
  piVar11 = *(int **)(iVar12 + 8);
  *param_2 = uVar6;
  uVar4 = SUB42(piVar11,0);
  *(undefined2 *)(iVar7 + 4) = uVar4;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  uVar6 = *(ushort *)(piVar11 + 2);
  *(undefined2 *)(iVar7 + 4) = uVar4;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  iVar7 = *piVar11;
  iVar12 = piVar11[3];
  *(short *)(iVar7 + 4) = (short)iVar12;
  piVar11 = *(int **)(iVar12 + 8);
  bVar2 = *(byte *)(iVar10 + 0x1e);
  uVar4 = SUB42(piVar11,0);
  *(undefined2 *)(iVar7 + 4) = uVar4;
  param_2[0x10] = uVar6;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  param_2[0x10] = (ushort)bVar2 << 2;
  *(undefined2 *)(iVar7 + 4) = uVar4;
  iVar7 = *piVar11;
  *(undefined2 *)(iVar7 + 4) = 0xae;
  *(undefined2 *)(iVar7 + 4) = 0xae;
  *(short *)(iVar7 + 4) = (short)uRam000000ae;
  iVar7 = *in_stack_00000210;
  iVar10 = in_stack_00000210[4];
  bVar2 = *(byte *)(iVar10 + 0x1e);
  *(undefined2 *)(iVar7 + 4) = in_stack_000003a0;
  param_2[0x10] = (ushort)bVar2 << 10;
  *(undefined2 *)(iVar7 + 4) = in_stack_000003a0;
  iVar10 = (uint)*(byte *)(iVar10 + 0x1e) * 4;
  *(short *)(iVar7 + 4) = (short)iVar10;
  bVar2 = *(byte *)(*(int *)(iVar10 + 8) + 0x1e);
  *(undefined2 *)(iVar7 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42(&stack0x00000390,0);
  *(undefined2 *)(*(int *)((uint)bVar2 * 0x40000 + 0x18) + 4) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


