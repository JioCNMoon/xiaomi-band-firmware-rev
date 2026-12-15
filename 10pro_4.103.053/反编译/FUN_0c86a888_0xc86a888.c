// FUN_0c86a888 @ 0xc86a888  (thumb)

undefined4 * FUN_0c86a888(int *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  int unaff_r5;
  uint uVar10;
  
  if (param_1 == (int *)0x0) {
    puVar4 = (undefined4 *)FUN_0c8aac0c();
  }
  else {
    puVar4 = (undefined4 *)FUN_0c86a7ac(param_1[5],3);
    if (puVar4 != (undefined4 *)0x0) {
      return puVar4;
    }
    puVar4 = (undefined4 *)FUN_0c8aac0c();
    if (4 < *(byte *)((int)param_1 + 0x2d)) {
      piVar5 = param_1;
      if (*(byte *)((int)param_1 + 0x2d) == 0x11) {
        do {
          piVar9 = param_1;
          if ((code *)piVar5[0xf] != (code *)0x0) {
            (*(code *)piVar5[0xf])(param_1,6,0);
            FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
            goto LAB_0c86a924;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c86a924:
        do {
          if ((code *)piVar9[0x1a] != (code *)0x0) {
            (*(code *)piVar9[0x1a])(param_1);
            break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
        *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
      }
      puVar4 = (undefined4 *)FUN_0c869794(param_1);
      if (*(byte *)((int)param_1 + 0x2d) - 8 < 2) {
        puVar4 = (undefined4 *)FUN_0c8698e0(param_1);
      }
    }
    iVar6 = param_1[0x12];
    iVar8 = param_1[0x13];
    *(int *)(iVar6 + 0x4c) = iVar8;
    piVar5 = param_1;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x48) = iVar6;
    }
    do {
      if ((code *)piVar5[0xf] != (code *)0x0) {
        puVar4 = (undefined4 *)(*(code *)piVar5[0xf])(param_1,2,0);
        break;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if (iRam20116f1c < 1) {
    iVar6 = iRam20116f1c;
    FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
    *(undefined4 *)(&stack0xfffffff8 + unaff_r5) = *(undefined4 *)(iVar6 + 0x70);
    if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
       ((iRam00000021 != 0 &&
        (piVar5 = (int *)func_0x0c5971d0(0x200eb28c), iVar3 = iRam0000001d, iVar8 = iRam00000019,
        iVar6 = iRam00000015, piVar5 != (int *)0x0)))) {
      *piVar5 = iRam00000011;
      piVar5[1] = iVar6;
      piVar5[2] = iVar8;
      piVar5[3] = iVar3;
      iVar3 = iRam0000002d;
      iVar8 = iRam00000029;
      iVar6 = iRam00000025;
      piVar5[4] = iRam00000021;
      piVar5[5] = iVar6;
      piVar5[6] = iVar8;
      piVar5[7] = iVar3;
      piVar5[8] = iRam00000031;
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  iRam20116f1c = iRam20116f1c + -1;
  if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
    return puVar4;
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
              if (((int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0) || (iVar6 != piVar5[8]))
              {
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
           ((iVar6 = (*(code *)piVar5[5])(), (int)((uint)*(byte *)((int)piVar5 + 0x1d) << 0x1d) < 0
            && (iVar6 == piVar5[8])))) goto LAB_0c8aab26;
        *(byte *)((int)piVar5 + 0x1d) = *(byte *)((int)piVar5 + 0x1d) | 4;
        piVar5[8] = iVar6;
        FUN_0c8f7474(0x72,piVar5,1);
        piVar5 = (int *)func_0x0c596278(0x200eb28c,piVar5);
      } while (piVar5 != (int *)0x0);
    }
LAB_0c8aaba0:
    puVar4 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar2 = true;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      do {
        while( true ) {
          iVar6 = (uint)*(byte *)((int)puVar4 + 0x1d) << 0x1f;
          pcVar7 = (code *)puVar4[3];
          if ((iVar6 < 0) && (bVar2)) break;
          (*pcVar7)(*puVar4,0,pcVar7,iVar6,unaff_r4,unaff_r5);
          puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c8aabe6;
        }
        (*pcVar7)(*puVar4,1,pcVar7,iVar6,unaff_r4,unaff_r5);
        puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
        bVar2 = false;
      } while (puVar4 != (undefined4 *)0x0);
    }
LAB_0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return puVar4;
    }
  } while( true );
}


