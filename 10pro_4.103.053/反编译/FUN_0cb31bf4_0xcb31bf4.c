// FUN_0cb31bf4 @ 0xcb31bf4  (thumb)

undefined4 FUN_0cb31bf4(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar5 = *param_2;
  pbVar3 = (byte *)(iVar5 + param_1[6]);
  iVar2 = param_2[1];
  if ((*(char *)((int)param_1 + 0x13) != '\0') &&
     (*(undefined1 *)((int)param_1 + 0x13) = 0, *(char *)(iVar5 + param_1[6]) == '\n')) {
    pbVar3 = pbVar3 + 1;
    param_1[6] = (int)pbVar3 - iVar5;
  }
  while (pbVar3 < (byte *)(iVar5 + iVar2)) {
    bVar1 = *pbVar3;
    if (0x20 < bVar1) {
      if (bVar1 == 0x3a) {
        iStack_20 = iRam2ce98da8;
        iStack_1c = uRam2ce98dac;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98b4c);
        (*(code *)param_1[0xf])(param_1[0xe],&iStack_20);
        *(undefined1 *)(param_1 + 4) = 0;
        return 1;
      }
LAB_0cb31d4a:
      pbVar4 = pbVar3;
      pbVar3 = pbVar3 + 1;
      goto LAB_0cb31d4c;
    }
    switch(bVar1) {
    case 9:
    case 0x20:
      pbVar3 = pbVar3 + 1;
      break;
    case 10:
    case 0xd:
      if (bVar1 == 0xd) {
        *(undefined1 *)((int)param_1 + 0x13) = 1;
      }
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        if ((char)param_1[5] != '\0') {
          iStack_28 = param_1[8] + iVar5;
          iStack_24 = param_1[9];
          iStack_20 = param_1[10] + iVar5;
          iStack_1c = param_1[0xb];
          *(undefined1 *)(param_1 + 5) = 0;
          iVar2 = (*(code *)param_1[0x13])(param_1[0xe],&iStack_28,&iStack_20);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
            return 1;
          }
        }
        iVar2 = (*(code *)param_1[0x14])(param_1[0xe],(int)param_1 + 0x12);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 4) = 0;
        }
        else {
          param_1[6] = (int)(pbVar3 + (1 - iVar5));
          param_1[7] = (int)(pbVar3 + (1 - iVar5));
          if (*(char *)((int)param_1 + 0x12) == '\0') {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else if (*(char *)((int)param_1 + 0x12) == '\x01') {
            *(undefined1 *)(param_1 + 4) = 6;
          }
          else {
            *(undefined1 *)(param_1 + 4) = 7;
          }
        }
      }
      else {
        if ((char)param_1[5] != '\0') {
          iStack_28 = param_1[8] + iVar5;
          iStack_24 = param_1[9];
          iStack_20 = param_1[10] + iVar5;
          iStack_1c = param_1[0xb];
          *(undefined1 *)(param_1 + 5) = 0;
          iVar2 = (*(code *)param_1[0x17])(param_1[0xe],&iStack_28,&iStack_20);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
            return 1;
          }
        }
        iVar2 = (*(code *)param_1[0x18])(param_1[0xe]);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 4) = 0;
        }
        else {
          param_1[6] = (int)(pbVar3 + (1 - iVar5));
          param_1[7] = (int)(pbVar3 + (1 - iVar5));
          *(undefined1 *)((int)param_1 + 0x12) = 0;
          *(undefined1 *)(param_1 + 4) = 1;
        }
      }
      return 1;
    default:
      goto LAB_0cb31d4a;
    }
  }
  pbVar4 = (byte *)0x0;
LAB_0cb31d4c:
  if (pbVar4 == (byte *)0x0) {
    param_1[6] = param_2[1];
  }
  else {
    param_1[6] = (int)pbVar4 - iVar5;
    pbVar6 = (byte *)0x0;
    for (; pbVar3 < (byte *)(iVar5 + iVar2); pbVar3 = pbVar3 + 1) {
      bVar1 = *pbVar3;
      if (bVar1 < 0x21) {
        switch(bVar1) {
        case 9:
        case 0x20:
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar3;
          }
          break;
        case 10:
        case 0xd:
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar3;
          }
          if (bVar1 == 0xd) {
            *(undefined1 *)((int)param_1 + 0x13) = 1;
          }
          *pbVar6 = 0;
          param_1[6] = (int)(pbVar3 + (1 - iVar5));
          if ((char)param_1[5] == '\0') {
            iStack_20 = iRam2ce98db0;
            iStack_1c = uRam2ce98db4;
            (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98b38);
            (*(code *)param_1[0xf])(param_1[0xe],&iStack_20);
            *(undefined1 *)(param_1 + 4) = 0;
          }
          else {
            iVar2 = param_1[10] + param_1[0xb];
            pbVar6 = pbVar6 + (1 - (int)pbVar4);
            if (param_1[0xb] == 0) {
              pbVar6 = pbVar6 + -1;
            }
            else {
              *(undefined1 *)(iVar5 + iVar2) = 0x20;
              iVar2 = iVar2 + 1;
            }
            (*(code *)((undefined4 *)*param_1)[5])
                      (*(undefined4 *)*param_1,iVar2 + iVar5,pbVar4,pbVar6);
            param_1[0xb] = (int)(pbVar6 + param_1[0xb]);
          }
          return 1;
        default:
          goto LAB_0cb31eb4;
        }
      }
      else {
        if (bVar1 == 0x3a) {
          if ((char)param_1[5] == '\0') {
            *(undefined1 *)(param_1 + 5) = 1;
          }
          else {
            iStack_28 = param_1[8] + iVar5;
            iStack_24 = param_1[9];
            iStack_20 = param_1[10] + iVar5;
            iStack_1c = param_1[0xb];
            if (*(char *)((int)param_1 + 0x12) == '\0') {
              iVar2 = (*(code *)param_1[0x13])(param_1[0xe],&iStack_28,&iStack_20);
            }
            else {
              iVar2 = (*(code *)param_1[0x17])(param_1[0xe],&iStack_28,&iStack_20);
            }
            if (iVar2 == 0) {
              *(undefined1 *)(param_1 + 4) = 0;
              return 1;
            }
          }
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar3;
          }
          param_1[7] = param_1[6];
          param_1[8] = param_1[6];
          param_1[9] = (int)pbVar6 - (int)pbVar4;
          *pbVar6 = 0;
          param_1[6] = (int)(pbVar3 + (1 - iVar5));
          *(undefined1 *)(param_1 + 4) = 5;
          return 1;
        }
LAB_0cb31eb4:
        if (pbVar6 != (byte *)0x0) {
          pbVar6 = (byte *)0x0;
        }
      }
    }
  }
  return 0;
}


