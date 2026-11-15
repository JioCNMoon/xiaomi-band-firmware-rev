// cross_view_snap_to_scrolling @ 0xc10bc5c  (thumb)

byte * cross_view_snap_to_scrolling(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  
  iVar6 = param_1[4];
  param_1[4] = iVar6 + -1;
  if (iVar6 == 0) {
    FUN_0c100968(param_1[3],0x2c64c407);
  }
  do {
    pbVar5 = (byte *)param_1[2];
    pbVar4 = param_2;
    if (pbVar5 == param_3) goto LAB_0c10bcf6;
    switch(*param_3) {
    case 0x24:
      if (pbVar5 == param_3 + 1) {
        if ((byte *)param_1[1] == param_2) goto LAB_0c10bcf6;
        goto LAB_0c10bd1e;
      }
    default:
LAB_0c10bd34:
      pbVar5 = (byte *)updata_info_time(param_1,param_3);
      uVar7 = param_1[1];
      iVar6 = func_0x0c476714(uVar7,param_2,param_3,pbVar5);
      bVar1 = *pbVar5;
      if (iVar6 == 0) {
        if ((0x15 < (byte)(bVar1 - 0x2a)) || ((-0x20000a >> (uint)(byte)(bVar1 - 0x2a)) << 0x1f < 0)
           ) goto LAB_0c10bd1e;
        param_3 = pbVar5 + 1;
      }
      else {
        if (bVar1 == 0x2d) {
          goto LAB_0c10bebe;
        }
        if (bVar1 < 0x2e) {
          if (bVar1 != 0x2a) {
            if (bVar1 != 0x2b) goto LAB_0c10be5e;
            param_2 = param_2 + 1;
          }
          iVar6 = 0;
          while (iVar3 = func_0x0c476714(uVar7,param_2 + iVar6,param_3,pbVar5), iVar3 != 0) {
            iVar6 = iVar6 + 1;
          }
          do {
            pbVar4 = (byte *)cross_view_snap_to_scrolling(param_1,param_2 + iVar6,pbVar5 + 1);
            if (pbVar4 != (byte *)0x0) goto LAB_0c10bcf6;
            bVar8 = iVar6 != 0;
            iVar6 = iVar6 + -1;
          } while (bVar8);
          goto LAB_0c10bd1e;
        }
        if (bVar1 == 0x3f) {
          param_3 = pbVar5 + 1;
          pbVar4 = (byte *)cross_view_snap_to_scrolling(param_1,param_2 + 1,param_3);
          if (pbVar4 != (byte *)0x0) goto LAB_0c10bcf6;
        }
        else {
LAB_0c10be5e:
          param_2 = param_2 + 1;
          param_3 = pbVar5;
        }
      }
      break;
    case 0x25:
      uVar2 = (uint)param_3[1];
      if (uVar2 == 0x62) {
        if (pbVar5 + -1 <= param_3 + 2) {
          FUN_0c100968(param_1[3],0x2c64c433);
        }
        if (*param_2 != param_3[2]) goto LAB_0c10bd1e;
        iVar6 = 1;
        do {
          while( true ) {
            pbVar4 = param_2;
            param_2 = pbVar4 + 1;
            if ((byte *)param_1[1] <= param_2) goto LAB_0c10bd1e;
            if (param_3[3] == pbVar4[1]) break;
            if (param_3[2] == pbVar4[1]) {
              iVar6 = iVar6 + 1;
            }
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        param_2 = pbVar4 + 2;
        param_3 = param_3 + 4;
      }
      else if (uVar2 < 99) {
        if (9 < (uVar2 - 0x30 & 0xff)) goto LAB_0c10bd34;
        iVar6 = uVar2 - 0x31;
        if (((uVar2 == 0x30) || ((int)(uint)*(byte *)(param_1 + 5) <= iVar6)) ||
           (param_1[(uVar2 - 0x2e) * 2 + 1] == -1)) {
          iVar6 = FUN_0c100968(param_1[3],0x2c64bcc0);
        }
        uVar2 = param_1[iVar6 * 2 + 7];
        if ((((uint)(param_1[1] - (int)param_2) < uVar2) ||
            (iVar6 = func_0x0c06674e(param_1[iVar6 * 2 + 6],param_2,uVar2), iVar6 != 0)) ||
           (param_2 = param_2 + uVar2, param_2 == (byte *)0x0)) goto LAB_0c10bd1e;
        param_3 = param_3 + 2;
      }
      else {
        if (uVar2 != 0x66) goto LAB_0c10bd34;
        pbVar4 = param_3 + 2;
        if (param_3[2] != 0x5b) {
          FUN_0c100968(param_1[3],0x2c64c462);
        }
        param_3 = (byte *)updata_info_time(param_1,pbVar4);
        if ((byte *)*param_1 == param_2) {
          bVar1 = 0;
        }
        else {
          bVar1 = param_2[-1];
        }
        iVar6 = FUN_0c10adec(bVar1,pbVar4);
        if ((iVar6 != 0) || (iVar6 = FUN_0c10adec(*param_2,pbVar4,param_3 + -1), iVar6 == 0))
        goto LAB_0c10bd1e;
      }
      break;
    case 0x28:
      if (param_3[1] == 0x29) {
        uVar7 = 0xfffffffe;
        param_3 = param_3 + 2;
      }
      else {
        uVar7 = 0xffffffff;
        param_3 = param_3 + 1;
      }
      pbVar4 = (byte *)func_0x0c10bf00(param_1,param_2,param_3,uVar7);
      goto LAB_0c10bcf6;
    case 0x29:
      uVar2 = (uint)*(byte *)(param_1 + 5);
      goto code_r0x0c10bcc4;
    }
  } while( true );
LAB_0c10bebe:
  pbVar4 = (byte *)cross_view_snap_to_scrolling(param_1,param_2,pbVar5 + 1);
  if (pbVar4 != (byte *)0x0) goto LAB_0c10bcf6;
  iVar6 = func_0x0c476714(param_1[1],param_2,param_3,pbVar5);
  if (iVar6 == 0) goto LAB_0c10bd1e;
  param_2 = param_2 + 1;
  goto LAB_0c10bebe;
LAB_0c10bd1e:
  pbVar4 = (byte *)0x0;
  goto LAB_0c10bcf6;
  while (param_1[uVar2 * 2 + 7] != -1) {
code_r0x0c10bcc4:
    uVar2 = uVar2 - 1;
    if (uVar2 == 0xffffffff) {
      uVar2 = FUN_0c100968(param_1[3],0x2c64c41b);
      break;
    }
  }
  param_1[uVar2 * 2 + 7] = (int)param_2 - param_1[uVar2 * 2 + 6];
  pbVar4 = (byte *)cross_view_snap_to_scrolling(param_1,param_2,param_3 + 1);
  if (pbVar4 == (byte *)0x0) {
    param_1[uVar2 * 2 + 7] = 0xffffffff;
  }
LAB_0c10bcf6:
  param_1[4] = param_1[4] + 1;
  return pbVar4;
}


