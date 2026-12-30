// FUN_0c241888 @ 0xc241888  (thumb)

undefined4 FUN_0c241888(byte *param_1,uint param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char unaff_r5;
  
  if (param_2 == 0) {
    param_2 = func_0x0c4c85b0();
    pbVar1 = (byte *)(*pcRam200c9af0)(param_2 + 1);
    if (pbVar1 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar1;
    pbVar2 = pbVar1;
    if (param_2 == 0) goto LAB_0c2418b8;
  }
  else {
    pbVar2 = (byte *)(*pcRam200c9af0)(param_2 + 1);
    if (pbVar2 == (byte *)0x0) {
      return 0x1b;
    }
    *param_3 = (int)pbVar2;
  }
  if (unaff_r5 == '\x03') {
LAB_0c241974:
    do {
      bVar3 = *param_1;
      if (bVar3 == 0x25) {
        if (param_2 < 3) {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
        }
        else {
          uVar5 = (uint)param_1[1];
          if (((9 < uVar5 - 0x30) && (5 < (uVar5 & 0xffffffdf) - 0x41)) ||
             ((uVar4 = (uint)param_1[2], 9 < uVar4 - 0x30 && (5 < (uVar4 & 0xffffffdf) - 0x41)))) {
            param_1 = param_1 + 1;
            param_2 = param_2 - 1;
            *pbVar2 = 0x25;
            pbVar2 = pbVar2 + 1;
            goto LAB_0c241974;
          }
          param_1 = param_1 + 3;
          uVar5 = (uint)*(byte *)(uVar4 + 0x2ccf5c04) | (*(byte *)(uVar5 + 0x2ccf5c04) & 0xf) << 4;
          bVar3 = (byte)uVar5;
          param_2 = param_2 - 3;
          if (uVar5 < 0x20) goto LAB_0c2419d8;
        }
      }
      else {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
        if (bVar3 < 0x20) goto LAB_0c2419d8;
      }
      pbVar1 = pbVar2 + 1;
      *pbVar2 = bVar3;
      pbVar2 = pbVar1;
    } while (param_2 != 0);
  }
  else {
    if (unaff_r5 == '\x04') {
LAB_0c2419f8:
      uVar5 = (uint)*param_1;
      pbVar1 = pbVar2;
      if (uVar5 == 0x25) goto LAB_0c241a16;
LAB_0c2419fe:
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
      for (; pbVar2 = pbVar1, uVar5 != 0;
          uVar5 = (uint)*(byte *)(uVar4 + 0x2ccf5c04) | (*(byte *)(uVar5 + 0x2ccf5c04) & 0xf) << 4)
      {
        while( true ) {
          pbVar1 = pbVar2 + 1;
          *pbVar2 = (byte)uVar5;
          if (param_2 == 0) goto LAB_0c2418b8;
          uVar5 = (uint)*param_1;
          if (uVar5 != 0x25) goto LAB_0c2419fe;
LAB_0c241a16:
          if (2 < param_2) break;
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          pbVar2 = pbVar1;
        }
        uVar5 = (uint)param_1[1];
        if (((9 < uVar5 - 0x30) && (5 < (uVar5 & 0xffffffdf) - 0x41)) ||
           ((uVar4 = (uint)param_1[2], 9 < uVar4 - 0x30 && (5 < (uVar4 & 0xffffffdf) - 0x41)))) {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          pbVar2 = pbVar1 + 1;
          *pbVar1 = 0x25;
          goto LAB_0c2419f8;
        }
        param_1 = param_1 + 3;
        param_2 = param_2 - 3;
      }
LAB_0c2419d8:
      (*pcRam200c9aec)(*param_3);
      *param_3 = 0;
      return 3;
    }
LAB_0c241904:
    do {
      bVar3 = *param_1;
      if ((bVar3 == 0x25) && (2 < param_2)) {
        uVar5 = (uint)param_1[1];
        if (((9 < uVar5 - 0x30) && (5 < (uVar5 & 0xffffffdf) - 0x41)) ||
           ((uVar4 = (uint)param_1[2], 9 < uVar4 - 0x30 && (5 < (uVar4 & 0xffffffdf) - 0x41)))) {
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          *pbVar2 = 0x25;
          pbVar2 = pbVar2 + 1;
          goto LAB_0c241904;
        }
        param_1 = param_1 + 3;
        bVar3 = *(byte *)(uVar4 + 0x2ccf5c04) | *(char *)(uVar5 + 0x2ccf5c04) << 4;
        param_2 = param_2 - 3;
      }
      else {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
      }
      pbVar1 = pbVar2 + 1;
      *pbVar2 = bVar3;
      pbVar2 = pbVar1;
    } while (param_2 != 0);
  }
LAB_0c2418b8:
  *pbVar1 = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = (int)pbVar1 - *param_3;
  }
  return 0;
}


