// start_alarm @ 0xc609561  (thumb)

/* WARNING: Possible PIC construction at 0x0c609864: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void start_alarm(int param_1)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  
  piVar3 = (int *)func_0x0c5fa648();
  if (*piVar3 == 0) {
    puVar4 = (undefined4 *)func_0x0c5fa648();
    uVar5 = func_0x0c596910(0x34);
    *puVar4 = uVar5;
    piVar3 = (int *)func_0x0c5fa648();
    if (*piVar3 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6098d4,_DAT_0c6098c8);
      return;
    }
    puVar4 = (undefined4 *)func_0x0c5fa648();
    puVar4 = (undefined4 *)*puVar4;
    uVar5 = func_0x0c5fc8d0();
    *puVar4 = uVar5;
    puVar4 = (undefined4 *)func_0x0c5fa648();
    if (*(int *)*puVar4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6098d8,_DAT_0c6098c8);
      piVar3 = (int *)func_0x0c5fa648();
      if (*piVar3 == 0) {
        puVar4 = (undefined4 *)func_0x0c5fa648();
        *puVar4 = 0;
        puVar4 = (undefined4 *)func_0x0c5fa648();
        *puVar4 = 0;
        return;
      }
      puVar4 = (undefined4 *)func_0x0c5fa648();
      piVar3 = (int *)*puVar4;
SUB_0c596b38:
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596b3c)(piVar3);
      return;
    }
    puVar4 = (undefined4 *)func_0x0c5fa648();
    pcVar9 = *(code **)(*(int *)*puVar4 + 0x24);
    puVar4 = (undefined4 *)func_0x0c5fa648();
    uVar5 = *(undefined4 *)*puVar4;
    puVar4 = (undefined4 *)func_0x0c5fa648();
    uVar10 = *puVar4;
    piVar3 = (int *)func_0x0c5fa648();
    iVar8 = *piVar3;
    uVar5 = (*pcVar9)(uVar5,_DAT_0c6098bc,0,uVar10);
    *(undefined4 *)(iVar8 + 4) = uVar5;
    puVar4 = (undefined4 *)func_0x0c5fa648();
    pcVar9 = *(code **)(*(int *)*puVar4 + 0x28);
    puVar4 = (undefined4 *)func_0x0c5fa648();
    uVar5 = *(undefined4 *)*puVar4;
    puVar4 = (undefined4 *)func_0x0c5fa648();
    uVar10 = *puVar4;
    piVar3 = (int *)func_0x0c5fa648();
    iVar8 = *piVar3;
    uVar5 = (*pcVar9)(uVar5,_DAT_0c6098c0,0,uVar10);
    *(undefined4 *)(iVar8 + 8) = uVar5;
    piVar3 = (int *)func_0x0c5fa648();
    if ((*(int *)(*piVar3 + 4) == 0) ||
       (piVar3 = (int *)func_0x0c5fa648(), *(int *)(*piVar3 + 8) == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c6098cc,_DAT_0c6098c8);
      puVar4 = (undefined4 *)func_0x0c5fa648();
      piVar3 = (int *)*puVar4;
      puVar4 = (undefined4 *)func_0x0c5fa648();
      *puVar4 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      *(undefined1 *)(piVar3 + 0xc) = 0;
      if (*piVar3 != 0) {
        (**(code **)(*piVar3 + 0x10))();
        func_0x0c5fc91c(*piVar3);
      }
      goto SUB_0c596b38;
    }
  }
  piVar3 = (int *)func_0x0c5fa648();
  iVar8 = *piVar3;
  if (param_1 == *(int *)(iVar8 + 0xc)) goto LAB_0c60960a;
  iVar7 = *(int *)(iVar8 + 0x10);
  if (*(int *)(iVar8 + 0xc) == 0) {
    if (param_1 == iVar7) goto LAB_0c60960a;
    if (iVar7 == 0) {
      if (param_1 == *(int *)(iVar8 + 0x14)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x14) == 0) {
        iVar7 = 0;
        goto LAB_0c60974a;
      }
      if (param_1 == *(int *)(iVar8 + 0x18)) goto LAB_0c60960a;
      iVar7 = 0;
      if (*(int *)(iVar8 + 0x18) == 0) {
        iVar7 = 0;
        goto LAB_0c609786;
      }
LAB_0c6095c2:
      if (param_1 == *(int *)(iVar8 + 0x1c)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x1c) == 0) {
        if (iVar7 != -1) goto LAB_0c609762;
        if (param_1 == *(int *)(iVar8 + 0x20)) goto LAB_0c60960a;
        if (*(int *)(iVar8 + 0x20) == 0) {
          iVar7 = 4;
          goto LAB_0c6097a0;
        }
        if (param_1 == *(int *)(iVar8 + 0x24)) goto LAB_0c60960a;
        if (*(int *)(iVar8 + 0x24) != 0) {
          iVar7 = 4;
          goto LAB_0c6095e6;
        }
        iVar7 = 4;
        goto LAB_0c60977a;
      }
LAB_0c6095ce:
      if (param_1 == *(int *)(iVar8 + 0x20)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x20) != 0) goto LAB_0c6095da;
      if (iVar7 != -1) goto LAB_0c6097a0;
      if (param_1 == *(int *)(iVar8 + 0x24)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x24) == 0) {
        iVar7 = 5;
        goto LAB_0c60977a;
      }
      if (param_1 == *(int *)(iVar8 + 0x28)) goto LAB_0c60960a;
      iVar7 = 5;
    }
    else {
      if (*(int *)(iVar8 + 0x14) == param_1) goto LAB_0c60960a;
      iVar7 = 0;
      if (*(int *)(iVar8 + 0x14) != 0) {
        iVar7 = 0;
        goto LAB_0c609818;
      }
LAB_0c60974a:
      if (param_1 == *(int *)(iVar8 + 0x18)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (param_1 == *(int *)(iVar8 + 0x1c)) goto LAB_0c60960a;
        if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0c609762;
        goto LAB_0c6095ce;
      }
LAB_0c609786:
      if (param_1 == *(int *)(iVar8 + 0x1c)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0c609762;
      if (param_1 == *(int *)(iVar8 + 0x20)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_0c6097a0;
LAB_0c6095da:
      if (param_1 == *(int *)(iVar8 + 0x24)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x24) != 0) goto LAB_0c6095e6;
      if (iVar7 != -1) goto LAB_0c60977a;
      if (param_1 == *(int *)(iVar8 + 0x28)) goto LAB_0c60960a;
      iVar7 = 6;
    }
  }
  else {
    if (param_1 == iVar7) goto LAB_0c60960a;
    if (iVar7 == 0) {
      if (param_1 == *(int *)(iVar8 + 0x14)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x14) == 0) {
        iVar7 = 1;
        goto LAB_0c60974a;
      }
      iVar7 = 1;
LAB_0c609818:
      if (param_1 == *(int *)(iVar8 + 0x18)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x18) != 0) goto LAB_0c6095c2;
      if (iVar7 != -1) goto LAB_0c609786;
      if (param_1 == *(int *)(iVar8 + 0x1c)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x1c) == 0) {
        iVar7 = 3;
        goto LAB_0c609762;
      }
      if (param_1 == *(int *)(iVar8 + 0x20)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x20) != 0) {
        iVar7 = 3;
        goto LAB_0c6095da;
      }
      iVar7 = 3;
    }
    else {
      if (param_1 == *(int *)(iVar8 + 0x14)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x14) != 0) {
        iVar7 = -1;
        goto LAB_0c609818;
      }
      if (param_1 == *(int *)(iVar8 + 0x18)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x18) == 0) {
        iVar7 = 2;
        goto LAB_0c609786;
      }
      if (param_1 == *(int *)(iVar8 + 0x1c)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x1c) != 0) {
        iVar7 = 2;
        goto LAB_0c6095ce;
      }
      iVar7 = 2;
LAB_0c609762:
      if (param_1 == *(int *)(iVar8 + 0x20)) goto LAB_0c60960a;
      if (*(int *)(iVar8 + 0x20) != 0) {
        if (param_1 == *(int *)(iVar8 + 0x24)) goto LAB_0c60960a;
        if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0c60977a;
LAB_0c6095e6:
        if (param_1 == *(int *)(iVar8 + 0x28)) goto LAB_0c60960a;
        if (*(int *)(iVar8 + 0x28) == 0) {
          if (iVar7 == -1) {
            iVar7 = 7;
          }
        }
        else if (iVar7 == -1) {
          func_0x0ca4ef40(4,0,_DAT_0c6098d0,_DAT_0c6098c8);
          goto LAB_0c60960a;
        }
        goto LAB_0c6095f8;
      }
    }
LAB_0c6097a0:
    if (param_1 == *(int *)(iVar8 + 0x24)) goto LAB_0c60960a;
LAB_0c60977a:
    if (param_1 == *(int *)(iVar8 + 0x28)) goto LAB_0c60960a;
  }
LAB_0c6095f8:
  *(int *)(iVar8 + iVar7 * 4 + 0xc) = param_1;
  piVar3 = (int *)func_0x0c5fa648();
  *(int *)(*piVar3 + 0x2c) = *(int *)(*piVar3 + 0x2c) + 1;
LAB_0c60960a:
  piVar3 = (int *)func_0x0c5fa648();
  *(undefined1 *)(*piVar3 + 0x30) = 1;
  puVar4 = (undefined4 *)func_0x0c5fa648();
  pcVar9 = *(code **)(*(int *)*puVar4 + 0xc);
  puVar4 = (undefined4 *)func_0x0c5fa648();
  (*pcVar9)(*(undefined4 *)*puVar4);
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230);
    return;
  }
  sVar2 = *(short *)(param_1 + 2);
  iVar7 = *(int *)(param_1 + 4);
  iVar8 = func_0x0c8d9fa8();
  piVar3 = (int *)func_0x0c597308(_DAT_0c8ac228);
  uVar5 = _DAT_0c8ac228;
  if (piVar3 != (int *)0x0) {
    if (iVar8 == 2) {
LAB_0c8ac1b8:
      do {
        iVar8 = piVar3[1];
        if (((iVar8 != 0) && (*piVar3 != 0)) && (*(short *)(iVar8 + 2) == sVar2)) {
          if (iVar7 != *(int *)(iVar8 + 4)) {
            piVar3 = (int *)func_0x0c597628(uVar5,piVar3);
            if (piVar3 == (int *)0x0) {
              return;
            }
            goto LAB_0c8ac1b8;
          }
          if (*(char *)((int)piVar3 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar3 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar3 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar8 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar8 + 0x28))(iVar8,*piVar3,piVar3[2]);
              }
              *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
            }
          }
        }
        piVar3 = (int *)func_0x0c597628(uVar5,piVar3);
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      iVar8 = piVar3[1];
      if (((iVar8 != 0) && (iVar6 = *piVar3, iVar6 != 0)) &&
         ((*(short *)(iVar8 + 2) == sVar2 &&
          (((*(int *)(iVar8 + 4) == iVar7 && (*(char *)((int)piVar3 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar3 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar3 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          func_0x0c8ac068(iVar6,1);
          pcVar9 = *(code **)(piVar3[1] + 0x28);
          if (pcVar9 == (code *)0x0) {
            func_0x0c8ac804(*piVar3);
          }
          else {
            (*pcVar9)(piVar3[1],*piVar3,piVar3[2],bVar1 & 1);
            func_0x0c8ac804(*piVar3);
          }
          func_0x0c8ac068(*piVar3,0);
        }
        else {
          if (*(code **)(iVar8 + 0x28) != (code *)0x0) {
            (**(code **)(iVar8 + 0x28))(iVar8,iVar6,piVar3[2]);
            iVar6 = *piVar3;
          }
          func_0x0c8ac804(iVar6);
        }
        *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
      }
      piVar3 = (int *)func_0x0c597628(uVar5,piVar3);
    } while (piVar3 != (int *)0x0);
  }
  return;
}


