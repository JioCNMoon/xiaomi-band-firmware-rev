// FUN_0ca5423c @ 0xca5423c  (thumb)

uint FUN_0ca5423c(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 byte param_6)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar8 = param_4;
  piVar2 = (int *)FUN_0ca54400();
  if (piVar2 == (int *)0x0) {
    return 0x3f;
  }
  if (param_2 == 0) goto LAB_0ca5429a;
  iVar7 = piVar2[2];
  if ((iVar7 < 1) || ((char)piVar2[5] == '\0')) {
    iVar7 = 1;
    *piVar2 = 0;
    piVar2[3] = 0x3f;
    piVar2[4] = 0;
    piVar2[2] = 1;
    *(undefined1 *)(piVar2 + 5) = 1;
  }
  else {
    pbVar6 = (byte *)piVar2[4];
    if (pbVar6 != (byte *)0x0) {
      uVar3 = (uint)*pbVar6;
      if (uVar3 == 0) goto LAB_0ca5428e;
LAB_0ca542b4:
      if (uVar3 == 0x3a) {
        piVar2[3] = 0x3a;
        piVar2[4] = (int)(pbVar6 + 1);
        return 0x3f;
      }
      if ((param_6 & 1) == 0) {
        if (param_3 == (char *)0x0) goto LAB_0ca5429a;
LAB_0ca542c4:
        if (*param_3 != ':') {
          uVar3 = 0x3f;
          goto LAB_0ca542ce;
        }
      }
      else {
        if (uVar3 == 0x2d) {
          piVar2[4] = (int)(pbVar6 + 1);
          uVar3 = FUN_0ca54164(piVar2,param_2,param_4,param_5,uVar8);
          if (uVar3 != 0x3f) {
            return uVar3;
          }
          piVar2[4] = 0;
          piVar2[2] = piVar2[2] + 1;
          return 0x3f;
        }
        if ((param_6 & 2) == 0) {
          if (param_3 == (char *)0x0) goto LAB_0ca54318;
          goto LAB_0ca542c4;
        }
        uVar3 = FUN_0ca54164(piVar2,param_2,param_4,param_5,uVar8);
        if (uVar3 != 0x3f) {
          return uVar3;
        }
        pbVar6 = (byte *)piVar2[4];
        if ((pbVar6 == (byte *)0x0) || (pbVar6[1] != 0)) {
          piVar2[4] = 0;
          piVar2[2] = piVar2[2] + 1;
          return 0x3f;
        }
        if (param_3 == (char *)0x0) {
          uVar3 = (uint)*pbVar6;
          iVar7 = piVar2[2];
LAB_0ca54318:
          piVar2[2] = iVar7 + 1;
          piVar2[3] = uVar3;
          piVar2[4] = 0;
          return 0x3f;
        }
        uVar3 = 0x3f;
        if (*param_3 != ':') goto LAB_0ca542ce;
      }
      uVar3 = 0x3a;
      param_3 = param_3 + 1;
LAB_0ca542ce:
      pbVar6 = (byte *)FUN_0ca4edf8(param_3,*pbVar6);
      if (pbVar6 == (byte *)0x0) {
        piVar2[3] = (uint)*(byte *)piVar2[4];
        piVar2[4] = (int)((byte *)piVar2[4] + 1);
        return 0x3f;
      }
      iVar7 = piVar2[4];
      if (pbVar6[1] != 0x3a) {
        piVar2[4] = iVar7 + 1;
        return (uint)*pbVar6;
      }
      iVar4 = piVar2[2];
      if (*(char *)(iVar7 + 1) != '\0') {
        *piVar2 = iVar7 + 1;
        piVar2[2] = iVar4 + 1;
        piVar2[4] = 0;
        return (uint)*pbVar6;
      }
      pcVar5 = *(char **)(param_2 + (iVar4 + 1) * 4);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '-')) {
        *piVar2 = (int)pcVar5;
        piVar2[2] = iVar4 + 2;
        piVar2[4] = 0;
        return (uint)*pbVar6;
      }
      piVar2[4] = 0;
      *piVar2 = 0;
      bVar1 = *pbVar6;
      piVar2[2] = iVar4 + 1;
      piVar2[3] = (uint)bVar1;
      if (pbVar6[2] != 0x3a) {
        return uVar3;
      }
      return (uint)*pbVar6;
    }
  }
  while (iVar7 < param_1) {
    pcVar5 = *(char **)(param_2 + iVar7 * 4);
    piVar2[4] = (int)pcVar5;
    if ((pcVar5 == (char *)0x0) || (*pcVar5 != '-')) goto LAB_0ca5429a;
    pbVar6 = (byte *)(pcVar5 + 1);
    piVar2[4] = (int)pbVar6;
    uVar3 = (uint)*pbVar6;
    if (uVar3 != 0) goto LAB_0ca542b4;
LAB_0ca5428e:
    iVar7 = iVar7 + 1;
    piVar2[2] = iVar7;
  }
  piVar2[4] = 0;
LAB_0ca5429a:
  *(undefined1 *)(piVar2 + 5) = 0;
  return 0xffffffff;
}


