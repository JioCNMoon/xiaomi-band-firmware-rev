// FUN_0cb316cc @ 0xcb316cc  (thumb)

undefined4 FUN_0cb316cc(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbStack_18;
  int iStack_14;
  
  iVar6 = *param_2;
  pbVar5 = (byte *)(iVar6 + param_1[6]);
  pbVar2 = (byte *)(param_2[1] + iVar6);
  if ((*(char *)((int)param_1 + 0x13) != '\0') &&
     (*(undefined1 *)((int)param_1 + 0x13) = 0, *(char *)(iVar6 + param_1[6]) == '\n')) {
    pbVar5 = pbVar5 + 1;
    param_1[6] = (int)pbVar5 - iVar6;
    param_1[7] = (int)pbVar5 - iVar6;
  }
  do {
    if (pbVar2 <= pbVar5) {
      pbStack_18 = (byte *)0x0;
LAB_0cb31722:
      if (pbStack_18 == (byte *)0x0) {
        iVar6 = param_2[1];
        param_1[6] = iVar6;
        param_1[7] = iVar6;
      }
      else if (*(char *)((int)param_1 + 0x11) == '\x02') {
        param_1[6] = (int)pbStack_18 - iVar6;
        param_1[7] = (int)pbStack_18 - iVar6;
        pbVar4 = (byte *)0x0;
        for (; pbVar5 < pbVar2; pbVar5 = pbVar5 + 1) {
          switch(*pbVar5) {
          case 9:
          case 0x20:
            if (pbVar4 == (byte *)0x0) {
              pbVar4 = pbVar5;
            }
            break;
          case 10:
          case 0xd:
            if (pbVar4 == (byte *)0x0) {
              pbVar4 = pbVar5;
            }
            if (*pbVar5 == 0xd) {
              *(undefined1 *)((int)param_1 + 0x13) = 1;
            }
            *pbVar4 = 0;
            iStack_14 = (int)pbVar4 - (int)pbStack_18;
            iVar3 = (*(code *)param_1[0x12])(param_1[0xe],&pbStack_18);
            if (iVar3 == 0) {
              *(undefined1 *)(param_1 + 4) = 0;
            }
            else {
              param_1[6] = (int)(pbVar5 + (1 - iVar6));
              param_1[7] = (int)(pbVar5 + (1 - iVar6));
              *(undefined1 *)(param_1 + 4) = 4;
            }
            return 1;
          default:
            if (pbVar4 != (byte *)0x0) {
              pbVar4 = (byte *)0x0;
            }
          }
        }
      }
      else {
        iVar3 = (int)pbStack_18 - iVar6;
        param_1[6] = iVar3;
        param_1[7] = iVar3;
        param_1[8] = iVar3;
        while (pbVar5 < pbVar2) {
          switch(*pbVar5) {
          case 9:
          case 0x20:
            param_1[9] = (int)pbVar5 - (int)pbStack_18;
            *pbVar5 = 0;
            param_1[6] = (int)(pbVar5 + (1 - iVar6));
            *(undefined1 *)(param_1 + 4) = 2;
            return 1;
          case 10:
          case 0xd:
            if (*(char *)((int)param_1 + 0x11) == '\x01') {
              pbStack_18 = pbRam2ce98d78;
              iStack_14 = uRam2ce98d7c;
              (*(code *)((undefined4 *)*param_1)[1])
                        (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98c84);
              (*(code *)param_1[0xf])(param_1[0xe],&pbStack_18);
            }
            else {
              pbStack_18 = pbRam2ce98d80;
              iStack_14 = uRam2ce98d84;
              (*(code *)((undefined4 *)*param_1)[1])
                        (*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98c54);
              (*(code *)param_1[0xf])(param_1[0xe],&pbStack_18);
            }
            *(undefined1 *)(param_1 + 4) = 0;
            return 1;
          default:
            pbVar5 = pbVar5 + 1;
          }
        }
      }
      return 0;
    }
    bVar1 = *pbVar5;
    if (((bVar1 == 10) || (bVar1 == 0x20)) || (bVar1 == 9)) {
      *(undefined1 *)((int)param_1 + 0x13) = 0;
    }
    else {
      if (bVar1 != 0xd) {
        *(undefined1 *)((int)param_1 + 0x13) = 0;
        pbStack_18 = pbVar5;
        pbVar5 = pbVar5 + 1;
        goto LAB_0cb31722;
      }
      *(undefined1 *)((int)param_1 + 0x13) = 1;
    }
    pbVar5 = pbVar5 + 1;
  } while( true );
}


