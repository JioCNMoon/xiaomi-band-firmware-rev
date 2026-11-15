// sensor_hbeat @ 0xc026740  (thumb)

void sensor_hbeat(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (0 < param_5) {
    pcVar9 = (char *)(param_1 + -1);
    puVar7 = (undefined4 *)(param_2 + -4);
    pcVar8 = pcVar9 + param_5;
    do {
      puVar7 = puVar7 + 1;
      sVar1 = func_0x0c02c55c(*puVar7);
      cVar3 = (char)((ulonglong)((longlong)(short)(sVar1 + -0x82a) * 0x8cb) >> 0x10);
      iVar4 = (int)cVar3;
      pcVar5 = pcVar9 + (1 - param_1);
      pcVar9 = pcVar9 + 1;
      *pcVar9 = cVar3;
      if (iVar4 < *param_3) {
        iVar4 = (int)(char)(cVar3 + '\x01');
      }
      iVar6 = UnsignedSaturate(iVar4,6);
      UnsignedDoesSaturate(iVar4,6);
      *pcVar9 = (char)iVar6;
      if (param_4 == 0 && pcVar5 == (char *)0x0) {
        if (*param_3 < 0x44) {
          iVar4 = *param_3 + -4;
          if (iVar6 < iVar4) {
            iVar6 = iVar4;
          }
          cVar3 = (char)iVar6;
          sVar1 = (short)iVar6;
        }
        else {
          cVar3 = '?';
          sVar1 = 0x3f;
        }
        *pcVar9 = cVar3;
        *param_3 = cVar3;
      }
      else {
        cVar3 = (char)iVar6 - *param_3;
        iVar4 = (int)cVar3;
        *pcVar9 = cVar3;
        iVar6 = *param_3 + 8;
        if (iVar6 < iVar4) {
          iVar4 = (int)(char)((char)iVar6 + (char)((iVar4 - iVar6) + 1 >> 1));
        }
        if (iVar4 < -4) {
          iVar4 = -4;
        }
        if (0x23 < iVar4) {
          iVar4 = 0x24;
        }
        *pcVar9 = (char)iVar4;
        if (iVar6 < iVar4) {
          cVar3 = (*param_3 - (char)iVar6) + (char)(iVar4 << 1);
          if ('>' < cVar3) {
            cVar3 = '?';
          }
        }
        else {
          cVar3 = (char)iVar4 + *param_3;
        }
        *param_3 = cVar3;
        *pcVar9 = *pcVar9 + '\x04';
        sVar1 = (short)*param_3;
      }
      iVar6 = (int)((ulonglong)((longlong)sVar1 * 0x1d1c71) >> 0x10) + 0x82a;
      iVar4 = 0xf7f;
      if (iVar6 < 0xf80) {
        iVar4 = iVar6;
      }
      uVar2 = func_0x0c02bb78(iVar4);
      *puVar7 = uVar2;
    } while (pcVar8 != pcVar9);
  }
  return;
}


