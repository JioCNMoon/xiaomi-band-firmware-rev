// FUN_0c26cbac @ 0xc26cbac  (thumb)

int FUN_0c26cbac(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  uStack_34 = 0;
  if (param_2 == 0) {
    return 0;
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x5a;
  }
  uStack_30 = FUN_0c130c48(param_2,0x2cb47a74,8);
  if (uStack_30 == 0) {
    if (*(int *)(iRam200c9c74 + 0x5c) == 0) {
      return 0x5a;
    }
    auStack_2c[0] = uStack_30;
    iVar2 = (*pcRam200c9af0)(0x20);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(iRam200c9c74 + 0x5c))(param_3,param_4,iVar2,0x20);
      if (iVar3 != 0) {
        (*pcRam200c9aec)(iVar2);
        return iVar3;
      }
      iVar3 = FUN_0c234ebc(iVar2,0x20,auStack_2c,&uStack_30);
      (*pcRam200c9aec)(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_1,0x2cb47a80,auStack_2c[0]);
      }
      iVar2 = func_0x0c4c85b0(param_2);
      iVar3 = (*pcRam200c9af0)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_2,iVar2 + 1);
        iVar2 = iVar3;
        do {
          puVar4 = (undefined1 *)FUN_0c13083c(iVar2,0x2cb47aa0);
          iVar2 = iVar2 + 8;
          iVar10 = 0;
          if (puVar4 == (undefined1 *)0x0) {
            uVar5 = func_0x0c4c85b0(iVar2);
            uVar6 = auStack_2c[0];
            if (uVar5 == uStack_30) {
              iVar2 = FUN_0c130b48(auStack_2c[0],iVar2,uVar5);
              if (iVar2 != 0) {
                iVar10 = 0x5a;
              }
            }
            else {
              iVar10 = 0x5a;
            }
            goto LAB_0c26cd32;
          }
          *puVar4 = 0;
          uVar5 = func_0x0c4c85b0(iVar2);
          uVar6 = auStack_2c[0];
          if ((uVar5 == uStack_30) && (iVar2 = FUN_0c130b48(auStack_2c[0],iVar2,uVar5), iVar2 == 0))
          goto LAB_0c26cd32;
          *puVar4 = 0x3b;
          iVar2 = FUN_0c13083c(puVar4,0x2cb47a74);
        } while (iVar2 != 0);
        iVar10 = 0x5a;
        uVar6 = auStack_2c[0];
LAB_0c26cd32:
        (*pcRam200c9aec)(uVar6);
        auStack_2c[0] = 0;
        (*pcRam200c9aec)(iVar3);
        return iVar10;
      }
      (*pcRam200c9aec)(auStack_2c[0]);
    }
    return 0x1b;
  }
  iVar2 = aKz(param_2,0x2cb87218);
  if (iVar2 == 0) {
    return 0x5a;
  }
  iVar3 = FUN_0c12b198(iVar2,0,2);
  if (iVar3 == 0) {
    uVar6 = location(iVar2);
    iVar3 = FUN_0c12b198(iVar2,0,0);
    if ((((iVar3 == 0) && (uVar6 < 0x100001)) &&
        (uVar6 = FUN_0c26d2f0(uVar6,(int)uVar6 >> 0x1f), param_4 <= uVar6)) &&
       (iVar3 = (*pcRam200c9af0)(uVar6 + 1), iVar3 != 0)) {
      iVar10 = FUN_0c12afd0(iVar3,uVar6,1,iVar2);
      if (iVar10 == 1) {
        if (param_4 == uVar6) {
          iVar10 = FUN_0c130b48(param_3,iVar3,param_4);
          if (iVar10 == 0) {
            iVar10 = 0;
            goto LAB_0c26cc60;
          }
        }
        else {
          *(undefined1 *)(iVar3 + uVar6) = 0;
          iVar10 = FUN_0c13083c(iVar3,0x2cb32ba8);
          if ((iVar10 != 0) &&
             ((iVar10 = iVar10 - iVar3, iVar10 == 0 || (*(char *)(iVar3 + iVar10 + -1) == '\n')))) {
            uVar6 = iVar10 + 0x1a;
            iVar7 = FUN_0c13083c(iVar3 + uVar6,0x2cb47aac);
            if (iVar7 != 0) {
              uVar5 = iVar7 - iVar3;
              iVar7 = (*pcRam200c9af0)((1 - uVar6) + uVar5);
              if (iVar7 != 0) {
                if (uVar6 < uVar5) {
                  iVar8 = 0;
                  pcVar9 = (char *)(iVar10 + 0x19 + iVar3);
                  do {
                    pcVar9 = pcVar9 + 1;
                    cVar1 = *pcVar9;
                    if ((cVar1 != '\n') && (cVar1 != '\r')) {
                      *(char *)(iVar7 + iVar8) = cVar1;
                      iVar8 = iVar8 + 1;
                    }
                  } while (pcVar9 != (char *)(uVar5 + iVar3 + -1));
                }
                else {
                  iVar8 = 0;
                }
                *(undefined1 *)(iVar7 + iVar8) = 0;
                iVar10 = FUN_0c234cc8(iVar7,&uStack_34,auStack_2c);
                (*pcRam200c9aec)(iVar7);
                if ((iVar10 == 0) && (auStack_2c[0] == param_4)) {
                  iVar7 = FUN_0c130b48(param_3,uStack_34,param_4);
                  iVar10 = 0;
                  if (iVar7 != 0) {
                    iVar10 = 0x5a;
                  }
                  goto LAB_0c26cc60;
                }
              }
            }
          }
        }
      }
      iVar10 = 0x5a;
      goto LAB_0c26cc60;
    }
  }
  iVar10 = 0x5a;
  iVar3 = 0;
LAB_0c26cc60:
  (*pcRam200c9aec)(iVar3);
  (*pcRam200c9aec)(uStack_34);
  uStack_34 = 0;
  FUN_0c12aea0(iVar2);
  return iVar10;
}


