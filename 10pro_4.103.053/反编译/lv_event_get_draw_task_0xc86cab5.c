// lv_event_get_draw_task @ 0xc86cab5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * lv_event_get_draw_task(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar15;
  undefined4 auStackY_220 [128];
  
  if (*_DAT_0c86cb9c != 0) {
    piVar8 = (int *)func_0x0c869b94();
    param_1 = (int *)0x0;
    if (piVar8 != (int *)0x0) {
      *_DAT_0c86cba0 = (char)param_2;
      if (param_2 != 0) {
        func_0x0c8aac0c();
        piVar8 = (int *)func_0x0c869e50(piVar8);
        pcVar6 = _DAT_0c8aac08;
        uVar5 = _DAT_0c8aac00;
        pcVar4 = _DAT_0c8aabfc;
        if (iRam20116f1c < 1) {
          func_0x0ca3dfe4(0x2ccc517c,0x2f,0);
          *(undefined4 *)((int)auStackY_220 + unaff_r5 + 0x218) =
               *(undefined4 *)(extraout_r3 + 0x70);
          if ((((iRam00000011 == 0) || (iRam00000015 == 0)) || (iRam0000001d == 0)) ||
             ((iRam00000021 == 0 ||
              (piVar8 = (int *)func_0x0c5971d0(_DAT_0c8aaca0), iVar12 = iRam0000001d,
              iVar9 = iRam00000019, iVar10 = iRam00000015, piVar8 == (int *)0x0)))) {
            return (int *)0x0;
          }
          *piVar8 = iRam00000011;
          piVar8[1] = iVar10;
          piVar8[2] = iVar9;
          piVar8[3] = iVar12;
          iVar12 = iRam0000002d;
          iVar9 = iRam00000029;
          iVar10 = iRam00000025;
          piVar8[4] = iRam00000021;
          piVar8[5] = iVar10;
          piVar8[6] = iVar9;
          piVar8[7] = iVar12;
          piVar8[8] = iRam00000031;
          return (int *)0x1;
        }
        iRam20116f1c = iRam20116f1c + -1;
        if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
          return piVar8;
        }
        iRam20116f1c = 1;
        do {
          cVar2 = *pcVar6;
          *pcVar4 = '\0';
          if ((cVar2 == '\0') && (piVar8 = (int *)func_0x0c5961e0(uVar5), piVar8 != (int *)0x0)) {
            uVar15 = 1;
            do {
              while( true ) {
                bVar1 = *(byte *)((int)piVar8 + 0x1d);
                if ((-1 < (int)((uint)bVar1 << 0x1f)) || (uVar15 == 0)) break;
                if (((bVar1 & 2) == 0) && ((code *)piVar8[2] != (code *)0x0)) {
                  (*(code *)piVar8[2])(*piVar8,1);
                  *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 2;
                }
                iVar10 = *piVar8;
                if ((code *)piVar8[6] != (code *)0x0) {
                  (*(code *)piVar8[6])(iVar10,0);
                  iVar10 = *piVar8;
                  if (((code *)piVar8[5] != (code *)0x0) && (iVar10 != 0)) {
                    iVar10 = (*(code *)piVar8[5])();
                    if (((int)((uint)*(byte *)((int)piVar8 + 0x1d) << 0x1d) < 0) ||
                       (iVar10 != piVar8[8])) {
                      *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) & 0xfb;
                      piVar8[8] = iVar10;
                      func_0x0c8f7474(0x72,piVar8,1);
                    }
                    iVar10 = *piVar8;
                  }
                }
                uVar15 = (*(code *)piVar8[1])(iVar10);
                if (uVar15 == 0) {
                  uVar15 = ~(uint)*(byte *)((int)piVar8 + 0x1d) & 1;
                }
LAB_0c8aab26:
                piVar8 = (int *)func_0x0c596278(uVar5,piVar8);
                if (piVar8 == (int *)0x0) goto LAB_0c8aaba0;
              }
              if (((bVar1 & 2) != 0) && ((code *)piVar8[2] != (code *)0x0)) {
                (*(code *)piVar8[2])(*piVar8,0);
                *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) & 0xfd;
              }
              if ((code *)piVar8[6] == (code *)0x0) goto LAB_0c8aab26;
              (*(code *)piVar8[6])(*piVar8,1);
              if ((((code *)piVar8[5] == (code *)0x0) || (*piVar8 == 0)) ||
                 ((iVar10 = (*(code *)piVar8[5])(),
                  (int)((uint)*(byte *)((int)piVar8 + 0x1d) << 0x1d) < 0 && (iVar10 == piVar8[8]))))
              goto LAB_0c8aab26;
              *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 4;
              piVar8[8] = iVar10;
              func_0x0c8f7474(0x72,piVar8,1);
              piVar8 = (int *)func_0x0c596278(uVar5,piVar8);
            } while (piVar8 != (int *)0x0);
          }
LAB_0c8aaba0:
          puVar11 = (undefined4 *)func_0x0c5961e0(uVar5);
          bVar3 = true;
          while (puVar11 != (undefined4 *)0x0) {
            while( true ) {
              iVar10 = (uint)*(byte *)((int)puVar11 + 0x1d) << 0x1f;
              pcVar13 = (code *)puVar11[3];
              if ((iVar10 < 0) && (bVar3)) break;
              (*pcVar13)(*puVar11,0,pcVar13,iVar10,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                         unaff_r9);
              puVar11 = (undefined4 *)func_0x0c596278(uVar5,puVar11);
              if (puVar11 == (undefined4 *)0x0) goto LAB_0c8aabe6;
            }
            (*pcVar13)(*puVar11,1,pcVar13,iVar10,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                       unaff_r9);
            puVar11 = (undefined4 *)func_0x0c596278(uVar5,puVar11);
            bVar3 = false;
          }
LAB_0c8aabe6:
          if (*pcVar4 == '\0') {
            *_DAT_0c8aac04 = *_DAT_0c8aac04 + -1;
            return (int *)0x0;
          }
        } while( true );
      }
      iVar9 = func_0x0c8d9fa8();
      iVar10 = _DAT_0c86cba8;
      pcVar4 = _DAT_0c86cba4;
      if (iVar9 != 2) {
        do {
          while( true ) {
            cVar2 = *pcVar4;
            iVar9 = cVar2 + 0x3fffffff;
            if (cVar2 < 1) goto LAB_0c86cb7c;
            iVar12 = *(int *)(iVar10 + iVar9 * 4);
            *pcVar4 = cVar2 + -1;
            *(undefined4 *)(iVar10 + iVar9 * 4) = 0;
            if (iVar12 == 0) break;
            if ((*(int *)(iVar12 + 0x28) != 0) && (*(int *)(iVar12 + 0x38) != 0)) {
              func_0x0c870414();
            }
          }
        } while ((char)(cVar2 + -1) != '\0');
LAB_0c86cb7c:
        if ((piVar8[10] != 0) && (piVar8[0xe] != 0)) {
          func_0x0c870414();
        }
      }
      if (*(char *)((int)piVar8 + 0x2d) == '\x11') {
        piVar7 = piVar8;
        do {
          if ((code *)piVar7[0xf] != (code *)0x0) {
            (*(code *)piVar7[0xf])(piVar8,6,0);
            func_0x0c8f0d54(4,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5]);
            goto LAB_0c86cb5e;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        func_0x0c8f0d54(4,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5],0,param_4);
LAB_0c86cb5e:
        piVar7 = piVar8;
        do {
          if ((code *)piVar7[0x1a] != (code *)0x0) {
            (*(code *)piVar7[0x1a])(piVar8);
            break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        *(undefined1 *)((int)piVar8 + 0x2d) = 0x12;
      }
      if (piVar8 == (int *)0x0) {
        return (int *)0x0;
      }
      if ((*(char *)((int)piVar8 + 0x2d) != '\b') && (*(char *)((int)piVar8 + 0x2d) != '\x12')) {
        return piVar8;
      }
      piVar7 = piVar8;
      do {
        if ((code *)piVar7[0xf] != (code *)0x0) {
          (*(code *)piVar7[0xf])(piVar8,7,0);
          piVar7 = (int *)func_0x0c8f0d54(5,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5]);
          goto LAB_0c8697ca;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      piVar7 = (int *)func_0x0c8f0d54(5,*(undefined2 *)((int)piVar8 + 0x16),(short)piVar8[5],0,
                                      unaff_r4,unaff_r5);
LAB_0c8697ca:
      piVar14 = piVar8;
      do {
        if ((code *)piVar14[0x1b] != (code *)0x0) {
          piVar7 = (int *)(*(code *)piVar14[0x1b])(piVar8);
          break;
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
      *(undefined1 *)((int)piVar8 + 0x2d) = 9;
      return piVar7;
    }
  }
  return param_1;
}


