// FUN_0c2c0550 @ 0xc2c0550  (thumb)

void FUN_0c2c0550(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 0x11c);
  if (((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x44) & 3) == 0) || (*(char *)(iVar8 + 0x30) != '\x01'))
  {
    uVar2 = param_6;
    if ((*(char *)(iVar7 + 0x1c2) < '\0') || (0x13 < *(byte *)(iVar7 + 0x311))) {
      if (param_2 == -1) {
        if (param_6 != 0xffffffff) {
          uVar2 = *(uint *)(iVar7 + (param_6 + 0x4a) * 4);
        }
      }
      else {
        uVar2 = *(uint *)(iVar7 + (param_2 + 0x4a) * 4);
      }
      *(uint *)(iVar7 + 0x1e0) = uVar2;
    }
    else {
      if (param_2 == -1) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(iVar7 + (param_2 + 0x4a) * 4);
      }
      *(undefined4 *)(iVar7 + 0x1e0) = uVar4;
      if (param_6 != 0xffffffff) {
        uVar2 = *(uint *)(iVar7 + (param_6 + 0x4a) * 4);
      }
    }
    *(uint *)(iVar7 + 0x1e4) = uVar2;
LAB_0c2c05c4:
    *(int *)(param_1 + 0x88) = param_3;
    *(int *)(param_1 + 0x8c) = param_4;
    param_5 = param_5 & 1;
    uVar2 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
    *(byte *)(param_1 + 0x127) = (byte)uVar2 | (byte)param_5;
    uVar2 = uVar2 | param_5;
    if (-1 < (int)(param_5 << 0x1f)) goto LAB_0c2c05da;
  }
  else {
    if (param_2 == -1) {
      if (param_6 != 0xffffffff) {
        uVar4 = *(undefined4 *)(iVar7 + (param_6 + 0x4a) * 4);
        param_6 = 0;
        *(undefined4 *)(iVar7 + 0x1e0) = uVar4;
        *(undefined4 *)(iVar7 + 0x1e4) = uVar4;
        goto LAB_0c2c05c4;
      }
      *(undefined4 *)(iVar7 + 0x1e0) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x1e4) = 0xffffffff;
      *(int *)(param_1 + 0x88) = param_3;
      *(int *)(param_1 + 0x8c) = param_4;
      param_5 = param_5 & 1;
      uVar2 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
      *(byte *)(param_1 + 0x127) = (byte)uVar2 | (byte)param_5;
      uVar2 = uVar2 | param_5;
      if (param_5 != 0) goto LAB_0c2c0608;
      param_6 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar7 + (param_2 + 0x4a) * 4);
      *(undefined4 *)(iVar7 + 0x1e0) = uVar4;
      *(undefined4 *)(iVar7 + 0x1e4) = uVar4;
      *(int *)(param_1 + 0x88) = param_3;
      *(int *)(param_1 + 0x8c) = param_4;
      param_6 = param_5 & 1;
      uVar2 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
      *(byte *)(param_1 + 0x127) = (byte)uVar2 | (byte)param_6;
      uVar2 = uVar2 | param_6;
      if (param_6 != 0) {
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 1;
        goto LAB_0c2c0608;
      }
    }
LAB_0c2c05da:
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
    if ((int)(uint)(param_3 == 0) <= param_4) {
      FUN_0c2b8324(param_1);
      uVar2 = (uint)*(byte *)(param_1 + 0x127);
      if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c2c05f2;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      return;
    }
  }
LAB_0c2c05f2:
  if (param_2 != -1) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 1;
  }
  if (param_6 == 0xffffffff) {
    return;
  }
