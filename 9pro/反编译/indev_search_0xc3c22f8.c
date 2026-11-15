// indev_search @ 0xc3c22f8  (thumb)

void indev_search(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  int unaff_r4;
  ushort uVar18;
  undefined4 uVar19;
  ushort *puVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  short sStack00000018;
  short sStack0000001c;
  ushort uStack00000020;
  short sStack00000022;
  ushort uStack00000024;
  short sStack00000026;
  short sStack00000030;
  short sStack00000032;
  short sStack00000034;
  short sStack00000036;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 *in_stack_0000005c;
  undefined1 *in_stack_00000060;
  undefined4 *in_stack_00000068;
  undefined4 *in_stack_00000074;
  undefined4 *in_stack_00000078;
  undefined4 in_stack_00000084;
  undefined4 in_stack_0000009c;
  undefined2 in_stack_000000e8;
  undefined1 uStack000000eb;
  
  uVar2 = 0;
  iVar8 = func_0x0c1d7fe2(param_1 + 0x30);
  if (iVar8 == 0) {
    func_0x0c1c3e60(&stack0x00000044);
    func_0x0c1bac18();
    func_0x0c1c3e7c(&stack0x000000e8);
    uStack000000eb = in_stack_0000004c._2_1_;
    in_stack_000000e8 = 0x7fff;
    iVar8 = func_0x0c1ba64c();
    iVar17 = (iVar8 - (iVar8 >> 0x1f)) * 0x8000;
    iVar8 = func_0x0c1ba64c();
    iVar8 = (iVar8 - (iVar8 >> 0x1f)) * 0x8000;
    func_0x0c1bf0b8(&stack0x00000050,param_2);
    in_stack_00000068 = &stack0x00000038;
    in_stack_00000060 = &stack0x00000098;
    in_stack_00000084 = 0x70000;
    in_stack_00000054 = 0x2c6ed188;
    in_stack_00000058 = 5;
    func_0x0c1d7a44(&stack0x00000028,*(undefined4 *)(param_2 + 0xc),unaff_r4 + 0x14);
    for (puVar20 = *(ushort **)(unaff_r4 + 0x38); puVar20 != (ushort *)0x0;
        puVar20 = *(ushort **)((int)puVar20 + *(int *)(unaff_r4 + 0x30))) {
      func_0x0c1ba740(&stack0x00000038,&stack0x00000044,0xc);
      func_0x0c1ba740(&stack0x00000098,&stack0x000000e8,0x50);
      in_stack_00000038 = *(undefined4 *)(puVar20 + 4);
      in_stack_00000074 = (undefined4 *)&stack0x00000024;
      in_stack_00000078 = (undefined4 *)&stack0x00000020;
      uVar18 = *(byte *)((int)puVar20 + 0x11) & 1;
      in_stack_0000009c = in_stack_00000038;
      if ((*(byte *)((int)puVar20 + 0x11) & 1) == 0) {
        uVar21 = (uint)puVar20[2];
        if (uVar21 != 0x7fff) {
          piVar22 = *(int **)(puVar20 + 6);
          if (uVar21 < *(ushort *)(unaff_r4 + 0x82)) {
            iVar9 = func_0x0c1bb002();
            iVar13 = (int)(iVar9 * (uint)*(ushort *)(unaff_r4 + 0x84) * 0x100) >> 0x10;
            iVar9 = func_0x0c1bb024();
            iVar9 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar9;
            uVar14 = *(byte *)(unaff_r4 + 0x88) & 7;
            if (uVar14 == 1) {
              uVar2 = (ushort)((int)(uVar21 * iVar13) / (int)(*(ushort *)(unaff_r4 + 0x82) - 1));
            }
            else if (uVar14 - 3 < 3) {
              iVar13 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2
              ;
              uVar2 = func_0x0c1d8286((int)*(short *)(*piVar22 + uVar21 * 2),
                                      (int)*(short *)(iVar13 + 0x74),(int)*(short *)(iVar13 + 0x78),
                                      uVar18);
            }
            else if (uVar14 == 2) {
              uVar10 = func_0x0c1d7f7a(unaff_r4 + 0x24);
              iVar15 = func_0x0c1c96b0();
              uVar2 = *(ushort *)(unaff_r4 + 0x84);
              iVar11 = func_0x0c1c96b0();
              uVar14 = (uint)*(ushort *)(unaff_r4 + 0x82);
              uVar10 = (uint)(int)(short)((int)(iVar13 - (uVar14 - 1) *
                                                         ((int)(iVar11 * (uint)*(ushort *)
                                                                                (unaff_r4 + 0x84))
                                                         >> 8)) / (int)uVar14) / uVar10;
              uVar14 = (int)(iVar13 * uVar21) / (int)uVar14;
              for (piVar12 = *(int **)(unaff_r4 + 0x2c);
                  (piVar12 != (int *)0x0 && (piVar22 != piVar12));
                  piVar12 = *(int **)((int)piVar12 + *(int *)(unaff_r4 + 0x24))) {
                uVar14 = (uVar10 & 0xffff) + (uVar14 & 0xffff);
              }
              uVar2 = (short)uVar14 +
                      (short)(((int)(short)uVar10 - ((int)(iVar15 * (uint)uVar2) >> 8)) / 2);
            }
            sVar3 = func_0x0c1ba6ac();
            sVar4 = func_0x0c1ba2b8();
            sVar5 = func_0x0c1c076c();
            uVar16 = sVar4 + sVar3 + (uVar2 - sVar5);
            iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
            iVar13 = (int)*(short *)(iVar15 + 0x6c);
            sVar5 = *(short *)(piVar22[1] + uVar21 * 2);
            sVar4 = *(short *)(iVar15 + 0x70);
            sVar6 = func_0x0c1ba18c();
            sVar7 = func_0x0c1bbd02();
            uVar18 = sVar6 + sVar3 +
                     (((short)((uint)iVar9 >> 8) -
                      (short)(((iVar9 * 0x100 >> 0x10) * (sVar5 - iVar13)) / (sVar4 - iVar13))) -
                     sVar7);
            uVar2 = uVar16;
          }
          else {
            func_0x0c1d97ec(2,0x2c6bde47,0x1e1,0x2c74e545);
            uVar16 = uVar18;
            uVar2 = uVar18;
          }
          goto LAB_0c3c23e4;
        }
      }
      else {
        uVar18 = puVar20[1];
        uVar16 = *puVar20;
LAB_0c3c23e4:
        uVar16 = *(ushort *)(unaff_r4 + 0x14) + uVar16;
        sVar4 = uVar18 + *(short *)(unaff_r4 + 0x16);
        if (iVar17 >> 0x10 == 0) {
          in_stack_0000005c = (undefined4 *)0x0;
        }
        else if (iVar8 >> 0x10 == 0) {
          in_stack_0000005c = (undefined4 *)0x0;
        }
        else {
          sStack0000001c = (short)((uint)iVar17 >> 0x10);
          sStack00000030 = uVar16 - sStack0000001c;
          sStack00000034 = uVar16 + sStack0000001c;
          sStack00000018 = (short)((uint)iVar8 >> 0x10);
          sStack00000032 = sVar4 - sStack00000018;
          sStack00000036 = sVar4 + sStack00000018;
          in_stack_0000005c = (undefined4 *)&stack0x00000030;
        }
        bVar1 = (byte)puVar20[8];
        if ((bVar1 & 3) != 0) {
          uStack00000024 = *(ushort *)(unaff_r4 + 0x14);
          if ((bVar1 & 1) == 0) {
            uStack00000024 = uVar16;
          }
          bVar23 = -1 < (int)((uint)bVar1 << 0x1e);
          uStack00000020 = (ushort)bVar1;
          if (bVar23) {
            uStack00000020 = uVar16;
          }
          if (!bVar23) {
            uStack00000020 = *(ushort *)(unaff_r4 + 0x18);
          }
          sStack00000022 = sVar4;
          sStack00000026 = sVar4;
          func_0x0c1c0ad4();
          func_0x0c1c1904(param_2,&stack0x00000038,&stack0x00000024,&stack0x00000020);
          func_0x0c1c1a90(param_2,&stack0x00000098,&stack0x00000030);
          func_0x0c1c0ad4();
        }
        bVar1 = (byte)puVar20[8];
        if ((bVar1 & 0xc) != 0) {
          iVar13 = (uint)bVar1 << 0x1d;
          iVar9 = iVar13;
          if (-1 < iVar13) {
            iVar9 = (int)sVar4;
          }
          sStack00000026 = (short)iVar9;
          if (-1 >= iVar13) {
            sStack00000026 = *(short *)(unaff_r4 + 0x16);
          }
          if ((int)((uint)bVar1 << 0x1c) < 0) {
            sVar4 = *(short *)(unaff_r4 + 0x1a);
          }
          uStack00000020 = uVar16;
          sStack00000022 = sVar4;
          uStack00000024 = uVar16;
          func_0x0c1c0ad4();
          uVar19 = *(undefined4 *)(param_2 + 0xc);
          *(undefined1 **)(param_2 + 0xc) = &stack0x00000028;
          func_0x0c1c1904(param_2,&stack0x00000038,&stack0x00000024,&stack0x00000020);
          func_0x0c1c1a90(param_2,&stack0x00000098,&stack0x00000030);
          *(undefined4 *)(param_2 + 0xc) = uVar19;
          func_0x0c1c0ad4();
        }
      }
    }
  }
  return;
}


