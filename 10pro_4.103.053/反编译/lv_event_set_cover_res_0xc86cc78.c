// lv_event_set_cover_res @ 0xc86cc78  (thumb)

bool lv_event_set_cover_res(undefined4 param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = *param_2;
  if (cVar1 == '\x03') {
    if ((*(int *)(param_2 + 4) == 0x69) &&
       (uVar9 = *(undefined4 *)(param_2 + 0xc), sRam20116898 != 0)) {
      iVar8 = FUN_0c869b94();
      for (piVar2 = (int *)iVar8; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (((code *)piVar2[0x1f] != (code *)0x0) &&
           (iVar3 = (*(code *)piVar2[0x1f])(iVar8,uVar9), iVar3 != 0)) {
          return true;
        }
      }
    }
    return false;
  }
  if (cVar1 == '\x04') {
    iVar8 = *(int *)(param_2 + 4);
    if (iVar8 != 2) {
      if (iVar8 == 3) {
        FUN_0c869ac8(0x20116898);
        FUN_0c869ac8(0x20116888);
        return true;
      }
      return iVar8 == 0x60;
    }
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    if (sRam20116898 == 0) {
      return false;
    }
    iVar8 = FUN_0c869b94();
    piVar2 = (int *)iVar8;
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return false;
      }
      if (((code *)piVar2[0x1e] != (code *)0x0) &&
         (iVar3 = (*(code *)piVar2[0x1e])(iVar8,uVar9), iVar3 != 0)) break;
      piVar2 = (int *)*piVar2;
    }
    return true;
  }
  if (cVar1 != '\0') {
    return false;
  }
  if (sRam20116898 == 0) {
    return true;
  }
  piVar2 = (int *)FUN_0c869b94();
  if (piVar2 == (int *)0x0) {
    return true;
  }
  iVar8 = piVar2[0xe];
  if (iVar8 == 0) {
    return true;
  }
  if ((*(byte *)(piVar2 + 6) & 3) == 1) {
    return true;
  }
  if (piVar2[10] != 0) {
    return true;
  }
  *(int *)(param_2 + 4) = iVar8;
  do {
    if ((code *)piVar2[0x1d] != (code *)0x0) {
      iVar3 = (*(code *)piVar2[0x1d])(piVar2,param_2 + 4);
      if (iVar3 != 0) {
        return true;
      }
      break;
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  if (*(short *)(param_2 + 0xc) != 0x4b) {
    return true;
  }
  if (uRam2011689a < 2) {
    return true;
  }
  if (sRam20116898 != 0) {
    iVar3 = FUN_0c869b94();
    if ((sRam20116898 != 0) && (1 < uRam2011689a)) {
      uVar6 = uRam2011689a - 2;
      for (iVar4 = func_0x0c597308(0x2011689c); iVar4 != 0;
          iVar4 = func_0x0c597628(0x2011689c,iVar4)) {
        uVar6 = uVar6 & 0xffff;
        uVar7 = (uint)*(ushort *)(iVar4 + 4);
        if (uVar6 < uVar7) {
          piVar2 = (int *)func_0x0c597308(iVar4 + 0xc);
          if (piVar2 != (int *)0x0) {
            uVar7 = 0;
            if (uVar6 != 0) {
              do {
                piVar2 = (int *)func_0x0c597628(iVar4 + 0xc);
                uVar7 = uVar7 + 1;
                if (piVar2 == (int *)0x0) goto LAB_0c86cd48;
              } while (uVar7 != uVar6);
            }
            iVar10 = *piVar2;
            if (iVar10 != 0) {
              if (iVar3 == 0) {
                if (*(int *)(iVar10 + 0x38) != 0) {
                  func_0x0c5964b8(*(int *)(iVar10 + 0x38),1);
                }
                goto LAB_0c86cef2;
              }
              if ((*(short *)(iVar3 + 0x16) != *(short *)(iVar10 + 0x16)) &&
                 (-1 < (int)((uint)*(byte *)(iVar10 + 0x19) << 0x19))) {
                *(byte *)(iVar10 + 0x19) = *(byte *)(iVar10 + 0x19) & 0x3f | 0x40;
                *(undefined4 *)(iVar10 + 0x88) = 0;
                *(undefined4 *)(iVar10 + 0x8c) = 0;
                FUN_0c390d64(0xc869689,iVar10);
              }
              if (*(int *)(iVar10 + 0x38) != 0) {
                func_0x0c5964b8(*(int *)(iVar10 + 0x38),1);
              }
              goto LAB_0c86cd6a;
            }
          }
LAB_0c86cd48:
          uVar7 = (uint)*(ushort *)(iVar4 + 4);
        }
        uVar6 = uVar6 - uVar7;
      }
    }
    iVar10 = 0;
    if (iVar3 != 0) {
LAB_0c86cd6a:
      if ((*(int *)(iVar3 + 0x28) != 0) && (*(int *)(iVar3 + 0x38) != 0)) {
        FUN_0c870414();
      }
      FUN_0c86a19c(iVar3,iVar8,1);
      if (*(char *)(iVar3 + 0x2f) != '\x04') {
        FUN_0c86acc4(iVar3);
      }
      iVar4 = *(int *)(iVar3 + 0x38);
      if (iVar4 != 0) {
        iVar5 = func_0x0c597298(iVar4);
        if (iVar5 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdf9940,0x2cbda5e4);
        }
        else {
          iVar5 = func_0x0c596478();
          func_0x0c5973a8(iVar4,iVar5 + -1);
        }
      }
      goto LAB_0c86cdb2;
    }
  }
  iVar10 = 0;
LAB_0c86cef2:
  FUN_0c86a19c(0,iVar8,1);
  iVar3 = 0;
LAB_0c86cdb2:
  if ((((uRam2011689a != 0) && (sRam20116898 != 0)) && (iVar4 = FUN_0c869b94(), iVar4 != 0)) &&
     (iVar5 = *(int *)(iVar4 + 0x38), iVar5 != 0)) {
    if (*(int *)(iVar4 + 0x28) != 0) {
      FUN_0c870414(iVar5);
    }
    FUN_0c86a19c(iVar4,iVar5,1);
    uStack_30 = 0xc86a281;
    uStack_40 = 0xc86a351;
    uStack_3c = 0;
    uStack_2c = 0;
    iStack_48 = iVar10;
    iStack_44 = iVar5;
    iStack_38 = iVar3;
    iStack_34 = iVar8;
    FUN_0c8fc4e8(&iStack_48,&iStack_38);
  }
  return true;
}


