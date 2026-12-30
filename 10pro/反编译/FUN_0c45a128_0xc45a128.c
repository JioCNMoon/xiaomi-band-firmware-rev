// FUN_0c45a128 @ 0xc45a128  (thumb)

undefined4 FUN_0c45a128(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *puVar6;
  undefined4 uVar7;
  int unaff_r7;
  int iVar8;
  int iVar9;
  uint in_r12;
  int iVar10;
  int iVar11;
  
  do {
    if ((((param_2 == *(byte *)(unaff_r6 + 10)) &&
         (*(char *)((int)unaff_r4 + 0x43) == *(char *)(unaff_r6 + 0xb))) &&
        ((char)unaff_r4[0x11] == *(char *)(unaff_r6 + 0xc))) &&
       (((*(char *)((int)unaff_r4 + 0x45) == *(char *)(unaff_r6 + 0xd) &&
         (*(char *)((int)unaff_r4 + 0x46) == *(char *)(unaff_r6 + 0xe))) &&
        (*(char *)((int)unaff_r4 + 0x47) == *(char *)(unaff_r6 + 0xf))))) {
      FUN_0c130bd8(0x201103b0,0x2cb76fc8,0x80);
      puVar6 = (undefined1 *)((int)unaff_r4 + 0x37);
      do {
        *(undefined2 *)(unaff_r7 + 0x1c) = 0;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0;
        puVar6 = puVar6 + 1;
        FUN_0c12a8bc(unaff_r7 + 0x1c,3,0x2cc1736c,*puVar6);
        cz0J(0x201103b0,unaff_r7 + 0x1c);
      } while (puVar6 != (undefined1 *)((int)unaff_r4 + 0x47));
      iVar2 = FUN_0c112444(0x201103b0);
      if (iVar2 < 0) {
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb9ac34,0x2cb9886c,0x2cd20668);
        return 0;
      }
      *(int *)(unaff_r5 + 0x9c) = *(int *)(unaff_r5 + 0x9c) + -1;
      if ((*(char *)((int)unaff_r4 + 0xe) != '\0') &&
         (cVar1 = *(char *)(unaff_r5 + 0xa1), cVar1 != '\0')) {
        bVar3 = 0;
        uVar7 = *(undefined4 *)(unaff_r5 + 0x134);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r5 + 0x254);
        iVar10 = *(int *)(unaff_r5 + 0xa4);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x29c);
        iVar11 = *(int *)(unaff_r5 + 0xec);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r5 + 0x2e4);
        iVar2 = *(int *)(unaff_r5 + 0x17c);
        iVar8 = *(int *)(unaff_r5 + 0x1c4);
        iVar9 = *(int *)(unaff_r5 + 0x20c);
        piVar5 = unaff_r4 + 3;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r5 + 0x32c);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
        do {
          piVar5 = piVar5 + 1;
          if ((*piVar5 == iVar10) && (*(int *)(unaff_r5 + 0xa8) != 0)) {
            *(int *)(unaff_r5 + 0xa8) = *(int *)(unaff_r5 + 0xa8) + -1;
          }
          if (cVar1 != '\x01') {
            if ((iVar11 == *piVar5) && (*(int *)(unaff_r5 + 0xf0) != 0)) {
              *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + -1;
            }
            if (cVar1 != '\x02') {
              if ((*(int *)(unaff_r7 + 0x14) == *piVar5) && (*(int *)(unaff_r5 + 0x138) != 0)) {
                *(int *)(unaff_r5 + 0x138) = *(int *)(unaff_r5 + 0x138) + -1;
              }
              if (cVar1 != '\x03') {
                if ((iVar2 == *piVar5) && (*(int *)(unaff_r5 + 0x180) != 0)) {
                  *(int *)(unaff_r5 + 0x180) = *(int *)(unaff_r5 + 0x180) + -1;
                }
                if (cVar1 != '\x04') {
                  if ((iVar8 == *piVar5) && (*(int *)(unaff_r5 + 0x1c8) != 0)) {
                    *(int *)(unaff_r5 + 0x1c8) = *(int *)(unaff_r5 + 0x1c8) + -1;
                  }
                  if (cVar1 != '\x05') {
                    if ((iVar9 == *piVar5) && (*(int *)(unaff_r5 + 0x210) != 0)) {
                      *(int *)(unaff_r5 + 0x210) = *(int *)(unaff_r5 + 0x210) + -1;
                    }
                    if (cVar1 != '\x06') {
                      if ((*piVar5 == *(int *)(unaff_r7 + 0x10)) && (*(int *)(unaff_r5 + 600) != 0))
                      {
                        *(int *)(unaff_r5 + 600) = *(int *)(unaff_r5 + 600) + -1;
                      }
                      if (cVar1 != '\a') {
                        if ((*piVar5 == *(int *)(unaff_r7 + 0xc)) &&
                           (*(int *)(unaff_r5 + 0x2a0) != 0)) {
                          *(int *)(unaff_r5 + 0x2a0) = *(int *)(unaff_r5 + 0x2a0) + -1;
                        }
                        if (cVar1 != '\b') {
                          if ((*piVar5 == *(int *)(unaff_r7 + 8)) &&
                             (*(int *)(unaff_r5 + 0x2e8) != 0)) {
                            *(int *)(unaff_r5 + 0x2e8) = *(int *)(unaff_r5 + 0x2e8) + -1;
                          }
                          if (((cVar1 != '\t') && (*piVar5 == *(int *)(unaff_r7 + 4))) &&
                             (*(int *)(unaff_r5 + 0x330) != 0)) {
                            *(int *)(unaff_r5 + 0x330) = *(int *)(unaff_r5 + 0x330) + -1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          bVar3 = bVar3 + 1;
        } while (bVar3 < *(byte *)((int)unaff_r4 + 0xe));
      }
      piVar5 = *(int **)(unaff_r5 + 0x374);
      if (piVar5[1] == 0) {
        *(undefined4 *)(unaff_r5 + 0x374) = 0;
      }
      else {
        iVar2 = *unaff_r4;
        piVar4 = (int *)unaff_r4[1];
        if (*(int *)(iVar2 + 4) == 0) {
          *piVar4 = *piVar5;
          *(int *)(unaff_r5 + 0x374) = unaff_r4[1];
        }
        else if (piVar4 == (int *)0x0) {
          *piVar5 = iVar2;
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        else {
          *(int **)(iVar2 + 4) = piVar4;
          *piVar4 = *unaff_r4;
        }
      }
      aod_alarm_cb(unaff_r4);
      return 1;
    }
    do {
      param_4 = param_4 + 1 & 0xffff;
      unaff_r4 = (int *)unaff_r4[1];
      if (param_1 <= param_4) {
        return 0;
      }
      if (unaff_r4 == (int *)0x0) {
        return 0;
      }
    } while ((((*(byte *)(unaff_r4 + 0xe) != in_r12) ||
              (*(char *)(unaff_r6 + 1) != *(char *)((int)unaff_r4 + 0x39))) ||
             (((*(char *)((int)unaff_r4 + 0x3a) != *(char *)(unaff_r6 + 2) ||
               (((*(char *)((int)unaff_r4 + 0x3b) != *(char *)(unaff_r6 + 3) ||
                 ((char)unaff_r4[0xf] != *(char *)(unaff_r6 + 4))) ||
                (*(char *)((int)unaff_r4 + 0x3d) != *(char *)(unaff_r6 + 5))))) ||
              ((*(char *)((int)unaff_r4 + 0x3e) != *(char *)(unaff_r6 + 6) ||
               (*(char *)((int)unaff_r4 + 0x3f) != *(char *)(unaff_r6 + 7))))))) ||
            (((char)unaff_r4[0x10] != *(char *)(unaff_r6 + 8) ||
             (*(char *)((int)unaff_r4 + 0x41) != *(char *)(unaff_r6 + 9)))));
    param_2 = (uint)*(byte *)((int)unaff_r4 + 0x42);
  } while( true );
}


