// FUN_0c2b6a80 @ 0xc2b6a80  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c2b6a80(char *param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  uint uStack_134;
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
  if (*param_2 == '\0') {
    return 0;
  }
  iVar2 = func_0x0c597140(0x2cbef940);
  if (iVar2 == 0) {
    return 1;
  }
  if (*param_1 == '[') {
    iVar2 = FUN_0ca4edf8(param_1,0x5d);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar7 = param_1 + 1;
    uVar3 = iVar2 - (int)pcVar7;
    if (0x7f < uVar3) {
      return 0;
    }
    param_1 = acStack_128;
    func_0x0c595e30(param_1,pcVar7,uVar3);
    param_1[uVar3] = '\0';
    cVar1 = '\x02';
  }
  else {
    uVar3 = func_0x0c5975d8(param_1);
    iVar2 = FUN_0ca4402c(2,param_1,auStack_a8);
    if (iVar2 == 1) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
      if (param_1[uVar3 - 1] == '.') {
        uVar3 = uVar3 - 1;
      }
    }
  }
  cVar6 = *param_2;
  if (cVar6 != '\0') {
    do {
      while ((cVar6 == ' ' || (cVar6 == '\t'))) {
        param_2 = param_2 + 1;
        cVar6 = *param_2;
        if (cVar6 == '\0') {
          return 0;
        }
      }
      uVar8 = 0;
      pcVar7 = param_2;
      cVar9 = cVar6;
      do {
        if (((cVar9 == ' ') || (cVar9 == '\t')) || (cVar9 == ',')) break;
        pcVar7 = pcVar7 + 1;
        cVar9 = *pcVar7;
        uVar8 = uVar8 + 1;
      } while (cVar9 != '\0');
      if (uVar8 != 0) {
        if ((byte)(cVar1 - 1U) < 2) {
          if (0x7f < uVar8) goto LAB_0c2b6b76;
          func_0x0c595e30(auStack_a8,param_2);
          auStack_a8[uVar8] = 0;
          puVar5 = (undefined1 *)FUN_0ca4edf8(auStack_a8,0x2f);
          if (puVar5 == (undefined1 *)0x0) {
            if (cVar1 != '\x02') {
              uStack_134 = 0;
LAB_0c2b6c3e:
              iStack_12c = 0;
              iStack_130 = iStack_12c;
              iVar2 = FUN_0ca4402c(2,param_1,&iStack_130);
              if ((iVar2 == 1) && (iVar2 = FUN_0ca4402c(2,auStack_a8,&iStack_12c), iVar2 == 1)) {
                if ((uStack_134 & 0xffffffdf) != 0) {
                  uVar8 = FUN_0ca43e90();
                  uVar4 = FUN_0ca43e90(iStack_12c);
                  uVar8 = -1 << (0x20 - uStack_134 & 0xff) & (uVar8 ^ uVar4);
                  goto joined_r0x0c2b6c94;
                }
                if (iStack_12c == iStack_130) {
                  return 1;
                }
              }
            }
          }
          else {
            uStack_134 = FUN_0ca4803c(puVar5 + 1);
            *puVar5 = 0;
            if (cVar1 != '\x02') {
              iStack_130 = 0;
              iStack_12c = 0;
              if (uStack_134 < 0x21) goto LAB_0c2b6c3e;
            }
          }
        }
        else {
          uVar4 = uVar8 - 1;
          if ((param_2[uVar4] == '.') && (uVar8 = uVar4, uVar4 == 0)) {
            uVar8 = uVar3;
            if (uVar3 == 0) goto LAB_0c2b6b0a;
LAB_0c2b6c10:
            if ((param_1 + uVar8)[-1] != '.') goto LAB_0c2b6b76;
            uVar8 = FUN_0c2be474(param_2,param_1 + uVar8,uVar4);
          }
          else {
            uVar4 = uVar8;
            if (cVar6 == '.') {
              uVar4 = uVar8 - 1;
              param_2 = param_2 + 1;
            }
            if (uVar4 != uVar3) {
              if (uVar3 <= uVar4) goto LAB_0c2b6b76;
              uVar8 = uVar3 - uVar4;
              goto LAB_0c2b6c10;
            }
LAB_0c2b6b0a:
            uVar8 = FUN_0c2be474(param_2,param_1,uVar3);
            if (uVar8 != 0) {
              uVar8 = 1;
            }
          }
joined_r0x0c2b6c94:
          if (uVar8 == 0) {
            return 1;
          }
        }
        cVar9 = *pcVar7;
      }
LAB_0c2b6b76:
      while ((cVar9 == ' ' || (cVar9 == '\t'))) {
        pcVar7 = pcVar7 + 1;
        cVar9 = *pcVar7;
      }
      if (cVar9 == '\0') {
        return 0;
      }
      if (cVar9 == ',') {
        do {
          pcVar7 = pcVar7 + 1;
          cVar6 = *pcVar7;
          param_2 = pcVar7;
        } while (cVar6 == ',');
      }
      else {
        *param_3 = 1;
        cVar6 = *pcVar7;
        param_2 = pcVar7;
      }
    } while (cVar6 != '\0');
  }
  return 0;
}


