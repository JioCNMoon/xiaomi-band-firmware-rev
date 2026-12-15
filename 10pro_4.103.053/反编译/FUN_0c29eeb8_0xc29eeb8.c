// FUN_0c29eeb8 @ 0xc29eeb8  (thumb)

undefined4 FUN_0c29eeb8(byte *param_1,uint param_2,int *param_3,int *param_4,char param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    param_2 = func_0x0c5975d8();
    pbVar2 = (byte *)(*pcRam200d3018)(param_2 + 1);
    if (pbVar2 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar2;
    pbVar1 = pbVar2;
    if (param_2 == 0) goto LAB_0c29ef5c;
  }
  else {
    pbVar1 = (byte *)(*pcRam200d3018)(param_2 + 1);
    if (pbVar1 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar1;
  }
  if (param_5 == '\x03') {
LAB_0c29efae:
    do {
      bVar4 = *param_1;
      if (bVar4 == 0x25) {
        if (param_2 < 3) {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
        }
        else {
          uVar5 = (uint)param_1[1];
          if (((9 < uVar5 - 0x30) && (5 < (uVar5 & 0xffffffdf) - 0x41)) ||
             ((uVar3 = (uint)param_1[2], 9 < uVar3 - 0x30 && (5 < (uVar3 & 0xffffffdf) - 0x41)))) {
            param_1 = param_1 + 1;
            param_2 = param_2 - 1;
            *pbVar1 = 0x25;
            pbVar1 = pbVar1 + 1;
            goto LAB_0c29efae;
          }
          param_1 = param_1 + 3;
          uVar5 = (uint)*(byte *)(uVar3 + 0x2cd96be4) | (*(byte *)(uVar5 + 0x2cd96be4) & 0xf) << 4;
          bVar4 = (byte)uVar5;
          param_2 = param_2 - 3;
          if (uVar5 < 0x20) goto LAB_0c29f012;
        }
      }
      else {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
        if (bVar4 < 0x20) goto LAB_0c29f012;
      }
      pbVar2 = pbVar1 + 1;
      *pbVar1 = bVar4;
      pbVar1 = pbVar2;
    } while (param_2 != 0);
  }
  else {
    if (param_5 == '\x04') {
LAB_0c29f02e:
      uVar5 = (uint)*param_1;
      pbVar2 = pbVar1;
      if (uVar5 == 0x25) goto LAB_0c29f04a;
LAB_0c29f034:
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
      for (; pbVar1 = pbVar2, uVar5 != 0;
          uVar5 = (uint)*(byte *)(uVar3 + 0x2cd96be4) | (*(byte *)(uVar5 + 0x2cd96be4) & 0xf) << 4)
      {
        while( true ) {
          pbVar2 = pbVar1 + 1;
          *pbVar1 = (byte)uVar5;
          if (param_2 == 0) goto LAB_0c29ef5c;
          uVar5 = (uint)*param_1;
          if (uVar5 != 0x25) goto LAB_0c29f034;
LAB_0c29f04a:
          if (2 < param_2) break;
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          pbVar1 = pbVar2;
        }
        uVar5 = (uint)param_1[1];
        if (((9 < uVar5 - 0x30) && (5 < (uVar5 & 0xffffffdf) - 0x41)) ||
           ((uVar3 = (uint)param_1[2], 9 < uVar3 - 0x30 && (5 < (uVar3 & 0xffffffdf) - 0x41)))) {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          pbVar1 = pbVar2 + 1;
          *pbVar2 = 0x25;
          goto LAB_0c29f02e;
        }
        param_1 = param_1 + 3;
        param_2 = param_2 - 3;
      }
LAB_0c29f012:
      (*pcRam200d3014)(*param_3);
      *param_3 = 0;
      return 3;
    }
    do {
      while ((bVar4 = *param_1, bVar4 == 0x25 && (2 < param_2))) {
        uVar5 = (uint)param_1[1];
        if (((uVar5 - 0x30 < 10) || ((uVar5 & 0xffffffdf) - 0x41 < 6)) &&
           ((uVar3 = (uint)param_1[2], uVar3 - 0x30 < 10 || ((uVar3 & 0xffffffdf) - 0x41 < 6)))) {
          param_2 = param_2 - 3;
          param_1 = param_1 + 3;
          pbVar2 = pbVar1 + 1;
          *pbVar1 = *(byte *)(uVar3 + 0x2cd96be4) | *(char *)(uVar5 + 0x2cd96be4) << 4;
          pbVar1 = pbVar2;
          if (param_2 == 0) goto LAB_0c29ef5c;
        }
        else {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          *pbVar1 = 0x25;
          pbVar1 = pbVar1 + 1;
        }
      }
      param_2 = param_2 - 1;
      param_1 = param_1 + 1;
      pbVar2 = pbVar1 + 1;
      *pbVar1 = bVar4;
      pbVar1 = pbVar2;
    } while (param_2 != 0);
  }
LAB_0c29ef5c:
  *pbVar2 = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = (int)pbVar2 - *param_3;
  }
  return 0;
}


