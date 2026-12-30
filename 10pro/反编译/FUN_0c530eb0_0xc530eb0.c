// FUN_0c530eb0 @ 0xc530eb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c530eb0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_d8 [184];
  
  FUN_0c130d20(6,0x2cbc54f0,0x2cbcb1b8,0x2cd2eda8);
  cRam201195f4 = '\x01';
  FUN_0c31adb0(0x2cbaf870,0x201195d4,0x2cb5d448);
  iVar7 = 0x201195d4;
  uVar6 = param_1;
  FUN_0c130d20(6,0x2cbcb97c,0x2cbcb1b8,0x2cd2eda8,param_1,0x201195d4);
  iVar2 = FUN_0c9d5b4c();
  iVar4 = *(int *)(iVar2 + 4);
  while( true ) {
    if (iVar2 == iVar4) {
      FUN_0c130d20(3,0x2cbcbb00,_FUN_0c53118c,0x2cd2eda8,uVar6,iVar7);
      return;
    }
    iVar5 = iVar4 + 8;
    iVar3 = func_0x0c4c9518(iVar5,param_1);
    if (iVar3 == 0) break;
    iVar4 = *(int *)(iVar4 + 4);
  }
  iRam20119710 = iVar3;
  iVar2 = func_0x0c4c9518(iVar5,0x2cbcb9a4);
  if (iVar2 == 0) {
    iRam20119710 = 0x2cbcb950;
  }
  else {
    iVar2 = func_0x0c4c9518(iVar5,0x2cbcb9b4);
    if (iVar2 == 0) {
      iRam20119710 = 0x2cbcb924;
    }
    else {
      iVar2 = func_0x0c4c9518(iVar5,_FUN_0c531170);
      if (iVar2 == 0) {
        if (((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43323931)) &&
             (sRam201195dc == 0x4e)) ||
            (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x43383931)) && (sRam201195dc == 0x4e)
             ))) || (((((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47373931)) &&
                       (sRam201195dc == 0x4c)) ||
                      (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x43393831)) &&
                       (sRam201195dc == 0x4e)))) ||
                     (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47343931)) &&
                      (sRam201195dc == 0x4c)))))) {
          iRam20119710 = 0x2cbcb8f4;
        }
        else if ((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43303931)) &&
                 (sRam201195dc == 0x4e)) ||
                ((iVar2 = func_0x0c4c9518(0x201195d4,0x2cbcb628), iVar2 == 0 ||
                 (iVar2 = func_0x0c4c9518(0x201195d4,0x2cbcb634), iVar2 == 0)))) {
          iRam20119710 = 0x2cbcb8c4;
        }
        else {
          iVar2 = func_0x0c4c9518(0x201195d4,_FUN_0c531184);
          if (iVar2 != 0) {
LAB_0c531314:
            FUN_0c130d20(3,0x2cbcbb5c,_FUN_0c5314c4,0x2cd2eda8);
            return;
          }
          iRam20119710 = 0x2cbcb894;
        }
      }
      else {
        iVar2 = func_0x0c4c9518(iVar5,0x2cbcb9dc);
        if (iVar2 == 0) {
          iRam20119710 = 0x2cbcb868;
        }
        else {
          iVar2 = func_0x0c4c9518(iVar5,0x2cbcb9ec);
          if (iVar2 == 0) {
            iRam20119710 = 0x2cbcb83c;
          }
          else {
            iVar2 = func_0x0c4c9518(iVar5,0x2cbcb9fc);
            if (iVar2 == 0) {
              iRam20119710 = 0x2cbcb810;
            }
            else {
              iVar2 = func_0x0c4c9518(iVar5,0x2cbcba0c);
              if (iVar2 == 0) {
                iRam20119710 = 0x2cbcb7e4;
              }
              else {
                iVar2 = func_0x0c4c9518(iVar5,0x2cbcba1c);
                if (iVar2 == 0) {
                  iRam20119710 = 0x2cbcb7b8;
                }
                else {
                  iVar2 = func_0x0c4c9518(iVar5,0x2cbcba2c);
                  if (iVar2 == 0) {
                    iRam20119710 = 0x2cbcb78c;
                  }
                  else {
                    iVar2 = func_0x0c4c9518(iVar5,0x2cbcba3c);
                    if (iVar2 == 0) {
                      iRam20119710 = 0x2cbcb760;
                    }
                    else {
                      iVar2 = func_0x0c4c9518(iVar5,0x2cbcba4c);
                      if (iVar2 != 0) goto LAB_0c531314;
                      iRam20119710 = 0x2cbcb734;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(char *)(iVar4 + 0x90) == '\0') goto LAB_0c53108c;
  iVar2 = func_0x0c4c9518(iVar5,_FUN_0c531170);
  if (iVar2 != 0) {
    uVar6 = param_1;
    FUN_0c130d20(6,0x2cbcbaa0,_FUN_0c53119c,0x2cd2eda8,param_1);
    cRam201195f4 = '\0';
    goto LAB_0c53108c;
  }
  if ((((iRam201195d4 != 0x39524842) || (iRam201195d8 != 0x43323931)) || (sRam201195dc != 0x4e)) ||
     (iVar2 = **(int **)(iVar4 + 0xc4), iVar2 != 0)) {
    if (((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43303931)) &&
       ((sRam201195dc == 0x4e && (**(int **)(iVar4 + 0xc4) == 2)))) {
      iVar2 = 2;
    }
    else if ((((iRam201195d4 != 0x39524842) || (iRam201195d8 != 0x47343931)) ||
             (sRam201195dc != 0x4c)) || (iVar2 = **(int **)(iVar4 + 0xc4), iVar2 != 0)) {
      if ((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x47333931)) && (sRam201195dc == 0x4c))
         && (**(int **)(iVar4 + 0xc4) == 2)) {
        iVar2 = 2;
      }
      else if (((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43373831)) &&
              (sRam201195dc == 0x4e)) {
        if (**(int **)(iVar4 + 0xc4) != 3) {
LAB_0c531030:
          if (((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43313931)) &&
             (sRam201195dc == 0x4e)) goto LAB_0c531306;
          goto LAB_0c53103c;
        }
        iVar2 = 3;
      }
      else {
        if (((iRam201195d4 != 0x39524842) || (iRam201195d8 != 0x43393635)) || (sRam201195dc != 0x4e)
           ) goto LAB_0c531030;
LAB_0c531306:
        iVar2 = **(int **)(iVar4 + 0xc4);
        if (iVar2 != 3) {
LAB_0c53103c:
          if ((((iRam201195d4 != 0x39524842) || (iRam201195d8 != 0x47373931)) ||
              ((sRam201195dc != 0x4c || (iVar2 = **(int **)(iVar4 + 0xc4), iVar2 != 0)))) &&
             (((iRam201195d4 != 0x39524842 || (iRam201195d8 != 0x47353931)) ||
              ((sRam201195dc != 0x4c || (iVar2 = **(int **)(iVar4 + 0xc4), iVar2 != 2))))))
          goto LAB_0c53108c;
        }
      }
    }
  }
  uVar6 = param_1;
  FUN_0c130d20(6,0x2cbcba5c,_FUN_0c53119c,0x2cd2eda8,param_1,iVar2);
  cRam201195f4 = '\0';
  iVar7 = iVar2;
LAB_0c53108c:
  uVar1 = _FUN_0c53119c;
  if (*(char *)(iVar4 + 0x91) != '\0') {
    *(undefined1 *)(iVar4 + 0x91) = 0;
    uVar6 = param_1;
    FUN_0c130d20(6,0x2cbcbad4,uVar1,0x2cd2eda8,param_1,iVar7);
    FUN_0c9d6bd0();
  }
  uRam201195d0 = FUN_0c31afe0(0x2cbcb678,0);
  if ((2 < uRam201195d0) && (cRam201195f4 == '\0')) {
    FUN_0c130d20(6,0x2cbcbb24,0x2cbcb1b8,0x2cd2eda8,uVar6,iVar7);
    return;
  }
  func_0x0c4c8980(auStack_d8,0,0xb8);
  FUN_0c9d989c(auStack_d8,0x20000);
  FUN_0c9d987c(auStack_d8,1);
  FUN_0c9d988c(auStack_d8,3,0);
  FUN_0c9d8dcc(auStack_d8,0xffffffff);
  FUN_0c9d8d44(auStack_d8,&UNK_0c5f0a49);
  FUN_0c9d8d54(auStack_d8,&UNK_0c5f0405);
  FUN_0c9d98bc(auStack_d8);
  FUN_0c9d986c(auStack_d8,param_1);
  FUN_0c9d8e34(auStack_d8,1);
  FUN_0c9d8dec(auStack_d8,1);
  FUN_0c9d8e7c(auStack_d8);
  return;
}


