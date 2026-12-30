// FUN_0c259734 @ 0xc259734  (thumb)

undefined4 FUN_0c259734(char *param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iStack_130;
  int iStack_12c;
  char acStack_128 [128];
  undefined1 auStack_a8 [132];
  
  *param_3 = 0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  cVar9 = *param_2;
  if (cVar9 == '\0') {
    return 0;
  }
  if ((cVar9 == '*') && (param_2[1] == '\0')) {
    return 1;
  }
  if (*param_1 == '[') {
    iVar2 = FUN_0c130bb0(param_1,0x5d);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar6 = param_1 + 1;
    uVar10 = iVar2 - (int)pcVar6;
    if (0x7f < uVar10) {
      return 0;
    }
    param_1 = acStack_128;
    func_0x0c4c8db0(param_1,pcVar6,uVar10);
    param_1[uVar10] = '\0';
    cVar1 = '\x02';
  }
  else {
    uVar10 = func_0x0c4c85b0(param_1);
    iVar2 = FUN_0c128aa8(2,param_1,auStack_a8);
    if (iVar2 == 1) {
      cVar1 = '\x01';
    }
    else {
      if (param_1[uVar10 - 1] == '.') {
        uVar10 = uVar10 - 1;
      }
      cVar1 = '\0';
    }
    cVar9 = *param_2;
    if (cVar9 == '\0') {
      return 0;
    }
  }
  do {
    if ((cVar9 == ' ') || (cVar9 == '\t')) {
      cVar9 = param_2[1];
      param_2 = param_2 + 1;
    }
    else {
      uVar7 = 0;
      pcVar6 = param_2;
      cVar8 = cVar9;
      do {
        if (((cVar8 == ' ') || (cVar8 == '\t')) || (cVar8 == ',')) break;
        pcVar6 = pcVar6 + 1;
        cVar8 = *pcVar6;
        uVar7 = uVar7 + 1;
      } while (cVar8 != '\0');
      if (uVar7 != 0) {
        if ((byte)(cVar1 - 1U) < 2) {
          if (0x7f < uVar7) goto LAB_0c25983c;
          func_0x0c4c8db0(auStack_a8,param_2);
          auStack_a8[uVar7] = 0;
          puVar4 = (undefined1 *)FUN_0c130bb0(auStack_a8,0x2f);
          if (puVar4 == (undefined1 *)0x0) {
            if (cVar1 == '\x02') goto LAB_0c25983c;
            uVar7 = 0;
LAB_0c259940:
            iStack_12c = 0;
            iStack_130 = iStack_12c;
            iVar2 = FUN_0c128aa8(2,param_1,&iStack_130);
            if ((iVar2 == 1) && (iVar2 = FUN_0c128aa8(2,auStack_a8,&iStack_12c), iVar2 == 1)) {
              if ((uVar7 & 0xffffffdf) == 0) {
                if (iStack_12c == iStack_130) {
                  return 1;
                }
              }
              else {
                uVar3 = FUN_0c12894c();
                uVar5 = FUN_0c12894c(iStack_12c);
                if ((-1 << (0x20 - uVar7 & 0xff) & (uVar3 ^ uVar5)) == 0) {
                  return 1;
                }
              }
            }
          }
          else {
            uVar7 = FUN_0c12bcd8(puVar4 + 1);
            *puVar4 = 0;
            if (cVar1 != '\x02') {
              iStack_130 = 0;
              iStack_12c = 0;
              if (uVar7 < 0x21) goto LAB_0c259940;
            }
          }
        }
        else {
          uVar3 = uVar7 - 1;
          if ((param_2[uVar3] == '.') && (uVar7 = uVar3, uVar3 == 0)) {
            uVar7 = uVar10;
            if (uVar10 != 0) {
LAB_0c2598e6:
              if ((param_1 + uVar7)[-1] == '.') {
                iVar2 = FUN_0c261220(param_2,param_1 + uVar7,uVar3);
                if (iVar2 != 0) {
                  return 1;
                }
                cVar8 = *pcVar6;
              }
              goto LAB_0c25983c;
            }
          }
          else {
            uVar3 = uVar7;
            if (cVar9 == '.') {
              uVar3 = uVar7 - 1;
              param_2 = param_2 + 1;
            }
            if (uVar3 != uVar10) {
              if (uVar10 <= uVar3) goto LAB_0c25983c;
              uVar7 = uVar10 - uVar3;
              goto LAB_0c2598e6;
            }
          }
          iVar2 = FUN_0c261220(param_2,param_1,uVar10);
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          if (iVar2 != 0) {
            return 1;
          }
        }
        cVar8 = *pcVar6;
      }
LAB_0c25983c:
      while ((cVar8 == ' ' || (cVar8 == '\t'))) {
        pcVar6 = pcVar6 + 1;
        cVar8 = *pcVar6;
      }
      if (cVar8 == '\0') {
        return 0;
      }
      if (cVar8 == ',') {
        do {
          pcVar6 = pcVar6 + 1;
          cVar9 = *pcVar6;
          param_2 = pcVar6;
        } while (cVar9 == ',');
      }
      else {
        *param_3 = 1;
        cVar9 = *pcVar6;
        param_2 = pcVar6;
      }
    }
    if (cVar9 == '\0') {
      return 0;
    }
  } while( true );
}


