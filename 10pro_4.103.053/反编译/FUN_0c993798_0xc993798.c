// FUN_0c993798 @ 0xc993798  (thumb)

int FUN_0c993798(char *param_1,short *param_2)

{
  byte *pbVar1;
  uint3 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  cVar6 = *param_1;
  if (*param_2 == 0) {
LAB_0c9937f0:
    if (cVar6 == '@') {
      bVar7 = param_1[1];
LAB_0c9937f6:
      if ((bVar7 == 1) && (cRam2011e19f != ' ')) {
        uVar5 = (uint)(byte)param_1[2];
        iVar8 = uVar5 + 1;
        uRam2011def0 = (uint)CONCAT12(param_1[uVar5],CONCAT11(param_1[iVar8],param_1[uVar5 + 2]));
        pbVar1 = (byte *)(param_1 + iVar8);
        if (uRam2011def0 == 0) {
          iVar8 = 0xff;
        }
        uRam2011e1ae = (ushort)*pbVar1;
        if (uRam2011def0 != 0) {
          iVar8 = 0;
        }
        uRam2011e1ac = (ushort)(byte)param_1[uVar5];
        cRam2011e1ab = param_1[uVar5 - 1];
        goto LAB_0c9937be;
      }
    }
    else {
LAB_0c9937b2:
      if (cVar6 == 'B') {
        if (param_1[1] == '\0') {
          if ((cRam2011e1b0 == '\x01') && (param_1[4] == '\x01')) {
            param_1[4] = '\0';
            cRam2011e1b0 = '\0';
          }
        }
      }
    }
  }
  else if (cVar6 == '@') {
    bVar7 = param_1[1];
    if ((bVar7 & 0x3f) == 0) {
      if (param_1[2] == '\x01') {
        if (param_1[3] == '\0') {
          if (cRam2011df31 == '\x01') {
            cVar6 = *param_1;
            cRam2011e1a0 = cRam2011df31;
            goto LAB_0c9937f0;
          }
        }
      }
      else if ((param_1[2] == '\x03') && (param_1[3] == '\0')) {
        cRam2011e19f = param_1[4];
        cVar6 = *param_1;
        goto LAB_0c9937f0;
      }
      goto LAB_0c9937f6;
    }
    if (((bVar7 & 0x3f) == 1) && (cRam2011e19f != ' ')) {
      uVar5 = (uint)(byte)param_1[2];
      pcVar4 = param_1 + uVar5;
      uVar2 = CONCAT12(param_1[uVar5],CONCAT11(param_1[uVar5 + 1],pcVar4[2]));
      bVar7 = param_1[uVar5 + 1];
      goto LAB_0c993906;
    }
  }
  else {
    if (cVar6 != '`') goto LAB_0c9937b2;
    if (((param_1[1] & 0x3fU) == 0) && ((byte)param_1[3] - 1 < 2)) {
      cRam2011e19f = param_1[5];
      uVar5 = (uint)(byte)param_1[2];
      pcVar4 = param_1 + uVar5;
      uVar2 = CONCAT12(param_1[uVar5],CONCAT11(param_1[uVar5 + 1],pcVar4[2]));
      bVar7 = param_1[uVar5 + 1];
LAB_0c993906:
      uRam2011e1ae = (ushort)bVar7;
      uRam2011def0 = (uint)uVar2;
      uRam2011e1ac = (ushort)(byte)param_1[uVar5];
      cRam2011e1ab = pcVar4[-1];
      cVar6 = *param_1;
      goto LAB_0c9937f0;
    }
  }
  iVar8 = 0;
LAB_0c9937be:
  iVar3 = FUN_0c994f84();
  if (((iVar3 == 1) && (*param_1 == 'o')) && (param_1[1] == 'C')) {
    uStack_24 = uRam2ce110c4;
    uStack_20 = uRam2ce110c8;
    uStack_1c = (undefined2)uRam2ce110cc;
    uStack_1a = (undefined1)((uint)uRam2ce110cc >> 0x10);
    if ((param_1[2] == '\a') && (param_1[3] == '@')) {
      FUN_0c9917f4((int)&uStack_20 + 1,param_1 + 4,6);
      *param_2 = 0xb;
      FUN_0c9917f4(param_1,&uStack_24);
    }
  }
  return iVar8;
}


