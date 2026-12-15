// lv_event_set_cover_res @ 0xc86cc79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool lv_event_set_cover_res(undefined4 param_1,char *param_2)

{
  char cVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  psVar2 = _DAT_0c86cf1c;
  cVar1 = *param_2;
  if (cVar1 == '\x03') {
    if (((*(int *)(param_2 + 4) == 0x69) &&
        (uVar11 = *(undefined4 *)(param_2 + 0xc), *_DAT_0c86cf1c != 0)) &&
       (piVar3 = (int *)func_0x0c869b94(), piVar3 != (int *)0x0)) {
      piVar9 = piVar3;
      do {
        if (((code *)piVar9[0x1f] != (code *)0x0) &&
           (iVar10 = (*(code *)piVar9[0x1f])(piVar3,uVar11), iVar10 != 0)) {
          return true;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    return false;
  }
  if (cVar1 == '\x04') {
    iVar10 = *(int *)(param_2 + 4);
    if (iVar10 != 2) {
      if (iVar10 == 3) {
        func_0x0c869ac8(_DAT_0c86cf1c);
        func_0x0c869ac8(_DAT_0c86cf2c);
        return true;
      }
      return iVar10 == 0x60;
    }
    uVar11 = *(undefined4 *)(param_2 + 0xc);
    if (*_DAT_0c86cf1c == 0) {
      return false;
    }
    piVar3 = (int *)func_0x0c869b94();
    if (piVar3 == (int *)0x0) {
      return false;
    }
    piVar9 = piVar3;
    while (((code *)piVar9[0x1e] == (code *)0x0 ||
           (iVar10 = (*(code *)piVar9[0x1e])(piVar3,uVar11), iVar10 == 0))) {
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) {
        return false;
      }
    }
    return true;
  }
  if (cVar1 != '\0') {
    return false;
  }
  if (*_DAT_0c86cf1c == 0) {
    return true;
  }
  piVar3 = (int *)func_0x0c869b94();
  if (piVar3 == (int *)0x0) {
    return true;
  }
  iVar10 = piVar3[0xe];
  if (iVar10 == 0) {
    return true;
  }
  if ((*(byte *)(piVar3 + 6) & 3) == 1) {
    return true;
  }
  if (piVar3[10] != 0) {
    return true;
  }
  *(int *)(param_2 + 4) = iVar10;
  do {
    if ((code *)piVar3[0x1d] != (code *)0x0) {
      iVar4 = (*(code *)piVar3[0x1d])(piVar3,param_2 + 4);
      if (iVar4 != 0) {
        return true;
      }
      break;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
  if (*(short *)(param_2 + 0xc) != 0x4b) {
    return true;
  }
  if ((ushort)psVar2[1] < 2) {
    return true;
  }
  if (*psVar2 != 0) {
    iVar4 = func_0x0c869b94();
    if ((*psVar2 != 0) && (1 < (ushort)psVar2[1])) {
      uVar7 = (ushort)psVar2[1] - 2;
      for (iVar5 = func_0x0c597308(_DAT_0c86cf20); iVar5 != 0;
          iVar5 = func_0x0c597628(_DAT_0c86cf20,iVar5)) {
        uVar7 = uVar7 & 0xffff;
        uVar8 = (uint)*(ushort *)(iVar5 + 4);
        if (uVar7 < uVar8) {
          piVar3 = (int *)func_0x0c597308(iVar5 + 0xc);
          if (piVar3 != (int *)0x0) {
            uVar8 = 0;
            if (uVar7 != 0) {
              do {
                piVar3 = (int *)func_0x0c597628(iVar5 + 0xc);
                uVar8 = uVar8 + 1;
                if (piVar3 == (int *)0x0) goto LAB_0c86cd48;
              } while (uVar8 != uVar7);
            }
            iVar12 = *piVar3;
            if (iVar12 != 0) {
              if (iVar4 == 0) {
                if (*(int *)(iVar12 + 0x38) != 0) {
                  func_0x0c5964b8(*(int *)(iVar12 + 0x38),1);
                }
                goto LAB_0c86cef2;
              }
              if ((*(short *)(iVar4 + 0x16) != *(short *)(iVar12 + 0x16)) &&
                 (-1 < (int)((uint)*(byte *)(iVar12 + 0x19) << 0x19))) {
                *(byte *)(iVar12 + 0x19) = *(byte *)(iVar12 + 0x19) & 0x3f | 0x40;
                *(undefined4 *)(iVar12 + 0x88) = 0;
                *(undefined4 *)(iVar12 + 0x8c) = 0;
                func_0x0c390d64(_DAT_0c86cf30,iVar12);
              }
              if (*(int *)(iVar12 + 0x38) != 0) {
                func_0x0c5964b8(*(int *)(iVar12 + 0x38),1);
              }
              goto LAB_0c86cd6a;
            }
          }
LAB_0c86cd48:
          uVar8 = (uint)*(ushort *)(iVar5 + 4);
        }
        uVar7 = uVar7 - uVar8;
      }
    }
    iVar12 = 0;
    if (iVar4 != 0) {
LAB_0c86cd6a:
      if ((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x38) != 0)) {
        func_0x0c870414();
      }
      func_0x0c86a19c(iVar4,iVar10,1);
      if (*(char *)(iVar4 + 0x2f) != '\x04') {
        func_0x0c86acc4(iVar4);
      }
      iVar5 = *(int *)(iVar4 + 0x38);
      if (iVar5 != 0) {
        iVar6 = func_0x0c597298(iVar5);
        if (iVar6 == 0) {
          func_0x0c596c78(2,_DAT_0c86cf3c,0x4b,_DAT_0c86cf38,_DAT_0c86cf34);
        }
        else {
          iVar6 = func_0x0c596478();
          func_0x0c5973a8(iVar5,iVar6 + -1);
        }
      }
      goto LAB_0c86cdb2;
    }
  }
  iVar12 = 0;
LAB_0c86cef2:
  func_0x0c86a19c(0,iVar10,1);
  iVar4 = 0;
LAB_0c86cdb2:
  if ((((psVar2[1] != 0) && (*psVar2 != 0)) && (iVar5 = func_0x0c869b94(), iVar5 != 0)) &&
     (iVar6 = *(int *)(iVar5 + 0x38), iVar6 != 0)) {
    if (*(int *)(iVar5 + 0x28) != 0) {
      func_0x0c870414(iVar6);
    }
    func_0x0c86a19c(iVar5,iVar6,1);
    uStack_30 = _DAT_0c86cf24;
    uStack_40 = _DAT_0c86cf28;
    uStack_3c = 0;
    uStack_2c = 0;
    iStack_48 = iVar12;
    iStack_44 = iVar6;
    iStack_38 = iVar4;
    iStack_34 = iVar10;
    func_0x0c8fc4e8(&iStack_48,&iStack_38);
  }
  return true;
}


