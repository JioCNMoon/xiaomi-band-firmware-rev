// FUN_0c595130 @ 0xc595130  (thumb)

void FUN_0c595130(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_e8 [4];
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  char *pcStack_dc;
  short sStack_d8;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cbe3158,0x2cbe266c,0x2cd3c5f0);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x18);
  if (*pcVar8 != '\b') {
    FUN_0c130d20(3,0x2cbe3184,0x2cbe266c,0x2cd3c5f0);
    return;
  }
  switch(pcVar8[1]) {
  case 'L':
    FUN_0c130d20(6,0x2cbe31a8,0x2cbe266c,0x2cd3c5f0);
    FUN_0c594d94(pcVar8);
    break;
  case 'M':
    FUN_0c130d20(6,0x2cbe31c0,0x2cbe266c,0x2cd3c5f0);
    if (*(short *)(pcVar8 + 0x10) != 0) {
      iVar2 = 0;
      do {
        iVar4 = iVar2 * 0x10;
        piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar2 * 0x10);
        iVar3 = piVar6[1];
        if (iVar3 == 2) {
          cVar1 = (char)piVar6[2];
          iVar3 = 2;
          if (cRam2011eb1c != cVar1) {
            uRam2011eb18 = *(undefined4 *)(*(int *)(pcVar8 + 0x14) + iVar4);
            iRam2011eb1d = piVar6[3];
            if ((char)piVar6[2] != '\0') {
              uRam2011eb27 = 0;
            }
            cRam2011eb1c = cVar1;
            if (cVar1 == '\0') {
              FUN_0c594c0c(1);
            }
            else {
              FUN_0c31ae44(0x2cbe2c8c,1);
              cRam2011eb1c = '\x01';
              if (bRam200db9c4 - 3 < 3) {
                func_0x0c4c8980(auStack_e8,0,0x2c);
                uStack_e4 = 0x510003;
                (*pcRam200eb6e0)(auStack_e8);
                (*pcRam200eb6e4)(auStack_e8);
                piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar4);
                iVar3 = piVar6[1];
                goto LAB_0c595218;
              }
            }
            piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar4);
            iVar3 = piVar6[1];
            goto LAB_0c595218;
          }
        }
        else {
LAB_0c595218:
          if (iVar3 == 4) {
            iRam2011eb23 = *piVar6;
            uRam2011eb27 = (undefined1)piVar6[2];
            iRam2011eb28 = piVar6[3];
            if ((char)piVar6[2] != '\0') {
              cRam2011eb1c = '\0';
            }
            iVar3 = piVar6[1];
          }
          if (iVar3 == 1) {
            if (cRam2011eb39 != (char)piVar6[2]) {
              iRam2011eb35 = *piVar6;
              cRam2011eb39 = *(char *)(*(int *)(pcVar8 + 0x14) + iVar4 + 8);
              uRam2011eb3a = *(undefined4 *)(*(int *)(pcVar8 + 0x14) + iVar4 + 0xc);
              if (cRam2011eb39 == '\0') {
                FUN_0c594cb4();
                piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar4);
              }
              else {
                FUN_0c594cb4(0);
                piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar4);
              }
              goto LAB_0c5951d8;
            }
          }
          else {
LAB_0c5951d8:
            iVar3 = piVar6[1];
            if (iVar3 != 8) goto LAB_0c5951e0;
            iRam2011eb2c = *piVar6;
            uRam2011eb30 = *(undefined1 *)(*(int *)(pcVar8 + 0x14) + iVar4 + 8);
            uRam2011eb31 = *(undefined4 *)(*(int *)(pcVar8 + 0x14) + iVar4 + 0xc);
            piVar6 = (int *)(*(int *)(pcVar8 + 0x14) + iVar4);
          }
          iVar3 = piVar6[1];
        }
