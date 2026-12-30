// FUN_0c135a08 @ 0xc135a08  (thumb)

uint FUN_0c135a08(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 byte param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  
  puVar2 = (undefined4 *)render_devices_info_view();
  if (puVar2 == (undefined4 *)0x0) {
    return 0x3f;
  }
  if (param_2 == 0) goto LAB_0c135a68;
  iVar7 = puVar2[2];
  if ((iVar7 < 1) || (*(char *)(puVar2 + 5) == '\0')) {
    iVar7 = 1;
    *puVar2 = 0;
    puVar2[3] = 0x3f;
    puVar2[4] = 0;
    puVar2[2] = 1;
    *(undefined1 *)(puVar2 + 5) = 1;
  }
  else {
    pbVar6 = (byte *)puVar2[4];
    if (pbVar6 != (byte *)0x0) {
      uVar4 = (uint)*pbVar6;
      if (uVar4 == 0) goto LAB_0c135a5c;
LAB_0c135a86:
      if (uVar4 == 0x3a) {
        puVar2[3] = 0x3a;
        puVar2[4] = pbVar6 + 1;
        return 0x3f;
      }
      if ((param_6 & 1) == 0) {
        if (param_3 == (char *)0x0) goto LAB_0c135a68;
LAB_0c135a96:
        if (*param_3 != ':') {
          uVar4 = 0x3f;
          goto LAB_0c135aa0;
        }
      }
      else {
        if (uVar4 == 0x2d) {
          puVar2[4] = pbVar6 + 1;
          uVar4 = FUN_0c135930(puVar2,param_2,param_4,param_5);
          if (uVar4 != 0x3f) {
            return uVar4;
          }
          puVar2[4] = 0;
          puVar2[2] = puVar2[2] + 1;
          return 0x3f;
        }
        if ((param_6 & 2) == 0) {
          if (param_3 == (char *)0x0) goto LAB_0c135af0;
          goto LAB_0c135a96;
        }
        uVar4 = FUN_0c135930(puVar2,param_2,param_4,param_5);
        if (uVar4 != 0x3f) {
          return uVar4;
        }
        pbVar6 = (byte *)puVar2[4];
        if ((pbVar6 == (byte *)0x0) || (pbVar6[1] != 0)) {
          puVar2[4] = 0;
          puVar2[2] = puVar2[2] + 1;
          return 0x3f;
        }
        if (param_3 == (char *)0x0) {
          uVar4 = (uint)*pbVar6;
          iVar7 = puVar2[2];
LAB_0c135af0:
          puVar2[2] = iVar7 + 1;
          puVar2[3] = uVar4;
          puVar2[4] = 0;
          return 0x3f;
        }
        uVar4 = 0x3f;
        if (*param_3 != ':') goto LAB_0c135aa0;
      }
      uVar4 = 0x3a;
      param_3 = param_3 + 1;
LAB_0c135aa0:
      bVar1 = *pbVar6;
      pbVar3 = (byte *)FUN_0c130bb0(param_3,(uint)bVar1);
      if (pbVar3 == (byte *)0x0) {
        puVar2[3] = (uint)bVar1;
        puVar2[4] = pbVar6 + 1;
        return 0x3f;
      }
      if (pbVar3[1] != 0x3a) {
        puVar2[4] = pbVar6 + 1;
        return (uint)*pbVar3;
      }
      iVar7 = puVar2[2];
      if (pbVar6[1] != 0) {
        *puVar2 = pbVar6 + 1;
        puVar2[2] = iVar7 + 1;
        puVar2[4] = 0;
        return (uint)*pbVar3;
      }
      pcVar5 = *(char **)(param_2 + (iVar7 + 1) * 4);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '-')) {
        *puVar2 = pcVar5;
        puVar2[2] = iVar7 + 2;
        puVar2[4] = 0;
        return (uint)*pbVar3;
      }
      puVar2[4] = 0;
      *puVar2 = 0;
      bVar1 = *pbVar3;
      puVar2[2] = iVar7 + 1;
      puVar2[3] = (uint)bVar1;
      if (pbVar3[2] != 0x3a) {
        return uVar4;
      }
      return (uint)*pbVar3;
    }
  }
  while (iVar7 < param_1) {
    pcVar5 = *(char **)(param_2 + iVar7 * 4);
    puVar2[4] = pcVar5;
    if ((pcVar5 == (char *)0x0) || (*pcVar5 != '-')) goto LAB_0c135a68;
    pbVar6 = (byte *)(pcVar5 + 1);
    puVar2[4] = pbVar6;
    uVar4 = (uint)*pbVar6;
    if (uVar4 != 0) goto LAB_0c135a86;
LAB_0c135a5c:
    iVar7 = iVar7 + 1;
    puVar2[2] = iVar7;
  }
  puVar2[4] = 0;
LAB_0c135a68:
  *(undefined1 *)(puVar2 + 5) = 0;
  return 0xffffffff;
}


