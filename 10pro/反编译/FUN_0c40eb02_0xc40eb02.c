// FUN_0c40eb02 @ 0xc40eb02  (thumb)

void FUN_0c40eb02(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  int unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r5;
  int *piVar13;
  int iVar14;
  short *psVar15;
  int *unaff_r6;
  int unaff_r7;
  int iVar16;
  int unaff_r8;
  short sVar17;
  undefined4 in_cr2;
  
  iVar11 = unaff_r4 + 0x30;
  coprocessor_store(0,in_cr2,iVar11);
  piVar5 = (int *)(param_3 * -0x80000000);
  *piVar5 = param_3;
  piVar5[1] = param_4;
  piVar5[2] = iVar11;
  piVar5[3] = (int)unaff_r6;
  piVar5[4] = unaff_r7;
  piVar5[5] = iVar11;
  piVar5[6] = unaff_r5;
  piVar5[7] = (int)unaff_r6;
  piVar5[8] = unaff_r7;
  piVar13 = *(int **)(unaff_r5 + 4);
  iVar11 = *piVar13;
  iVar12 = piVar13[1];
  iVar14 = piVar13[2];
  iVar16 = piVar13[3];
  if (iVar12 < 0xb8) {
    *(int *)iVar11 = iVar11;
    *(int *)iVar11 = iVar11;
    *(uint *)(iVar11 + 4) = param_4;
    *(int *)(iVar11 + 8) = iVar12;
    *unaff_r6 = iVar11;
    unaff_r6[1] = param_4;
    unaff_r6[2] = iVar12;
    unaff_r6[3] = iVar14;
    piVar13 = unaff_r6 + 4;
    piVar5[9] = param_4;
    piVar5[10] = iVar12;
    piVar5[0xb] = iVar14;
    piVar5[0xc] = iVar16;
    piVar5[0xd] = iVar11;
    piVar5[0xe] = param_4;
    piVar5[0xf] = (int)piVar13;
    piVar5[0x10] = iVar16;
    piVar5[0x11] = iVar11;
    piVar5[0x12] = param_4;
    piVar5[0x13] = iVar16;
    piVar5[0x14] = iVar11;
    piVar5[0x15] = iVar14;
    piVar5[0x16] = iVar16;
    *(short *)(param_4 + 0x34) = (short)iVar16;
    uVar6 = 0x10;
    coprocessor_store(0,in_cr2,*(ushort *)((int)piVar13 + iVar11) + 0x30);
    coprocessor_load(0,in_cr2,unaff_r8 + 0x30);
  }
  else {
    func_0x0c4c8ef0(0);
    func_0x0c4c8090();
    func_0x0c4c8090();
    uVar6 = *(undefined4 *)(iVar16 + 0x14);
    func_0x0c4c8090(uVar6);
    iVar11 = func_0x0c4c8100();
    iVar14 = func_0x0c4c8100();
    iVar2 = func_0x0c4c8100(uVar6);
    iVar3 = func_0x0c4c8100();
    iVar4 = func_0x0c4c8100();
    iVar11 = iVar11 + iVar14 + iVar2 + 0xf;
    iVar14 = iVar3 + iVar4 + 0xf;
    if (iVar12 == 2) {
      if (iVar11 < 0x11e) {
        if (iVar11 < 0xfa) {
          cRam2010da94 = '\0';
          func_0x0c4c8420(*(undefined4 *)(iVar16 + 0x14),0x200007d1);
        }
      }
      else if (iVar14 < 0x11d) {
        puVar9 = (undefined1 *)0x2010da94;
        cVar1 = cRam2010da94;
joined_r0x0c40ed00:
        if (cVar1 == '\0') {
          *puVar9 = 1;
LAB_0c40e6ae:
          uVar6 = *(undefined4 *)(iVar16 + 0x14);
          func_0x0c4c8830(uVar6,1);
          func_0x0c4c8420(uVar6,0x11d - iVar14);
          func_0x0c4c8bf8(uVar6,3);
        }
      }
    }
    else if (iVar12 == 3) {
      if (iVar11 < 0x11e) {
        if (iVar11 < 0xfa) {
          cRam2010da95 = '\0';
          func_0x0c4c8420(*(undefined4 *)(iVar16 + 0x14),0x200007d1);
        }
      }
      else if (iVar14 < 0x11d) {
        puVar9 = (undefined1 *)0x2010da95;
        cVar1 = cRam2010da95;
        goto joined_r0x0c40ed00;
      }
    }
    else if (iVar12 == 1) {
      if (iVar11 < 0x11e) {
        if (iVar11 < 0xfa) {
          cRam2010da97 = '\0';
          func_0x0c4c8420(*(undefined4 *)(iVar16 + 0x14),0x200007d1);
        }
      }
      else if ((iVar14 < 0x11d) && (cRam2010da97 == '\0')) {
        cRam2010da97 = '\x01';
        goto LAB_0c40e6ae;
      }
    }
    else if (iVar11 < 0x11e) {
      if (iVar11 < 0xfa) {
        cRam2010da96 = '\0';
        func_0x0c4c8420(*(undefined4 *)(iVar16 + 0x14),0x200007d1);
      }
    }
    else if (iVar14 < 0x11d) {
      puVar9 = (undefined1 *)0x2010da96;
      cVar1 = cRam2010da96;
      goto joined_r0x0c40ed00;
    }
    if (*(int *)(iVar16 + 0xc) == 0) {
      return;
    }
    piVar13 = (int *)func_0x0c4c86e0(*(int *)(iVar16 + 0xc),0);
    unaff_r8 = FUN_0c98e208(piVar13,0);
    uVar6 = FUN_0c40d434(iVar12);
    FUN_0c98abcc(piVar13,0,0,uVar6);
    uVar6 = FUN_0c40d434(iVar12);
    FUN_0c98abcc(piVar13,1,0,uVar6);
    uVar6 = 0x68;
    param_4 = *(uint *)(iVar12 * 0x68 + 0x200ceda8);
    if (param_4 != 0) {
      piVar13[6] = param_4;
      if (iVar12 == 2) {
        sVar17 = 0;
        psVar15 = (short *)0x200cee7a;
        do {
          psVar15 = psVar15 + 1;
          if (*psVar15 == 0) {
            FUN_0c98e370(piVar13,unaff_r8,sVar17);
            uVar6 = extraout_r1_02;
          }
          else {
            FUN_0c98e370(piVar13,unaff_r8,sVar17,100);
            uVar6 = extraout_r1_01;
          }
          sVar17 = sVar17 + 1;
        } while (psVar15 != (short *)0x200ceeaa);
      }
      else {
        uVar8 = 0;
        puVar10 = (undefined2 *)(iVar12 * 0x68 + 0x200cedaa);
        do {
          uVar7 = uVar8 & 0xffff;
          puVar10 = puVar10 + 1;
          uVar8 = uVar8 + 1;
          FUN_0c98e370(piVar13,unaff_r8,uVar7,*puVar10);
          uVar6 = extraout_r1;
        } while (uVar8 != 0x30);
      }
      goto LAB_0c40e738;
    }
  }
  if (piVar13[6] != 0) {
    piVar13[6] = param_4;
    if (iVar12 != 2) {
      do {
        uVar8 = param_4 & 0xffff;
        param_4 = param_4 + 1;
        FUN_0c98e370(piVar13,unaff_r8,uVar8,0);
      } while (param_4 != 0x30);
      link_timeout(piVar13);
      return;
    }
    do {
      uVar8 = param_4 & 0xffff;
      param_4 = param_4 + 1;
      FUN_0c98e370(piVar13,unaff_r8,uVar8,0);
      uVar6 = extraout_r1_00;
    } while (param_4 != 0x18);
  }
LAB_0c40e738:
  link_timeout(piVar13,uVar6);
  return;
}


