// FUN_0c45a064 @ 0xc45a064  (thumb)

undefined4 FUN_0c45a064(char *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9abe0,0x2cb9886c,0x2cd20668);
    return 0;
  }
  if (bRam201108f1 < 0xb) {
    if (iRam201108e8 == 0) {
      FUN_0c130d20(3,0x2cb9aa2c,0x2cb9886c,0x2cd20594);
    }
    else if ((((((bRam20110578 - 2 < 2) && (*(char *)(iRam201108e8 + 0x38) == *param_1)) &&
               (*(char *)(iRam201108e8 + 0x39) == param_1[1])) &&
              (((*(char *)(iRam201108e8 + 0x3a) == param_1[2] &&
                (*(char *)(iRam201108e8 + 0x3b) == param_1[3])) &&
               ((*(char *)(iRam201108e8 + 0x3c) == param_1[4] &&
                ((*(char *)(iRam201108e8 + 0x3d) == param_1[5] &&
                 (*(char *)(iRam201108e8 + 0x3e) == param_1[6])))))))) &&
             ((*(char *)(iRam201108e8 + 0x3f) == param_1[7] &&
              (((((*(char *)(iRam201108e8 + 0x40) == param_1[8] &&
                  (*(char *)(iRam201108e8 + 0x41) == param_1[9])) &&
                 (*(char *)(iRam201108e8 + 0x42) == param_1[10])) &&
                ((*(char *)(iRam201108e8 + 0x43) == param_1[0xb] &&
                 (*(char *)(iRam201108e8 + 0x44) == param_1[0xc])))) &&
               (*(char *)(iRam201108e8 + 0x45) == param_1[0xd])))))) &&
            ((*(char *)(iRam201108e8 + 0x46) == param_1[0xe] &&
             (*(char *)(iRam201108e8 + 0x47) == param_1[0xf])))) {
      if (pcRam2011050c == (code *)0x0) {
        FUN_0c130d20(3,0x2cb9abf4,0x2cb9886c,0x2cd20668);
        return 0;
      }
      if (bRam201108f1 == 0) {
        uVar1 = (ushort)uRam2011060c;
      }
      else {
        uVar1 = *(ushort *)((uint)(byte)(bRam201108f1 - 1) * 0x48 + 0x20110618);
      }
      if (uVar1 == 1) {
        (*pcRam2011050c)(4);
        func_0x0c4c8980(0x20110578,0,0x90);
        iRam201108e8 = 0;
      }
      else {
        if (uVar1 < 2) {
          FUN_0c130d20(3,0x2cb9ac18,0x2cb9886c,0x2cd20668,0);
          return 0;
        }
        (*pcRam2011050c)(6);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20594,bRam201108f1);
  }
  if ((uRam2011060c != 0) && (piRam201108e4 != (int *)0x0)) {
    uVar6 = 0;
    piVar7 = piRam201108e4;
    do {
      if ((((((char)piVar7[0xe] == *param_1) && (param_1[1] == *(char *)((int)piVar7 + 0x39))) &&
           (*(char *)((int)piVar7 + 0x3a) == param_1[2])) &&
          (((((*(char *)((int)piVar7 + 0x3b) == param_1[3] && ((char)piVar7[0xf] == param_1[4])) &&
             ((*(char *)((int)piVar7 + 0x3d) == param_1[5] &&
              ((*(char *)((int)piVar7 + 0x3e) == param_1[6] &&
               (*(char *)((int)piVar7 + 0x3f) == param_1[7])))))) &&
            ((char)piVar7[0x10] == param_1[8])) &&
           ((((*(char *)((int)piVar7 + 0x41) == param_1[9] &&
              (*(char *)((int)piVar7 + 0x42) == param_1[10])) &&
             (*(char *)((int)piVar7 + 0x43) == param_1[0xb])) &&
            (((char)piVar7[0x11] == param_1[0xc] && (*(char *)((int)piVar7 + 0x45) == param_1[0xd]))
            )))))) &&
         ((*(char *)((int)piVar7 + 0x46) == param_1[0xe] &&
          (*(char *)((int)piVar7 + 0x47) == param_1[0xf])))) {
        FUN_0c130bd8(0x201103b0,0x2cb76fc8,0x80);
        puVar8 = (undefined1 *)((int)piVar7 + 0x37);
        do {
          uStack_2c = 0;
          uStack_2a = 0;
          puVar8 = puVar8 + 1;
          FUN_0c12a8bc(&uStack_2c,3,0x2cc1736c,*puVar8);
          cz0J(0x201103b0,&uStack_2c);
        } while (puVar8 != (undefined1 *)((int)piVar7 + 0x47));
        iVar2 = FUN_0c112444(0x201103b0);
        if (iVar2 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb9ac34,0x2cb9886c,0x2cd20668,*puVar3);
          return 0;
        }
        uRam2011060c = uRam2011060c - 1;
        if ((*(char *)((int)piVar7 + 0xe) != '\0') && (cRam20110611 != '\0')) {
          bVar4 = 0;
          piVar5 = piVar7 + 3;
          do {
            piVar5 = piVar5 + 1;
            if ((*piVar5 == iRam20110614) && (iRam20110618 != 0)) {
              iRam20110618 = iRam20110618 + -1;
            }
            if (cRam20110611 != '\x01') {
              if ((iRam2011065c == *piVar5) && (iRam20110660 != 0)) {
                iRam20110660 = iRam20110660 + -1;
              }
              if (cRam20110611 != '\x02') {
                if ((iRam201106a4 == *piVar5) && (iRam201106a8 != 0)) {
                  iRam201106a8 = iRam201106a8 + -1;
                }
                if (cRam20110611 != '\x03') {
                  if ((iRam201106ec == *piVar5) && (iRam201106f0 != 0)) {
                    iRam201106f0 = iRam201106f0 + -1;
                  }
                  if (cRam20110611 != '\x04') {
                    if ((iRam20110734 == *piVar5) && (iRam20110738 != 0)) {
                      iRam20110738 = iRam20110738 + -1;
                    }
                    if (cRam20110611 != '\x05') {
                      if ((iRam2011077c == *piVar5) && (iRam20110780 != 0)) {
                        iRam20110780 = iRam20110780 + -1;
                      }
                      if (cRam20110611 != '\x06') {
                        if ((*piVar5 == iRam201107c4) && (iRam201107c8 != 0)) {
                          iRam201107c8 = iRam201107c8 + -1;
                        }
                        if (cRam20110611 != '\a') {
                          if ((*piVar5 == iRam2011080c) && (iRam20110810 != 0)) {
                            iRam20110810 = iRam20110810 + -1;
                          }
                          if (cRam20110611 != '\b') {
                            if ((*piVar5 == iRam20110854) && (iRam20110858 != 0)) {
                              iRam20110858 = iRam20110858 + -1;
                            }
                            if (((cRam20110611 != '\t') && (*piVar5 == iRam2011089c)) &&
                               (iRam201108a0 != 0)) {
                              iRam201108a0 = iRam201108a0 + -1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            bVar4 = bVar4 + 1;
          } while (bVar4 < *(byte *)((int)piVar7 + 0xe));
        }
        if (piRam201108e4[1] == 0) {
          piRam201108e4 = (int *)0x0;
        }
        else {
          iVar2 = *piVar7;
          piVar5 = (int *)piVar7[1];
          if (*(int *)(iVar2 + 4) == 0) {
            *piVar5 = *piRam201108e4;
            piRam201108e4 = (int *)piVar7[1];
          }
          else if (piVar5 == (int *)0x0) {
            *piRam201108e4 = iVar2;
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          else {
            *(int **)(iVar2 + 4) = piVar5;
            *piVar5 = *piVar7;
          }
        }
        aod_alarm_cb(piVar7);
        return 1;
      }
      uVar6 = uVar6 + 1 & 0xffff;
      piVar7 = (int *)piVar7[1];
    } while ((uVar6 < uRam2011060c) && (piVar7 != (int *)0x0));
  }
  return 0;
}


