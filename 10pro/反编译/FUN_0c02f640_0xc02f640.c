// FUN_0c02f640 @ 0xc02f640  (thumb)

undefined8 FUN_0c02f640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int unaff_r7;
  int iVar12;
  uint unaff_r8;
  int iVar13;
  uint unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int in_r12;
  uint in_lr;
  int iVar14;
  undefined4 in_stack_00000050;
  uint in_stack_00000264;
  
  iRam3e14cc4d = unaff_r7 + -0xbd;
  software_bkpt(0xcd);
  *param_4 = param_2;
  param_4[1] = 0x3e14cc25;
  param_4[2] = iRam3e14cc4d;
  software_bkpt(0x84);
  iVar12 = unaff_r7 + -0x140;
  *(uint *)(unaff_r4 + 0x28) = in_stack_00000264;
  software_bkpt(0xbc);
  piVar7 = (int *)((int)param_4 + -0xce);
  software_bkpt(0x33);
  uVar8 = unaff_r5 - 0xd2;
  if ((int)uVar8 < 0) {
    iVar10 = *(byte *)(iVar12 + param_1) - 0xf5;
    iVar4 = iVar10 >> 0x12;
    if (iVar4 == 0) {
      param_1 = *piVar7;
      iVar4 = *(int *)((int)param_4 + -0xca);
      piVar6 = *(int **)((int)param_4 + -0xc6);
      piVar7 = *(int **)((int)param_4 + -0xc2);
      iVar10 = *(int *)((int)param_4 + -0xb6);
      iVar12 = *(int *)((int)param_4 + -0xb2);
    }
    else {
      piVar6 = (int *)((int)param_4 + -199);
    }
    software_bkpt(0xc5);
    *piVar6 = iVar4;
    piVar6[1] = (int)piVar6;
    piVar6[2] = (int)piVar7;
    piVar6[3] = iVar10;
    piVar6[4] = iVar12;
    return CONCAT44(in_stack_00000050,param_1);
  }
  uVar3 = (int)piVar7 * 0x200;
  piVar6 = (int *)(*(byte *)(iVar12 + param_1) - 0x180);
  do {
    iVar10 = uVar8 + unaff_r9;
    iVar9 = ((int)((uVar8 - unaff_r9) * 0x16a) >> 8) - iVar10;
    iVar14 = (int)piVar7 + uVar3 + unaff_r8 + in_lr;
    iVar4 = in_stack_00000264 + unaff_r10 + iVar10;
    iVar10 = (in_stack_00000264 + unaff_r10) - iVar10;
    iVar12 = (int)(((unaff_r8 - uVar3) + (in_lr - (int)piVar7)) * 0x1d9) >> 8;
    iVar5 = (((int)((unaff_r8 - uVar3) * -0x29d) >> 8) + iVar12) - iVar14;
    iVar13 = ((int)(((int)piVar7 + (in_lr - (uVar3 + unaff_r8))) * 0x16a) >> 8) - iVar5;
    uRambe84c3af = (((int)((in_lr - (int)piVar7) * 0x115) >> 8) - iVar12) + iVar13;
    *(undefined1 *)(iRambe84c3b3 + iRambe84c4e3) =
         *(undefined1 *)(iRambe84c3b7 + ((uint)((iVar4 + iVar14) * 0x20000) >> 0x16));
    iVar12 = iRambe84c3b7;
    *(undefined1 *)(in_r12 + 7) =
         *(undefined1 *)(iRambe84c3b7 + ((uint)((iVar4 - iVar14) * 0x20000) >> 0x16));
    iVar4 = (unaff_r10 - in_stack_00000264) + iVar9;
    iVar9 = (unaff_r10 - in_stack_00000264) - iVar9;
    *(undefined1 *)(in_r12 + 1) =
         *(undefined1 *)(iVar12 + ((uint)((iVar4 + iVar5) * 0x20000) >> 0x16));
    uVar3 = uRambe84c3af;
    *(undefined1 *)(in_r12 + 6) =
         *(undefined1 *)(iVar12 + ((uint)((iVar4 - iVar5) * 0x20000) >> 0x16));
    *(undefined1 *)(in_r12 + 2) =
         *(undefined1 *)(iVar12 + ((uint)((iVar9 + iVar13) * 0x20000) >> 0x16));
    bVar1 = *(byte *)(iVar12 + ((uint)((iVar9 - iVar13) * 0x20000) >> 0x16));
    uVar8 = (uint)bVar1;
    *(byte *)(in_r12 + 5) = bVar1;
    *(undefined1 *)(in_r12 + 4) = *(undefined1 *)(iVar12 + ((iVar10 + uVar3) * 0x20000 >> 0x16));
    *(undefined1 *)(in_r12 + 3) = *(undefined1 *)(iVar12 + ((iVar10 - uVar3) * 0x20000 >> 0x16));
    piVar11 = piVar6;
    while( true ) {
      piVar6 = piVar11 + 8;
      if (unaff_r11 == piRambe84c3ab) {
        return CONCAT44(uVar8,uVar3);
      }
      in_lr = piVar11[1];
      uVar8 = piVar11[2];
      uVar3 = piVar11[3];
      in_stack_00000264 = piVar11[4];
      unaff_r11 = unaff_r11 + 1;
      iRambe84c3b3 = *unaff_r11;
      unaff_r8 = piVar11[5];
      unaff_r9 = piVar11[6];
      uRambe84c3af = in_lr | uVar8 | uVar3 | in_stack_00000264 | unaff_r8 | unaff_r9;
      in_r12 = iRambe84c3b3 + iRambe84c4e3;
      piVar7 = (int *)piVar11[7];
      unaff_r10 = *piVar11;
      if (uRambe84c3af != 0 || piVar7 != (int *)0x0) break;
      uVar2 = *(undefined1 *)(iRambe84c3b7 + ((uint)(unaff_r10 << 0x11) >> 0x16));
      uVar8 = CONCAT13(uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2)));
      *(uint *)(iRambe84c3b3 + iRambe84c4e3) = uVar8;
      *(uint *)(in_r12 + 4) = uVar8;
      piVar11 = piVar6;
    }
  } while( true );
}


