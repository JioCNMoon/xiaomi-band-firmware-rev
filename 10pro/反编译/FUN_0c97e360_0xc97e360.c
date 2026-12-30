// FUN_0c97e360 @ 0xc97e360  (thumb)

longlong FUN_0c97e360(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (iRam2013dbc4 == 0x2013dbc0) {
    if (((cRam2013dbcd != '\0') && (iVar6 = FUN_0c131664(0), 0x1517f < (uint)(iVar6 - iRam2013dbc8))
        ) && (cRam2013dbcc == '\0')) {
      FUN_0c97e2b4();
    }
    iVar6 = *(int *)(param_1 + 0x18);
  }
  else {
    uStack_60 = FUN_0c134b24();
    if (param_3 == 0) {
      uStack_60 = uStack_60 + 0x15180;
    }
    sVar1 = 0x1f;
    do {
      FUN_0c1349ac(&uStack_60,auStack_54);
      if (param_2 == 4) {
        if (iStack_3c - 1U < 5) {
          if (iRam2013dbc4 != 0x2013dbc0) {
            iVar6 = iRam2013dbc4;
            do {
              if (*(int *)(iVar6 + 0xc) != 0) {
                iVar4 = 0;
                puVar2 = (uint *)(*(int *)(iVar6 + 0x10) + -4);
                do {
                  puVar2 = puVar2 + 1;
                  uVar3 = *puVar2;
                  iVar4 = iVar4 + 1;
                  if (((iStack_40 + 0x76cU == uVar3 / 10000) &&
                      (iStack_44 + 1U == (uVar3 + (iStack_40 + 0x76cU) * -10000) / 100)) &&
                     (uVar3 % 100 == uStack_48)) goto LAB_0c97e3a0;
                } while (*(int *)(iVar6 + 0xc) != iVar4);
              }
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0x2013dbc0);
          }
LAB_0c97e44c:
          if ((int)uStack_60 != 0) {
LAB_0c97e64a:
            *(uint *)(param_1 + 0xc) = uStack_48;
            *(int *)(param_1 + 0x10) = iStack_44;
            *(int *)(param_1 + 0x14) = iStack_40;
            lVar7 = FUN_0c134b24(param_1);
            return lVar7;
          }
          iVar6 = *(int *)(param_1 + 0x18);
          goto LAB_0c97e45a;
        }
        if (iRam2013dbc4 != 0x2013dbc0) {
          iVar6 = iRam2013dbc4;
          do {
            iVar4 = *(int *)(iVar6 + 0x14);
            if (iVar4 != 0) {
              iVar5 = 0;
              puVar2 = (uint *)(*(int *)(iVar6 + 0x18) + -4);
              do {
                while( true ) {
                  puVar2 = puVar2 + 1;
                  uVar3 = *puVar2;
                  iVar5 = iVar5 + 1;
                  if ((iStack_40 + 0x76cU != uVar3 / 10000) ||
                     (iStack_44 + 1U != (uVar3 + (iStack_40 + 0x76cU) * -10000) / 100)) break;
                  if (uVar3 % 100 == uStack_48) goto LAB_0c97e44c;
                  if (iVar4 == iVar5) goto LAB_0c97e5aa;
                }
              } while (iVar4 != iVar5);
            }
LAB_0c97e5aa:
            iVar6 = *(int *)(iVar6 + 4);
          } while (iVar6 != 0x2013dbc0);
        }
      }
      else if (param_2 == 3) {
        if ((iStack_3c == 0) || (iStack_3c == 6)) {
          if (iRam2013dbc4 != 0x2013dbc0) {
            iVar6 = iRam2013dbc4;
            do {
              iVar4 = *(int *)(iVar6 + 0x14);
              if (iVar4 != 0) {
                iVar5 = 0;
                puVar2 = (uint *)(*(int *)(iVar6 + 0x18) + -4);
                do {
                  while( true ) {
                    puVar2 = puVar2 + 1;
                    uVar3 = *puVar2;
                    iVar5 = iVar5 + 1;
                    if ((iStack_40 + 0x76cU != uVar3 / 10000) ||
                       (iStack_44 + 1U != (uVar3 + (iStack_40 + 0x76cU) * -10000) / 100)) break;
                    if (uVar3 % 100 == uStack_48) goto LAB_0c97e3a0;
                    if (iVar4 == iVar5) goto LAB_0c97e636;
                  }
                } while (iVar4 != iVar5);
              }
LAB_0c97e636:
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0x2013dbc0);
          }
joined_r0x0c97e646:
          if ((int)uStack_60 != 0) goto LAB_0c97e64a;
          iVar6 = *(int *)(param_1 + 0x18);
          goto joined_r0x0c97e512;
        }
        if (iRam2013dbc4 != 0x2013dbc0) {
          iVar6 = iRam2013dbc4;
          do {
            if (*(int *)(iVar6 + 0xc) != 0) {
              iVar4 = 0;
              puVar2 = (uint *)(*(int *)(iVar6 + 0x10) + -4);
              do {
                puVar2 = puVar2 + 1;
                uVar3 = *puVar2;
                iVar4 = iVar4 + 1;
                if (((iStack_40 + 0x76cU == uVar3 / 10000) &&
                    (iStack_44 + 1U == (uVar3 + (iStack_40 + 0x76cU) * -10000) / 100)) &&
                   (uVar3 % 100 == uStack_48)) goto joined_r0x0c97e646;
              } while (*(int *)(iVar6 + 0xc) != iVar4);
            }
            iVar6 = *(int *)(iVar6 + 4);
          } while (iVar6 != 0x2013dbc0);
        }
      }
LAB_0c97e3a0:
      sVar1 = sVar1 + -1;
      uStack_60 = uStack_60 + 0x15180;
    } while (sVar1 != 0);
    iVar6 = *(int *)(param_1 + 0x18);
  }
  if (param_2 == 3) {
joined_r0x0c97e512:
    if (iVar6 == 0) {
      if (param_3 == 0) {
        lVar7 = FUN_0c134b24(param_1);
        return lVar7 + 0x7e900;
      }
    }
    else {
      if (iVar6 != 6) {
        lVar7 = FUN_0c134b24(param_1);
        return lVar7 + (6 - *(int *)(param_1 + 0x18)) * 0x15180;
      }
      if (param_3 == 0) goto LAB_0c97e470;
    }
LAB_0c97e6dc:
    lVar7 = FUN_0c134b24(param_1);
    return lVar7;
  }
LAB_0c97e45a:
  if (iVar6 - 1U < 5) {
    if (param_3 != 0) goto LAB_0c97e6dc;
    if (iVar6 == 5) goto LAB_0c97e674;
  }
  else if (iVar6 != 0) {
LAB_0c97e674:
    lVar7 = FUN_0c134b24(param_1);
    return lVar7 + 0x2a300;
  }
LAB_0c97e470:
  lVar7 = FUN_0c134b24(param_1);
  return lVar7 + 0x15180;
}