LAB_0c5951e0:
        FUN_0c130d20(6,0x2cbe31e4,0x2cbe266c,0x2cd3c5ac,iVar2,*piVar6,iVar3,(char)piVar6[2],
                     piVar6[3]);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(pcVar8 + 0x10));
    }
    FUN_0c5686a4(0x2011eb18,0x28);
    FUN_0c594790();
    break;
  case 'N':
    FUN_0c130d20(6,0x2cbe3230,0x2cbe266c,0x2cd3c5f0);
    FUN_0c594520();
    break;
  case 'O':
    FUN_0c130d20(6,0x2cbe339c,0x2cbe266c,0x2cd3c5f0);
    iVar2 = FUN_0c31ae94(0x2cbe302c,0);
    iVar3 = FUN_0c31ae94(0x2cbe303c,0);
    iVar4 = FUN_0c31ae94(0x2cbe2ef8,0);
    if (((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      uVar5 = 0x2cd3c4f4;
LAB_0c59554c:
      FUN_0c130d20(6,0x2cbe32e0,0x2cbe266c,uVar5,iVar2,iVar3,iVar4);
      FUN_0c59507c(6);
      return;
    }
    iVar2 = FUN_0c4ba2a4();
    if (iVar2 != 0) {
      uVar5 = 0x2cd3c4f4;
LAB_0c59557e:
      FUN_0c130d20(6,0x2cbe3300,0x2cbe266c,uVar5);
      FUN_0c59507c(4);
      return;
    }
    iVar2 = FUN_0c566b1c();
    if (iVar2 != 0) {
      uVar5 = FUN_0c566b1c();
      uVar7 = 0x2cd3c4f4;
LAB_0c59559c:
      FUN_0c130d20(6,0x2cbe331c,0x2cbe266c,uVar7,uVar5);
      FUN_0c59507c(4);
      return;
    }
    FUN_0c130d20(6,0x2cbe33b8,0x2cbe266c,0x2cd3c4f4,*(undefined4 *)(pcVar8 + 0x10),
                 *(undefined4 *)(pcVar8 + 0x14));
    if (*(int *)(pcVar8 + 0x10) != iRam2011eb35) {
      return;
    }
    func_0x0c4c8980(auStack_e8,0,0x2c);
    uStack_e4 = 0x510007;
    pcStack_dc = (char *)0x1;
    goto LAB_0c5953cc;
  default:
    FUN_0c130d20(6,0x2cbe33dc,0x2cbe266c,0x2cd3c5f0);
    break;
  case 'R':
    FUN_0c130d20(6,0x2cbe3258,0x2cbe266c,0x2cd3c5f0);
    sStack_d8 = *(short *)(pcVar8 + 0x24);
    if (sRam2011eb21 != sStack_d8) {
      sRam2011eb21 = sStack_d8;
      func_0x0c4c8980(auStack_e8,0,0xc0);
      auStack_e8[0] = 0xb;
      uStack_e0 = 0xa01;
      PcCmd(auStack_e8);
      FUN_0c130d20(6,0x2cbe3284,0x2cbe266c,0x2cd3c560,sRam2011eb21);
    }
    break;
  case 'Z':
    FUN_0c130d20(6,0x2cbe32b8,0x2cbe266c,0x2cd3c5f0);
    iVar2 = FUN_0c31ae94(0x2cbe2c8c,0);
    iVar3 = FUN_0c31ae94(0x2cbe2c64,0);
    iVar4 = FUN_0c31ae94(0x2cbe2c78,0);
    if (((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      uVar5 = 0x2cd3c53c;
      goto LAB_0c59554c;
    }
    iVar2 = FUN_0c4ba2a4();
    if (iVar2 != 0) {
      uVar5 = 0x2cd3c53c;
      goto LAB_0c59557e;
    }
    iVar2 = FUN_0c566b1c();
    if (iVar2 != 0) {
      uVar5 = FUN_0c566b1c();
      uVar7 = 0x2cd3c53c;
      goto LAB_0c59559c;
    }
    uRam2011eafc = (uint)(byte)pcVar8[0x15];
    FUN_0c130d20(6,0x2cbe333c,0x2cbe266c,0x2cd3c53c,*(undefined4 *)(pcVar8 + 0x10),pcVar8[0x14],
                 uRam2011eafc,pcVar8[0x16],pcVar8[0x17]);
    func_0x0c4c8980(auStack_e8,0,0x2c);
    uStack_e4 = 0x510005;
    pcStack_dc = pcVar8 + 0x10;
LAB_0c5953cc:
    (*pcRam200eb6e0)(auStack_e8);
    (*pcRam200eb6e4)(auStack_e8);
    circlularInOut(0x2cbe3368,7);
    break;
  case '[':
    FUN_0c130d20(6,0x2cbe3378,0x2cbe266c,0x2cd3c5f0);
    FUN_0c59470c();
  }
  return;
}


