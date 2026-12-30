// FUN_0c17efe8 @ 0xc17efe8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c17efe8(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  char *apcStack_88 [2];
  uint uStack_80;
  int iStack_68;
  int iStack_64;
  
  pcVar8 = (char *)*param_3;
  if ((*pcVar8 == '!') && (pcVar8[1] == '\0')) {
    if (1 < param_2) {
      iVar2 = FUN_0c17efe8(param_1,param_2 + -1,param_3 + 1);
      return -(uint)(iVar2 == 0);
    }
    goto LAB_0c17f062;
  }
  if (*pcVar8 == '-') {
    if (param_2 < 2) goto LAB_0c17f062;
    uVar4 = (byte)pcVar8[1] - 0x6e;
    if (uVar4 == 0) {
      uVar4 = (uint)(byte)pcVar8[2];
    }
    if (uVar4 == 0) {
      cVar1 = *(char *)param_3[1];
joined_r0x0c17f27e:
      if (cVar1 != '\0') {
LAB_0c17f15c:
        iVar7 = 0xc;
        iVar5 = 3;
        iVar2 = 8;
        iVar9 = 2;
        iVar3 = 0;
        goto FUN_0c17f04e;
      }
    }
    else {
      if (((*pcVar8 == '-') && ((byte)pcVar8[1] == 0x7a)) && (pcVar8[2] == '\0')) {
        cVar1 = *(char *)param_3[1];
        goto joined_r0x0c17f27e;
      }
      iVar2 = loca_id(param_1);
      if (iVar2 == 0) {
        iVar3 = 1;
LAB_0c17f190:
        func_0x0c4c8980(apcStack_88,0,0x68);
      }
      else {
        iVar3 = FUN_0c111e9c(iVar2,apcStack_88);
        FUN_0c17cf4c(iVar2);
        if (iVar3 != 0) goto LAB_0c17f190;
      }
      pcVar8 = (char *)*param_3;
      if (*pcVar8 != '-') goto LAB_0c17f026;
      if ((pcVar8[1] != 'b') || (pcVar8[2] != '\0')) {
        if ((pcVar8[1] == 'c') && (pcVar8[2] == '\0')) {
          if ((uStack_80 & 0xf000) == 0x2000) goto LAB_0c17f15c;
          goto LAB_0c17f21a;
        }
        if ((pcVar8[1] == 'd') && (pcVar8[2] == '\0')) {
          if ((uStack_80 & 0xf000) == 0x4000) goto LAB_0c17f15c;
          goto LAB_0c17f21a;
        }
        if ((pcVar8[1] == 'e') && (pcVar8[2] == '\0')) {
          if (iVar3 == 0) goto LAB_0c17f15c;
          goto LAB_0c17f21a;
        }
        if ((pcVar8[1] != 'f') || (pcVar8[2] != '\0')) {
          if ((pcVar8[1] == 'r') && (pcVar8[2] == '\0')) {
            uStack_80 = uStack_80 & 0x124;
          }
          else {
            if ((pcVar8[1] == 's') && (pcVar8[2] == '\0')) {
              if ((int)(uint)(iStack_68 == 0) <= iStack_64) goto LAB_0c17f15c;
              goto LAB_0c17f21a;
            }
            if ((pcVar8[1] != 'w') || (pcVar8[2] != '\0')) goto LAB_0c17f026;
            uStack_80 = uStack_80 & 0x92;
          }
          if (uStack_80 != 0) goto LAB_0c17f15c;
          goto LAB_0c17f21a;
        }
        if ((uStack_80 & 0xf000) != 0x8000) goto LAB_0c17f21a;
        goto LAB_0c17f15c;
      }
      if ((uStack_80 & 0xf000) == 0x6000) goto LAB_0c17f15c;
    }
LAB_0c17f21a:
    iVar7 = 0xc;
    iVar5 = 3;
    iVar2 = 8;
    iVar9 = 2;
    iVar3 = -1;
  }
  else {
LAB_0c17f026:
    if (param_2 < 3) goto LAB_0c17f062;
    pcVar6 = (char *)param_3[1];
    if (((*pcVar6 == '=') && (pcVar6[1] == '\0')) ||
       ((*pcVar6 == '=' && ((pcVar6[1] == '=' && (pcVar6[2] == '\0')))))) {
      iVar2 = func_0x0c4c9518(pcVar8,param_3[2]);
joined_r0x0c17f040:
      if (iVar2 != 0) {
LAB_0c17f114:
        iVar7 = 0x10;
        iVar5 = 4;
        iVar2 = 0xc;
        iVar9 = 3;
        iVar3 = -1;
        goto FUN_0c17f04e;
      }
    }
    else {
      if (((*pcVar6 == '!') && (pcVar6[1] == '=')) && (pcVar6[2] == '\0')) {
        iVar2 = func_0x0c4c9518(pcVar8,param_3[2]);
        goto joined_r0x0c17f040;
      }
      iVar2 = sgateway(pcVar8,apcStack_88,0);
      if (((*(char *)*param_3 == '\0') || (*apcStack_88[0] != '\0')) ||
         ((iVar3 = sgateway(param_3[2],apcStack_88), *(char *)param_3[2] == '\0' ||
          (*apcStack_88[0] != '\0')))) goto LAB_0c17f062;
      uVar10 = param_3[1];
      iVar5 = func_0x0c4c9518(uVar10,0x2cb2e88c);
      if (iVar5 == 0) {
joined_r0x0c17f2f6:
        if (iVar2 == iVar3) goto LAB_0c17f042;
        goto LAB_0c17f114;
      }
      iVar5 = func_0x0c4c9518(uVar10,0x2cb2e890);
      if (iVar5 == 0) {
        if (iVar2 < iVar3) goto LAB_0c17f114;
      }
      else {
        iVar5 = func_0x0c4c9518(uVar10,0x2cb2e894);
        if (iVar5 == 0) {
          if (iVar2 <= iVar3) goto LAB_0c17f114;
        }
        else {
          iVar5 = func_0x0c4c9518(uVar10,0x2cb2e898);
          if (iVar5 == 0) {
            if (iVar3 < iVar2) goto LAB_0c17f114;
          }
          else {
            iVar5 = func_0x0c4c9518(uVar10,0x2cb2e89c);
            if (iVar5 != 0) {
              iVar5 = func_0x0c4c9518(uVar10,0x2cb2e8a0);
              if (iVar5 != 0) goto LAB_0c17f062;
              goto joined_r0x0c17f2f6;
            }
            if (iVar3 <= iVar2) goto LAB_0c17f114;
          }
        }
      }
    }
LAB_0c17f042:
    iVar7 = 0x10;
    iVar5 = 4;
    iVar2 = 0xc;
    iVar9 = 3;
    iVar3 = 0;
  }
FUN_0c17f04e:
  if (param_2 <= iVar9) {
    return iVar3;
  }
  pcVar8 = *(char **)((int)param_3 + iVar2);
  if (*pcVar8 != '-') {
LAB_0c17f062:
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb268,0x2cb6155c);
    return -1;
  }
  if ((pcVar8[1] == 'a') && (pcVar8[2] == '\0')) {
    if (iVar3 != 0) {
      return -1;
    }
  }
  else {
    if ((pcVar8[1] != 'o') || (pcVar8[2] != '\0')) goto LAB_0c17f062;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_0c17efe8(param_1,param_2 - iVar5,iVar7 + (int)param_3);
  return iVar2;
}


