// FUN_0c2cabd4 @ 0xc2cabd4  (thumb)

void FUN_0c2cabd4(int param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    FUN_0c2be5c4(param_1,0x2cb50590,param_3,param_4,param_4);
    return;
  }
  if ((int)param_4 < 1) {
    *(uint *)(param_1 + 0x268) = param_2;
    if (param_4 == 0) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x26c);
    pcVar3 = *(char **)(param_1 + 0x270);
    if (pcVar3 == (char *)0x0) {
      if (param_2 == 0) {
LAB_0c2cad4e:
        *(uint *)(param_1 + 0x26c) = param_2;
        return;
      }
      param_4 = 0x12;
      param_3 = (char *)0x2ccfdd98;
      goto LAB_0c2cad60;
    }
    uVar7 = 0x12;
    param_3 = (char *)0x2ccfdd98;
LAB_0c2cac04:
    if (0x33333333 < uVar7 + iVar6) {
LAB_0c2cad3a:
      FUN_0c2be5c4(param_1,0x2cb505e8,pcVar3,param_4,param_4);
      return;
    }
    param_4 = uVar7;
    if (param_2 == 0) {
      pcVar2 = pcVar3;
      if (iVar6 != 0) goto LAB_0c2cac1a;
      *(undefined4 *)(param_1 + 0x26c) = 0;
      pcVar5 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)FUN_0c2bea2c(param_1,(uVar7 + iVar6) * 5);
      if (iVar6 == 0) goto LAB_0c2cad6c;
      func_0x0c4c8db0(pcVar2,*(undefined4 *)(param_1 + 0x270),iVar6 * 5);
LAB_0c2cac1a:
      pcVar3 = param_3 + param_4 * 5;
      do {
        pcVar5 = pcVar2;
        if (iVar6 != 0) {
          pcVar4 = pcVar2;
          do {
            if ((((*pcVar4 == *param_3) && (pcVar4[1] == param_3[1])) && (pcVar4[2] == param_3[2]))
               && (pcVar4[3] == param_3[3])) {
              pcVar4[4] = (char)param_2;
              goto LAB_0c2cac6c;
            }
            pcVar4 = pcVar4 + 5;
            pcVar5 = pcVar2 + iVar6 * 5;
          } while (pcVar4 != pcVar2 + iVar6 * 5);
        }
        if (param_2 != 0) {
          iVar6 = iVar6 + 1;
          *(undefined4 *)pcVar5 = *(undefined4 *)param_3;
          pcVar5[4] = (char)param_2;
        }
LAB_0c2cac6c:
        param_3 = param_3 + 5;
      } while (pcVar3 != param_3);
      if (iVar6 == 0) {
        pcVar3 = *(char **)(param_1 + 0x270);
      }
      else {
        iVar1 = 0;
        pcVar3 = pcVar2;
        pcVar5 = pcVar2;
        do {
          if (pcVar5[4] != '\0') {
            if (pcVar5 != pcVar3) {
              *(undefined4 *)pcVar3 = *(undefined4 *)pcVar5;
              pcVar3[4] = pcVar5[4];
            }
            pcVar3 = pcVar3 + 5;
            iVar1 = iVar1 + 1;
          }
          pcVar5 = pcVar5 + 5;
        } while (pcVar2 + iVar6 * 5 != pcVar5);
        pcVar3 = *(char **)(param_1 + 0x270);
        if (iVar1 != 0) {
          *(int *)(param_1 + 0x26c) = iVar1;
          if (pcVar3 == pcVar2) {
            return;
          }
          pcVar5 = pcVar2;
          if (pcVar3 == (char *)0x0) goto LAB_0c2cacb2;
          goto LAB_0c2cad32;
        }
      }
      if (pcVar3 != pcVar2) {
        FUN_0c2bea8c(param_1,pcVar2);
        goto LAB_0c2cad22;
      }
      pcVar5 = (char *)0x0;
      *(undefined4 *)(param_1 + 0x26c) = 0;
      pcVar3 = pcVar2;
    }
  }
  else {
    if (param_3 == (char *)0x0) {
      FUN_0c2be5c4(param_1,0x2cb505bc,0,param_4,param_4);
      return;
    }
    iVar6 = *(int *)(param_1 + 0x26c);
    pcVar3 = *(char **)(param_1 + 0x270);
    uVar7 = param_4;
    if (pcVar3 != (char *)0x0) goto LAB_0c2cac04;
    if (0x33333333 < param_4) goto LAB_0c2cad3a;
    if (param_2 == 0) goto LAB_0c2cad4e;
LAB_0c2cad60:
    pcVar2 = (char *)FUN_0c2bea2c(param_1,param_4 * 5);
LAB_0c2cad6c:
    if (pcVar2 != (char *)0x0) {
      iVar6 = 0;
      goto LAB_0c2cac1a;
    }
LAB_0c2cad22:
    pcVar5 = (char *)0x0;
    *(undefined4 *)(param_1 + 0x26c) = 0;
    pcVar3 = *(char **)(param_1 + 0x270);
    if (*(char **)(param_1 + 0x270) == (char *)0x0) {
      return;
    }
  }
LAB_0c2cad32:
  FUN_0c2bea8c(param_1,pcVar3);
LAB_0c2cacb2:
  *(char **)(param_1 + 0x270) = pcVar5;
  return;
}


