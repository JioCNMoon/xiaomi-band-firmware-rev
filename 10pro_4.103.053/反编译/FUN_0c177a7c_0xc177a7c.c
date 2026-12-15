// FUN_0c177a7c @ 0xc177a7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c177a7c(char *param_1,int param_2,int param_3,int param_4,byte param_5,int *param_6,
                char *param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != 0)) {
    iStack_30 = 0;
    uVar3 = FUN_0c1777c8(param_1,&iStack_30);
    aiStack_2c[0] = iStack_30;
    if (*param_1 == '\0') {
      return iStack_30;
    }
    iVar8 = 0;
    iStack_34 = -1;
    iStack_38 = 0;
    iVar9 = 0;
    do {
      iVar2 = aiStack_2c[0];
      iStack_30 = aiStack_2c[0];
      uVar4 = FUN_0c1777c8(param_1,aiStack_2c);
      iVar10 = iVar9 + 1;
      if ((param_5 & 8) == 0) {
LAB_0c177afe:
        iVar5 = FUN_0c166b58(param_2,uVar3,uVar4);
        iVar8 = iVar8 + iVar5;
        if (iVar5 != 0) {
          iVar8 = iVar8 + param_3;
        }
        if ((iStack_34 == -1) && (param_4 < iVar8 - param_3)) {
          if ((param_5 & 4) != 0) {
            aiStack_2c[0] = iVar2;
            if (iStack_38 != -1) {
              return iStack_38;
            }
            goto joined_r0x0c177ca0;
          }
          iStack_34 = iStack_38;
        }
        if ((uVar3 == 10) || (uVar3 == 0xd)) {
LAB_0c177b48:
          aiStack_2c[0] = iVar2;
          iVar10 = iVar9;
          if (iStack_38 == 0) {
            if (iStack_34 != -1) goto LAB_0c177b5e;
            *param_6 = iVar8;
            goto joined_r0x0c177ca0;
          }
          break;
        }
        uVar7 = 0;
        uVar6 = 0x20;
        do {
          uVar7 = uVar7 + 1 & 0xff;
          if (uVar6 == uVar3) goto LAB_0c177b48;
          uVar6 = (uint)*(byte *)(uVar7 + 0x2cbe08e4);
        } while (uVar6 != 0);
        if (((uVar4 != 0) &&
            ((((uVar4 - 0x4e00 < 0x5200 || (uVar4 - 0xff01 < 0x5e)) || (uVar4 - 0x3000 < 0x100)) ||
             (((uVar4 - 0x2e80 < 0x80 || (uVar4 - 0x31c0 < 0x30)) ||
              ((uVar4 - 0xfe10 < 0x10 || (uVar4 - 0xfe30 < 0x20)))))))) ||
           ((uVar3 != 0 &&
            (((uVar3 - 0x4e00 < 0x5200 || (uVar3 - 0xff01 < 0x5e)) ||
             ((uVar3 - 0x3000 < 0x100 ||
              ((((uVar3 - 0x2e80 < 0x80 || (uVar3 - 0x31c0 < 0x30)) || (uVar3 - 0xfe10 < 0x10)) ||
               (uVar3 - 0xfe30 < 0x20)))))))))) {
          *param_6 = iVar8;
          aiStack_2c[0] = iVar2;
          iStack_38 = iVar2;
          break;
        }
        if (iStack_34 == -1) {
          *param_6 = iVar8;
        }
      }
      else {
        cVar1 = *param_7;
        if (uVar3 == 0x23) {
          if (cVar1 == '\0') {
            *param_7 = '\x01';
          }
          else if (cVar1 == '\x02') {
            *param_7 = '\0';
          }
          else if (cVar1 != '\x01') goto LAB_0c177afe;
        }
        else {
          if (cVar1 != '\x01') goto LAB_0c177afe;
          if (uVar3 == 0x20) {
            *param_7 = '\x02';
          }
        }
      }
      uVar3 = uVar4;
      iVar9 = iVar10;
      iStack_38 = iVar2;
    } while (param_1[iVar2] != '\0');
    if (iStack_34 == -1) {
joined_r0x0c177ca0:
      if (iVar10 == 0) {
        return aiStack_2c[0];
      }
      if (uVar3 == 0xd) {
        if (uVar4 == 10) {
          return aiStack_2c[0];
        }
        return iStack_38;
      }
      return iStack_38;
    }
LAB_0c177b5e:
    if ((param_5 & 4) != 0) {
      return iStack_34;
    }
    *param_6 = 0;
  }
  return 0;
}