LAB_0c2c0608:
  if (*(char *)(param_1 + 0xce0) < '\0') {
    if (((*(uint *)(*(int *)(iVar7 + 0x1c4) + 0x44) & 3) != 0) &&
       (*(char *)(iVar8 + 0x30) == '\x02')) {
      *(undefined1 *)(param_1 + 0xf8) = 1;
      FUN_0c2be79c(&iStack_30);
      *(int *)(param_1 + 0xe8) = iStack_30;
      *(undefined4 *)(param_1 + 0xec) = uStack_2c;
      *(undefined4 *)(param_1 + 0xf0) = uStack_28;
      *(undefined4 *)(param_1 + 0xf4) = uStack_24;
      iVar7 = *(int *)(param_1 + 0x634);
      iVar8 = *(int *)(param_1 + 0x78);
      if (iVar8 != 0) {
        FUN_0c2be79c(&uStack_38);
        iVar5 = 1000;
        lVar10 = FUN_0ca9dcb8(iVar7,iVar7 >> 0x1f,1000,0);
        uStack_38 = lVar10 + CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
        iStack_30 = iVar5 * 1000 + iStack_30;
        if (999999 < iStack_30) {
          uStack_38 = uStack_38 + 1;
          iStack_30 = iStack_30 + -1000000;
        }
        iVar7 = param_1 + 0x978;
        for (piVar3 = *(int **)(param_1 + 0x978); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
          if (*(char *)(*piVar3 + 0x20) == '\0') {
            FUN_0c2ad9f0(iVar7,piVar3,0);
            break;
          }
        }
        *(longlong *)(param_1 + 0x998) = uStack_38;
        *(int *)(param_1 + 0x9a0) = iStack_30;
        *(undefined4 *)(param_1 + 0x9a4) = uStack_2c;
        *(undefined1 *)(param_1 + 0x9a8) = 0;
        piVar3 = (int *)FUN_0c2adab0(iVar7);
        if ((piVar3 != (int *)0x0) && (piVar3 = *(int **)(param_1 + 0x978), piVar3 != (int *)0x0)) {
          piVar1 = piVar3;
          piVar3 = (int *)0x0;
          do {
            piVar9 = piVar1;
            iVar5 = *piVar9;
            uVar11 = FUN_0c2be7e4(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                                  *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                                  *(undefined4 *)(param_1 + 0x998),*(undefined4 *)(param_1 + 0x99c),
                                  *(undefined4 *)(param_1 + 0x9a0),*(undefined4 *)(param_1 + 0x9a4))
            ;
            if ((int)(uint)((int)uVar11 == 0) <= (int)((ulonglong)uVar11 >> 0x20)) break;
            piVar1 = (int *)piVar9[2];
            piVar3 = piVar9;
          } while ((int *)piVar9[2] != (int *)0x0);
        }
        plVar6 = (longlong *)(param_1 + 0x940);
        FUN_0c2ad9a8(iVar7,piVar3,param_1 + 0x988);
        if ((*(int *)(param_1 + 0x940) != 0 || *(int *)(param_1 + 0x944) != 0) ||
           (*(int *)(param_1 + 0x948) != 0)) {
          uVar11 = FUN_0c2be7e4((undefined4)uStack_38,uStack_38._4_4_,iStack_30,uStack_2c,
                                *(undefined4 *)plVar6,*(undefined4 *)(param_1 + 0x944),
                                *(undefined4 *)(param_1 + 0x948),*(undefined4 *)(param_1 + 0x94c));
          if ((int)(uint)((int)uVar11 == 0) <= (int)((ulonglong)uVar11 >> 0x20)) {
            return;
          }
          iVar7 = FUN_0c2be344(*(undefined4 *)(iVar8 + 0x6c),param_1 + 0x950,iVar8 + 0x6c);
          if ((iVar7 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
            FUN_0c29ce60(param_1,0x2cbeb790,iVar7);
          }
        }
        *plVar6 = uStack_38;
        *(int *)(param_1 + 0x948) = iStack_30;
        *(undefined4 *)(param_1 + 0x94c) = uStack_2c;
        *(int *)(param_1 + 0x970) = param_1;
        uVar4 = FUN_0c2be220(*(undefined4 *)plVar6,*(undefined4 *)(param_1 + 0x944),
                             *(undefined4 *)(param_1 + 0x948),*(undefined4 *)(param_1 + 0x94c),
                             *(undefined4 *)(iVar8 + 0x6c),param_1 + 0x950);
        *(undefined4 *)(iVar8 + 0x6c) = uVar4;
      }
      return;
    }
    *(undefined1 *)(param_1 + 0xf8) = 2;
  }
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
  return;
}


