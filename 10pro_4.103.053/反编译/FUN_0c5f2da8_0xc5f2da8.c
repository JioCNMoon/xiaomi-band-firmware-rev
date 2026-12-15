// FUN_0c5f2da8 @ 0xc5f2da8  (thumb)

int FUN_0c5f2da8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iStack_74;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_5c [48];
  int iStack_2c;
  
  param_6[2] = 0;
  *param_6 = -1;
  param_6[1] = -1;
  iVar1 = FUN_0c5f30d0(param_3,auStack_5c);
  if (iVar1 == 0) {
    uVar4 = param_1[1];
    iStack_74 = iStack_2c;
  }
  else {
    uVar4 = param_1[1];
    iStack_74 = -1;
  }
  if ((uVar4 != 0) && (param_2 != (int *)0x0)) {
    uVar6 = 0;
    uVar8 = 0;
    iVar1 = -1;
    do {
      while( true ) {
        iVar5 = *param_1 + uVar6 * 0x24;
        if (((iVar5 == 0) || (*(int *)(*param_1 + uVar6 * 0x24) == 0)) || (*param_2 == 0)) break;
        iVar2 = func_0x0c597140();
        if (iVar2 == 0) {
          iVar2 = param_2[1];
          iVar5 = *(int *)(iVar5 + 4);
          if (iVar2 == 0) {
            iVar2 = 0x2ccef414;
          }
          if (iVar5 == 0) {
            iVar5 = 0x2ccef414;
          }
          iVar5 = func_0x0c597140(iVar5,iVar2);
          if (iVar5 == 0) {
            uVar4 = param_1[1];
            iVar5 = *(int *)(*param_1 + uVar6 * 0x24 + 8);
            if (iVar1 < iVar5) {
              iVar1 = iVar5;
              uVar8 = uVar6;
            }
            break;
          }
        }
        uVar4 = param_1[1];
        uVar6 = uVar6 + 1;
        if (uVar4 <= uVar6) goto joined_r0x0c5f2e6c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
joined_r0x0c5f2e6c:
    iVar5 = iVar1;
    if (-1 < iVar5) {
      pcVar7 = *(code **)(*param_1 + uVar8 * 0x24 + 0x1c);
      if (pcVar7 == (code *)0x0) goto LAB_0c5f2f30;
      (*pcVar7)(&iStack_64,param_4,param_5);
      if (iStack_60 != 0) {
        param_6[1] = iStack_60;
        return iStack_60;
      }
      if (-1 < iStack_64) {
        if ((-1 < iStack_74) && (iStack_74 != iStack_64)) {
          param_6[1] = -4;
          return -4;
        }
        iVar1 = *param_1 + uVar8 * 0x24;
        if (((*(int *)(iVar1 + 8) == iStack_64) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) &&
           (iVar1 != param_5)) {
          param_6[1] = -5;
          return -5;
        }
        goto LAB_0c5f2f64;
      }
      uVar4 = param_1[1];
      if (uVar4 == 0) goto LAB_0c5f2f30;
      iVar1 = -1;
      uVar6 = 0;
      uVar8 = uVar6;
      do {
        while( true ) {
          iVar2 = *param_1 + uVar6 * 0x24;
          if (((iVar2 == 0) || (*(int *)(*param_1 + uVar6 * 0x24) == 0)) || (*param_2 == 0)) break;
          iVar3 = func_0x0c597140();
          if (iVar3 == 0) {
            iVar2 = *(int *)(iVar2 + 4);
            iVar3 = param_2[1];
            if (iVar2 == 0) {
              iVar2 = 0x2ccef414;
            }
            if (iVar3 == 0) {
              iVar3 = 0x2ccef414;
            }
            iVar2 = func_0x0c597140(iVar2,iVar3);
            if (iVar2 == 0) {
              uVar4 = param_1[1];
              iVar2 = *(int *)(*param_1 + uVar6 * 0x24 + 8);
              if ((iVar2 < iVar5) && (iVar1 < iVar2)) {
                iVar1 = iVar2;
                uVar8 = uVar6;
              }
              break;
            }
          }
          uVar4 = param_1[1];
          uVar6 = uVar6 + 1;
          if (uVar4 <= uVar6) goto joined_r0x0c5f2e6c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
      goto joined_r0x0c5f2e6c;
    }
    if (uVar4 != 0) {
      uVar8 = 0;
      do {
        iVar1 = *param_1 + uVar8 * 0x24;
        if (((iVar1 != 0) && (*(int *)(*param_1 + uVar8 * 0x24) != 0)) && (*param_2 != 0)) {
          iVar5 = func_0x0c597140();
          if (iVar5 == 0) {
            iVar1 = *(int *)(iVar1 + 4);
            iVar5 = param_2[1];
            if (iVar1 == 0) {
              iVar1 = 0x2ccef414;
            }
            if (iVar5 == 0) {
              iVar5 = 0x2ccef414;
            }
            iVar1 = func_0x0c597140(iVar1,iVar5);
            if (iVar1 == 0) {
              iVar5 = *param_1 + uVar8 * 0x24;
              iVar1 = *(int *)(iVar5 + 0x10);
              if ((iVar1 != 0) && (param_5 == iVar1)) {
                iStack_64 = *(int *)(iVar5 + 8);
LAB_0c5f2f64:
                *param_6 = iStack_64;
                param_6[2] = uVar8;
                param_6[1] = 0;
                return 0;
              }
            }
          }
          uVar4 = param_1[1];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
  }
LAB_0c5f2f30:
  param_6[1] = -1;
  return -1;
}


