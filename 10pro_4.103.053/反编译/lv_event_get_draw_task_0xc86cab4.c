// lv_event_get_draw_task @ 0xc86cab4  (thumb)

int * lv_event_get_draw_task(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar10;
  
  if ((sRam20116898 == 0) || (param_1 = (int *)FUN_0c869b94(), param_1 == (int *)0x0)) {
    return param_1;
  }
  uRam200eae8c = (undefined1)param_2;
  if (param_2 != 0) {
    FUN_0c8aac0c();
    piVar5 = (int *)FUN_0c869e50(param_1);
    if (iRam20116f1c < 1) {
      iVar6 = iRam20116f1c;
      FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
      *(undefined4 *)(&stack0xfffffff8 + unaff_r5) = *(undefined4 *)(iVar6 + 0x70);
      if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
         ((iRam00000021 != 0 &&
          (piVar5 = (int *)func_0x0c5971d0(0x200eb28c), iVar4 = iRam0000001d, iVar7 = iRam00000019,
          iVar6 = iRam00000015, piVar5 != (int *)0x0)))) {
        *piVar5 = iRam00000011;
        piVar5[1] = iVar6;
        piVar5[2] = iVar7;
        piVar5[3] = iVar4;
        iVar4 = iRam0000002d;
        iVar7 = iRam00000029;
        iVar6 = iRam00000025;
        piVar5[4] = iRam00000021;
        piVar5[5] = iVar6;
        piVar5[6] = iVar7;
        piVar5[7] = iVar4;
        piVar5[8] = iRam00000031;
        return (int *)0x1;
      }
      return (int *)0x0;
    }
    iRam20116f1c = iRam20116f1c + -1;
    if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
      return piVar5;
    }
    iRam20116f1c = 1;
    do {
      cRam20116f18 = '\0';
      if ((cRam20116f20 == '\0') &&
         (piVar5 = (int *)func_0x0c5961e0(0x200eb28c), piVar5 != (int *)0x0)) {
        uVar10 = 1;
        do {
          while( true ) {
            bVar1 = *(byte *)((int)piVar5 + 0x1d);
            if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar10 == 0)) break;
            if (((bVar1 & 2) == 0) && ((code *)piVar5[2] != (code *)0x0)) {
              (*(code *)piVar5[2])(*piVar5,1);
              *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 2;
            }
            iVar6 = *piVar5;
            if ((code *)piVar5[6] != (code *)0x0) {
              (*(code *)piVar5[6])(iVar6,0);
              iVar6 = *piVar5;
              if (((code *)piVar5[5] != (code *)0x0) && (iVar6 != 0)) {
                iVar6 = (*(code *)piVar5[5])();
                if (((int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0) || (iVar6 != piVar5[8])
                   ) {
                  *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfb;
                  piVar5[8] = iVar6;
                  FUN_0c8f7474(0x72,piVar5,1);
                }
                iVar6 = *piVar5;
              }
            }
            uVar10 = (*(code *)piVar5[1])(iVar6);
            if (uVar10 == 0) {
              uVar10 = ~(uint)*(byte *)((int)piVar5 + 0x1d) & 1;
            }
LAB_0c8aab26:
            piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
            if (piVar5 == (int *)0x0) goto LAB_0c8aaba0;
          }
          if (((bVar1 & 2) != 0) && ((code *)piVar5[2] != (code *)0x0)) {
            (*(code *)piVar5[2])(*piVar5,0);
            *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) & 0xfd;
          }
          if ((code *)piVar5[6] == (code *)0x0) goto LAB_0c8aab26;
          (*(code *)piVar5[6])(*piVar5,1);
          if ((((code *)piVar5[5] == (code *)0x0) || (*piVar5 == 0)) ||
             ((iVar6 = (*(code *)piVar5[5])(),
              (int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0 && (iVar6 == piVar5[8]))))
          goto LAB_0c8aab26;
          *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 4;
          piVar5[8] = iVar6;
          FUN_0c8f7474(0x72,piVar5,1);
          piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
        } while (piVar5 != (int *)0x0);
      }
LAB_0c8aaba0:
      piVar5 = (int *)func_0x0c5961e0(0x200eb28c);
      bVar3 = true;
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        do {
          while( true ) {
            iVar6 = (uint)*(byte *)((int)piVar5 + 0x1d) << 0x1f;
            pcVar8 = (code *)piVar5[3];
            if ((iVar6 < 0) && (bVar3)) break;
            (*pcVar8)(*piVar5,0,pcVar8,iVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
            piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
            if (piVar5 == (int *)0x0) goto LAB_0c8aabe6;
          }
          (*pcVar8)(*piVar5,1,pcVar8,iVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
          piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
          bVar3 = false;
        } while (piVar5 != (int *)0x0);
      }
LAB_0c8aabe6:
      if (cRam20116f18 == '\0') {
        iRam20116f1c = iRam20116f1c + -1;
        return piVar5;
      }
    } while( true );
  }
  iVar6 = norflash_calib_seq_pattern_valid_4();
  if (iVar6 != 2) {
    do {
      while( true ) {
        iVar6 = cRam201168e0 + 0x3fffffff;
        cVar2 = cRam201168e0 + -1;
        if (cRam201168e0 < 1) goto LAB_0c86cb7c;
        iVar7 = *(int *)(iVar6 * 4 + 0x201168e4);
        cRam201168e0 = cVar2;
        *(undefined4 *)(iVar6 * 4 + 0x201168e4) = 0;
        if (iVar7 == 0) break;
        if ((*(int *)(iVar7 + 0x28) != 0) && (*(int *)(iVar7 + 0x38) != 0)) {
          FUN_0c870414();
        }
      }
    } while (cVar2 != '\0');
LAB_0c86cb7c:
    if ((param_1[10] != 0) && (param_1[0xe] != 0)) {
      FUN_0c870414();
    }
  }
  piVar5 = param_1;
  if (*(char *)((int)param_1 + 0x2d) == '\x11') {
    do {
      piVar9 = param_1;
      if ((code *)piVar5[0xf] != (code *)0x0) {
        (*(code *)piVar5[0xf])(param_1,6,0);
        FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c86cb66;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5],0,param_4);
LAB_0c86cb66:
    do {
      if ((code *)piVar9[0x1a] != (code *)0x0) {
        (*(code *)piVar9[0x1a])(param_1);
        break;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
  }
  if (param_1 == (int *)0x0) {
    return param_1;
  }
  piVar5 = param_1;
  if ((*(char *)((int)param_1 + 0x2d) != '\b') && (*(char *)((int)param_1 + 0x2d) != '\x12')) {
    return param_1;
  }
  do {
    piVar9 = param_1;
    if ((code *)piVar5[0xf] != (code *)0x0) {
      (*(code *)piVar5[0xf])(param_1,7,0);
      piVar5 = (int *)FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
      goto LAB_0c8697d2;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  piVar5 = (int *)FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5],0,unaff_r4,
                               unaff_r5);
LAB_0c8697d2:
  do {
    if ((code *)piVar9[0x1b] != (code *)0x0) {
      piVar5 = (int *)(*(code *)piVar9[0x1b])(param_1);
      break;
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
  *(undefined1 *)((int)param_1 + 0x2d) = 9;
  return piVar5;
}


