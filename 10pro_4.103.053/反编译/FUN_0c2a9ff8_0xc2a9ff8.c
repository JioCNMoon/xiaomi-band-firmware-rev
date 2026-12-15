// FUN_0c2a9ff8 @ 0xc2a9ff8  (thumb)

int FUN_0c2a9ff8(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 unaff_r4;
  int *piVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar11;
  undefined4 unaff_r11;
  uint uVar12;
  undefined4 in_lr;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x4b4) == 0) {
    iVar8 = *(int *)(param_1 + 0x668);
joined_r0x0c2aa11e:
    if (iVar8 == 0) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a)) {
      return 0;
    }
    iStack_2c = 0;
LAB_0c2aa032:
    iVar8 = *(int *)(param_1 + 0xcc0);
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_2 + 0x50);
    }
    if (((*(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0x1e < 0) ||
        (iVar2 = FUN_0c2be414(0x2cbe8c4c,iVar8), iVar2 != 0)) ||
       (iVar2 = func_0x0c597140(iVar8,0x2cbc8b1c), iVar2 == 0)) {
      bVar9 = true;
    }
    else {
      iVar2 = func_0x0c597140(iVar8,0x2cbea7fc);
      bVar9 = iVar2 == 0;
    }
    FUN_0c2bcf0c(param_1,2);
    piVar3 = (int *)FUN_0c29b1f4(param_1,*(undefined4 *)(param_1 + 0x668),iVar8,
                                 *(undefined4 *)(param_1 + 0xc2c),bVar9);
    FUN_0c2bcf34(param_1,2);
    if (piVar3 == (int *)0x0) goto joined_r0x0c2aa1a2;
    iVar8 = 0;
    iVar2 = 8;
    piVar10 = piVar3;
    do {
      if (piVar10[2] != 0) {
        if (iVar8 == 0) {
          iVar4 = FUN_0c29e350(param_3,0x2cbea800,8);
          if (iVar4 != 0) goto LAB_0c2aa1a6;
          iVar4 = func_0x0c5975d8(piVar10[1]);
          iVar5 = func_0x0c5975d8(piVar10[2]);
          iVar5 = iVar4 + iVar5 + 1;
          uVar7 = 0x2ccef414;
          if (0x1ffd < (uint)(iVar2 + iVar5)) goto LAB_0c2aa1d6;
        }
        else {
          iVar4 = func_0x0c5975d8(piVar10[1]);
          iVar5 = func_0x0c5975d8(piVar10[2]);
          iVar5 = iVar5 + iVar4 + 1;
          if (0x1ffd < (uint)(iVar2 + iVar5)) {
LAB_0c2aa1d6:
            iStack_2c = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
            if (iStack_2c < 0) {
              FUN_0c29ce60(param_1,0x2cbea80c,piVar10[1]);
            }
            FUN_0c29b724(piVar3);
            goto LAB_0c2aa1be;
          }
          uVar7 = 0x2cbea7f0;
        }
        iVar4 = FUN_0c29e4a8(param_3,0x2cbea84c,uVar7,piVar10[1],piVar10[2]);
        if (iVar4 != 0) {
LAB_0c2aa1a6:
          FUN_0c29b724(piVar3);
          return iVar4;
        }
        iVar4 = iVar8;
        if (iVar8 != 0) {
          iVar4 = 1;
        }
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + iVar4 * 2 + iVar5;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
    FUN_0c29b724(piVar3);
    if (iStack_2c != 0) {
      if (iVar8 == 0) goto LAB_0c2aa142;
      uVar7 = 0x2cbea7f0;
      goto LAB_0c2aa156;
    }
LAB_0c2aa1be:
    if (iVar8 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_0c2bea40(param_1,0x2cbea7f4,6);
    iVar8 = *(int *)(param_1 + 0x668);
    if (iVar2 != 0) goto joined_r0x0c2aa11e;
    iStack_2c = *(int *)(param_1 + 0x4b4);
    if ((iVar8 != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0)) goto LAB_0c2aa032;
joined_r0x0c2aa1a2:
    if (iStack_2c == 0) {
      return 0;
    }
LAB_0c2aa142:
    iVar8 = FUN_0c29e350(param_3,0x2cbea800,8);
    if (iVar8 != 0) {
      return iVar8;
    }
    uVar7 = 0x2ccef414;
    iVar8 = 0;
LAB_0c2aa156:
    iVar2 = FUN_0c29e4a8(param_3,0x2cbf3b7c,uVar7,iStack_2c);
    if (iVar8 == -1) {
      return iVar2;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iStack_2c = 0;
  }
  iVar2 = param_3[1];
  uVar6 = param_3[2];
  uVar11 = param_3[3];
  uVar12 = iVar2 + 3;
  iVar8 = *param_3;
  if (uVar11 < uVar12) {
    (*pcRam200d3014)(iVar8);
LAB_0c29e3da:
    iVar8 = 0x1b;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  else {
    uVar1 = uVar6;
    if (uVar6 == 0) {
      if (uVar11 < 0x20) goto LAB_0c29e386;
      if (uVar12 < 0x20) {
        uVar12 = 0x20;
      }
LAB_0c29e38a:
      iVar8 = (*pcRam200d3010)(iVar8,uVar12,uVar6,pcRam200d3010,iStack_2c,unaff_r4,unaff_r5,unaff_r6
                               ,unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11,in_lr);
      if (iVar8 == 0) {
        (*pcRam200d3014)(*param_3);
        goto LAB_0c29e3da;
      }
      param_3[2] = uVar12;
      *param_3 = iVar8;
    }
    else {
      for (; uVar1 < uVar12; uVar1 = uVar1 * 2) {
      }
      if (uVar1 <= uVar11) {
        uVar11 = uVar1;
      }
LAB_0c29e386:
      uVar12 = uVar11;
      if (uVar6 != uVar12) goto LAB_0c29e38a;
    }
    func_0x0c595e30(iVar8 + iVar2,0x2ccf4404,2);
    iVar8 = 0;
    param_3[1] = iVar2 + 2;
    *(undefined1 *)(*param_3 + iVar2 + 2) = 0;
  }
  return iVar8;
}


