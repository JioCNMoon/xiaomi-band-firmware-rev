// FUN_0c9ec574 @ 0xc9ec574  (thumb)

undefined4 FUN_0c9ec574(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint uStack_30;
  
  iVar2 = FUN_0c609a48(param_1,0xfffffffe,0);
  if (iVar2 != 0) {
    iVar10 = 0;
    uStack_30 = 0;
    do {
      iVar3 = func_0x0ca00a48(iVar2,*(undefined4 *)(iVar10 * 8 + 0x2cdc1238));
      iVar9 = iVar10 * 8;
      iVar1 = iVar10 * 8;
      iVar10 = iVar10 + 1;
      if (iVar3 == 0) {
        uVar8 = (uint)*(byte *)(iVar1 + 0x2cdc123d);
        iVar2 = FUN_0c6093a8(param_1,0xffffffff);
        if (((iVar2 == 4) && (iVar2 = FUN_0c609a48(param_1,0xffffffff,0), iVar2 != 0)) &&
           (iVar2 = func_0x0ca00a48(iVar2,0x2ccb9a08), iVar2 == 0)) goto LAB_0c9ec5f6;
        switch(uVar8 & 0xf) {
        case 1:
          iVar2 = FUN_0c6093a8(param_1,0xffffffff);
          if (iVar2 == 1) {
            uStack_30 = FUN_0c6099c8(param_1,0xffffffff);
          }
          else {
            iVar2 = FUN_0c6094b0();
            if (iVar2 == 0) {
              uVar11 = FUN_0c609890(param_1,0xffffffff,0);
              uStack_30 = FUN_0c67e40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            }
            else {
              uStack_30 = FUN_0c609928(param_1,0xffffffff,0);
            }
          }
          break;
        case 2:
          uStack_30 = notifications_message_reminder_start(param_1,0xffffffff);
          uStack_30 = uStack_30 & 0xffffff;
          break;
        case 3:
code_r0x0c9ec5f0:
          uStack_30 = FUN_0c609bd8(param_1,0xffffffff);
          break;
        case 4:
          iVar2 = FUN_0c609608(param_1,0xffffffff);
          if (iVar2 != 0) goto code_r0x0c9ec5f0;
          uStack_30 = FUN_0c609598(param_1,0xffffffff);
          if (uStack_30 != 0) {
            uStack_30 = FUN_0c609a48(param_1,0xffffffff,0);
          }
          break;
        case 5:
          break;
        default:
          goto LAB_0c9ec6c8;
        }
LAB_0c9ec5f6:
        bVar7 = *(byte *)(iVar9 + 0x2cdc123c);
        uVar4 = 0;
        if ((int)(uVar8 << 0x1b) < 0) {
          switch(bVar7) {
          case 0x8e:
            (*param_2)(1,uStack_30,param_3);
            (*param_2)(2,uStack_30,param_3);
            break;
          case 0x8f:
            (*param_2)(0x10,uStack_30,param_3);
            (*param_2)(0x11,uStack_30,param_3);
            (*param_2)(0x12,uStack_30,param_3);
            (*param_2)(0x13,uStack_30,param_3);
            break;
          case 0x90:
            (*param_2)(0x10,uStack_30,param_3);
            (*param_2)(0x11,uStack_30,param_3);
            break;
          case 0x91:
            (*param_2)(0x12,uStack_30,param_3);
            (*param_2)(0x13,uStack_30,param_3);
            break;
          case 0x92:
            (*param_2)(0x14,uStack_30,param_3);
            (*param_2)(0x15,uStack_30,param_3);
            break;
          case 0x93:
            iVar2 = FUN_0c6093a8(param_1,0xffffffff);
            if (iVar2 == 5) {
              burial_point_page_view_event(param_1,0xffffffff,0x2ccb9a20);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (iVar2 == 4) {
                pbVar5 = (byte *)FUN_0c609a48(param_1,0xffffffff,0);
                if (((*pbVar5 == 0x72) && (pbVar5[1] == 0x6f)) && (pbVar5[2] == 0x77)) {
                  bVar7 = false;
                }
                else {
                  iVar2 = 99 - (uint)*pbVar5;
                  if ((iVar2 == 0) && (iVar2 = 0x6f - (uint)pbVar5[1], iVar2 == 0)) {
                    iVar2 = 0x6c - (uint)pbVar5[2];
                  }
                  bVar7 = iVar2 == 0;
                }
                iVar2 = FUN_0c13083c(pbVar5,0x2cca73bc);
                if (iVar2 != 0) {
                  bVar7 = bVar7 | 8;
                }
              }
              else {
                bVar7 = 0;
              }
              FUN_0c6090bc(param_1,0xfffffffe);
              burial_point_page_view_event(param_1,0xffffffff,0x2ccb9a30);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (iVar2 == 4) {
                uVar6 = FUN_0c609a48(param_1,0xffffffff,0);
                iVar2 = func_0x0ca00a48(0x2ccbadac,uVar6);
                if (iVar2 == 0) {
                  bVar7 = bVar7 | 4;
                }
                else {
                  iVar2 = func_0x0ca00a48(0x2cca73b8,uVar6);
                  if (iVar2 == 0) {
                    bVar7 = bVar7 | 0xc;
                  }
                }
              }
              FUN_0c6090bc(param_1,0xfffffffe);
              (*param_2)(0x16,1,param_3);
              (*param_2)(0x7d,bVar7,param_3);
              burial_point_page_view_event(param_1,0xffffffff,0x2ccb9a3c);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (iVar2 == 4) {
                uVar6 = FUN_0c9e7614(param_1);
                (*param_2)(0x7e,uVar6,param_3);
              }
              FUN_0c6090bc(param_1,0xfffffffe);
              burial_point_page_view_event(param_1,0xffffffff,0x2ccb9a4c);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (iVar2 == 4) {
                uVar6 = FUN_0c9e7614(param_1);
                (*param_2)(0x7f,uVar6,param_3);
              }
              FUN_0c6090bc(param_1,0xfffffffe);
              burial_point_page_view_event(param_1,0xffffffff,0x2ccb9a58);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (iVar2 == 4) {
                uVar6 = FUN_0c9e7614(param_1);
                (*param_2)(0x80,uVar6,param_3);
              }
              FUN_0c6090bc(param_1,0xfffffffe);
            }
            else {
              FUN_0c60b8d8(param_1,0xffffffff,0x2ccb963c);
            }
            break;
          case 0x94:
            (*param_2)(0x7d,uStack_30,param_3);
            break;
          case 0x95:
            (*param_2)(0x7e,uStack_30,param_3);
            break;
          case 0x96:
            (*param_2)(0x7f,uStack_30,param_3);
            break;
          case 0x97:
            (*param_2)(0x80,uStack_30,param_3);
            break;
          case 0x98:
            (*param_2)(0x81,uStack_30,param_3);
          }
        }
        else if (bVar7 < 0x8e) {
          (*param_2)(bVar7,uStack_30,param_3);
        }
        else {
LAB_0c9ec6c8:
          uVar4 = FUN_0c60b864(param_1,0x2ccb9a10);
        }
        return uVar4;
      }
    } while (iVar10 != 0x5e);
  }
  return 0xffffffff;
}


