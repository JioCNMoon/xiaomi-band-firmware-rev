// FUN_0cb32078 @ 0xcb32078  (thumb)

undefined4 FUN_0cb32078(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar8 = *param_2;
  pbVar2 = (byte *)(iVar8 + param_1[6]);
  pbVar7 = (byte *)(param_2[1] + iVar8);
  if ((*(char *)((int)param_1 + 0x13) != '\0') &&
     (*(undefined1 *)((int)param_1 + 0x13) = 0, *(char *)(iVar8 + param_1[6]) == '\n')) {
    pbVar2 = pbVar2 + 1;
    param_1[6] = (int)pbVar2 - iVar8;
    param_1[7] = (int)pbVar2 - iVar8;
  }
  for (; pbVar2 < pbVar7; pbVar2 = pbVar2 + 1) {
    bVar1 = *pbVar2;
    if (bVar1 != 0x20) {
      if (bVar1 < 0x21) {
        if (bVar1 < 0xb) {
          if (8 < bVar1) goto LAB_0cb320a4;
        }
        else if (bVar1 == 0xd) {
          *(undefined1 *)((int)param_1 + 0x13) = 1;
          goto LAB_0cb320a8;
        }
      }
      else if (bVar1 == 0x3b) {
        iStack_18 = iRam2ce98db8;
        uStack_14 = uRam2ce98dbc;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98b24);
        (*(code *)param_1[0xf])(param_1[0xe],&iStack_18);
        *(undefined1 *)(param_1 + 4) = 0;
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      pbVar3 = pbVar2;
      pbVar2 = pbVar2 + 1;
      goto LAB_0cb320fa;
    }
LAB_0cb320a4:
    *(undefined1 *)((int)param_1 + 0x13) = 0;
LAB_0cb320a8:
  }
  pbVar3 = (byte *)0x0;
LAB_0cb320fa:
  if (pbVar3 == (byte *)0x0) {
    iVar8 = param_2[1];
    param_1[6] = iVar8;
    param_1[7] = iVar8;
    uVar5 = 0;
  }
  else {
    param_1[6] = (int)pbVar3 - iVar8;
    param_1[7] = (int)pbVar3 - iVar8;
    pbVar6 = (byte *)0x0;
    for (; pbVar2 < pbVar7; pbVar2 = pbVar2 + 1) {
      bVar1 = *pbVar2;
      if (bVar1 < 0x21) {
        switch(bVar1) {
        case 9:
        case 0x20:
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar2;
          }
          break;
        case 10:
        case 0xd:
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar2;
          }
          if (bVar1 == 0xd) {
            *(undefined1 *)((int)param_1 + 0x13) = 1;
          }
          pbVar2 = pbVar2 + 1;
          param_1[6] = (int)pbVar2 - iVar8;
          param_1[7] = (int)pbVar2 - iVar8;
          *(undefined1 *)(param_1 + 4) = 8;
          goto LAB_0cb32174;
        default:
          goto LAB_0cb321c0;
        }
      }
      else {
        if (bVar1 == 0x3b) {
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = pbVar2;
          }
          pbVar2 = pbVar2 + 1;
          break;
        }
LAB_0cb321c0:
        if (pbVar6 != (byte *)0x0) {
          iStack_18 = iRam2ce98dc0;
          uStack_14 = uRam2ce98dc4;
          (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98b10);
          (*(code *)param_1[0xf])(param_1[0xe],&iStack_18);
          *(undefined1 *)(param_1 + 4) = 0;
          return 1;
        }
      }
    }
LAB_0cb32174:
    if (pbVar6 == (byte *)0x0) {
      uVar5 = 0;
    }
    else {
      if ((char)param_1[4] == '\a') {
        for (; pbVar2 < pbVar7; pbVar2 = pbVar2 + 1) {
          bVar1 = *pbVar2;
          if ((bVar1 == 0xd) || (bVar1 == 10)) {
            if (bVar1 == 0xd) {
              *(undefined1 *)((int)param_1 + 0x13) = 1;
            }
            param_1[6] = (int)(pbVar2 + (1 - iVar8));
            param_1[7] = (int)(pbVar2 + (1 - iVar8));
            *(undefined1 *)(param_1 + 4) = 8;
            break;
          }
        }
        if ((char)param_1[4] == '\a') {
          return 0;
        }
      }
      *pbVar6 = 0;
      iVar4 = FUN_0cb31560(pbVar3,pbVar6,param_1 + 3);
      if (iVar4 == 0) {
        iStack_18 = iRam2ce98dc8;
        uStack_14 = uRam2ce98dcc;
        (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2ce98afc);
        (*(code *)param_1[0xf])(param_1[0xe],&iStack_18);
        *(undefined1 *)(param_1 + 4) = 0;
        uVar5 = 1;
      }
      else if (param_1[3] == 0) {
        iStack_18 = iVar8 + param_1[6];
        uStack_14 = 0;
        iVar8 = (*(code *)param_1[0x16])(param_1[0xe],&iStack_18);
        if (iVar8 == 0) {
          *(undefined1 *)(param_1 + 4) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 4) = 4;
        }
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}


