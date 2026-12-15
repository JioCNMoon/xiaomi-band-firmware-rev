// FUN_0c2c9eb4 @ 0xc2c9eb4  (thumb)

int FUN_0c2c9eb4(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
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
  uStack_30 = FUN_0ca4eea8(param_2,0x2cbef154,8);
  if (uStack_30 == 0) {
    if (*(int *)(iRam200d31b8 + 0x5c) == 0) {
      return 0x5a;
    }
    auStack_2c[0] = uStack_30;
    iVar2 = (*pcRam200d3018)(0x20);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(iRam200d31b8 + 0x5c))(param_3,param_4,iVar2,0x20);
      if (iVar3 != 0) {
        (*pcRam200d3014)(iVar2);
        return iVar3;
      }
      iVar3 = FUN_0c2924c0(iVar2,0x20,auStack_2c,&uStack_30);
      (*pcRam200d3014)(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c29ce60(param_1,0x2cbef160,auStack_2c[0]);
      }
      iVar2 = func_0x0c5975d8(param_2);
      iVar3 = (*pcRam200d3018)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,param_2,iVar2 + 1);
        iVar2 = iVar3;
        do {
          puVar4 = (undefined1 *)FUN_0ca4ea60(iVar2,0x2cbef180);
          iVar2 = iVar2 + 8;
          iVar9 = 0;
          if (puVar4 == (undefined1 *)0x0) {
            uVar5 = func_0x0c5975d8(iVar2);
            if ((uVar5 == uStack_30) &&
               (iVar2 = FUN_0ca4ed90(auStack_2c[0],iVar2,uVar5), iVar2 == 0)) goto LAB_0c2c9fe0;
            break;
          }
          *puVar4 = 0;
          uVar5 = func_0x0c5975d8(iVar2);
          if ((uVar5 == uStack_30) && (iVar2 = FUN_0ca4ed90(auStack_2c[0],iVar2,uVar5), iVar2 == 0))
          goto LAB_0c2c9fe0;
          *puVar4 = 0x3b;
          iVar2 = FUN_0ca4ea60(puVar4,0x2cbef154);
        } while (iVar2 != 0);
        iVar9 = 0x5a;
LAB_0c2c9fe0:
        (*pcRam200d3014)(auStack_2c[0]);
        auStack_2c[0] = 0;
        (*pcRam200d3014)(iVar3);
        return iVar9;
      }
      (*pcRam200d3014)(auStack_2c[0]);
    }
    return 0x1b;
  }
  iVar2 = FUN_0ca46f2c(param_2,0x2ccd8730);
  if (iVar2 == 0) {
    return 0x5a;
  }
  iVar3 = FUN_0ca47358(iVar2,0,2);
  if (iVar3 == 0) {
    uVar5 = FUN_0ca473f0(iVar2);
    iVar3 = FUN_0ca47358(iVar2,0,0);
    if ((((iVar3 == 0) && (uVar5 < 0x100001)) &&
        (uVar5 = FUN_0c2ca5c4(uVar5,(int)uVar5 >> 0x1f), param_4 <= uVar5)) &&
       (iVar3 = (*pcRam200d3018)(uVar5 + 1), iVar3 != 0)) {
      iVar9 = FUN_0ca47178(iVar3,uVar5,1,iVar2);
      if (iVar9 == 1) {
        if (param_4 == uVar5) {
          iVar9 = FUN_0ca4ed90(param_3,iVar3,param_4);
          if (iVar9 == 0) goto LAB_0c2ca038;
        }
        else {
          *(undefined1 *)(iVar3 + uVar5) = 0;
          iVar9 = FUN_0ca4ea60(iVar3,0x2cbef18c);
          if ((iVar9 != 0) &&
             ((iVar9 = iVar9 - iVar3, iVar9 == 0 || (*(char *)(iVar3 + iVar9 + -1) == '\n')))) {
            uVar5 = iVar9 + 0x1a;
            iVar6 = FUN_0ca4ea60(iVar3 + uVar5,0x2cbef1a8);
            if (iVar6 != 0) {
              uVar10 = iVar6 - iVar3;
              iVar6 = (*pcRam200d3018)((1 - uVar5) + uVar10);
              if (iVar6 != 0) {
                if (uVar5 < uVar10) {
                  iVar7 = 0;
                  pcVar8 = (char *)(iVar9 + 0x19 + iVar3);
                  do {
                    pcVar8 = pcVar8 + 1;
                    cVar1 = *pcVar8;
                    if ((cVar1 != '\n') && (cVar1 != '\r')) {
                      *(char *)(iVar6 + iVar7) = cVar1;
                      iVar7 = iVar7 + 1;
                    }
                  } while ((char *)(iVar3 + -1 + uVar10) != pcVar8);
                }
                else {
                  iVar7 = 0;
                }
                *(undefined1 *)(iVar6 + iVar7) = 0;
                iVar9 = FUN_0c2922cc(iVar6,&uStack_34,auStack_2c);
                (*pcRam200d3014)(iVar6);
                if (((iVar9 == 0) && (auStack_2c[0] == param_4)) &&
                   (iVar9 = FUN_0ca4ed90(param_3,uStack_34,param_4), iVar9 == 0)) {
                  iVar9 = 0;
                  goto LAB_0c2ca038;
                }
              }
            }
          }
        }
      }
      iVar9 = 0x5a;
      goto LAB_0c2ca038;
    }
  }
  iVar9 = 0x5a;
  iVar3 = 0;
LAB_0c2ca038:
  (*pcRam200d3014)(iVar3);
  (*pcRam200d3014)(uStack_34);
  uStack_34 = 0;
  FUN_0ca47014(iVar2);
  return iVar9;
}


