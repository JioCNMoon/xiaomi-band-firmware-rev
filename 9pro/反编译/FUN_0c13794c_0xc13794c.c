//  @ 0xc13794c  (thumb)

int FUN_0c13794c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uStack_24;
  
  uVar7 = *(uint *)(param_1 + 0x65c);
  if (uVar7 != 0) {
    uVar7 = ((*(byte *)(param_1 + 0xc8c) ^ 2) << 0x1e) >> 0x1f;
  }
  list_item_event_cb(param_1);
  if (uVar7 == 0) {
    iVar2 = reminder_on_backpressed();
  }
  else {
    iVar2 = update_alarm_details(*(undefined4 *)(param_1 + 0x65c));
  }
  *(int *)(param_1 + 0xbd8) = iVar2;
  if (iVar2 == 0) {
LAB_0c137982:
    iVar2 = 0x1b;
  }
  else {
    if ((*(int *)(param_1 + 0x4e0) != 0) &&
       (iVar3 = func_0x0c451eac(*(undefined4 *)(param_1 + 0xc00),0), iVar3 == 0)) {
      iVar3 = FUN_0c137094(0x2c656b4c,*(undefined4 *)(param_1 + 0x4e0),
                           *(undefined4 *)(param_1 + 0xc00));
      if (iVar3 == 0) goto LAB_0c137982;
      if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
        (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc00));
      }
      *(int *)(param_1 + 0xc00) = iVar3;
      *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) | 2;
    }
    if (uVar7 == 0) {
      iVar3 = FUN_0c13752c(iVar2,0,*(undefined4 *)(param_1 + 0xc00),
                           (*(byte *)(param_1 + 0x66f) & 4) << 3 |
                           (*(byte *)(param_1 + 0x66e) & 8) << 1 | 0x208);
      if ((iVar3 == 0) && (iVar3 = oxygen_btn(iVar2,0,&uStack_24,0), iVar3 == 0)) {
        if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
          (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc00));
        }
        *(undefined4 *)(param_1 + 0xc00) = uStack_24;
        *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) | 2;
        goto LAB_0c137a44;
      }
    }
    else {
LAB_0c137a44:
      iVar3 = oxygen_btn(iVar2,1,param_1 + 0xbdc,0);
      if (iVar3 == 0) {
        iVar3 = oxygen_btn(iVar2,5,param_1 + 0xbe0,0);
        if (iVar3 == 0) {
          uVar7 = func_0x0c434888(*(undefined4 *)(param_1 + 0xbe0));
          if (0xffff < uVar7) {
            FUN_0c12f298(param_1,0x2c656b54,0xffff);
            return 3;
          }
        }
        else {
          iVar3 = free_incoming_data(0x2c62547a,*(undefined4 *)(param_1 + 0xbdc));
          if (iVar3 == 0) goto LAB_0c137982;
        }
        iVar3 = *(int *)(param_1 + 0x674);
        if (((iVar3 == 0) ||
            (iVar4 = free_incoming_data(0x2c624630,*(undefined4 *)(param_1 + 0xbdc)), iVar4 == 0))
           || (iVar3 = alarm_widget_get_data2(iVar3,*(undefined4 *)(param_1 + 0xbe0),1), iVar3 == 0)
           ) {
LAB_0c137b40:
          uVar5 = *(undefined4 *)(param_1 + 0xbdc);
          iVar3 = alarm_page_msgbox_set_content(uVar5);
          if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0x44) & *(uint *)(param_1 + 0x620)) == 0)) ||
             (((int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1e) < 0 &&
              ((*(uint *)(iVar3 + 0x44) & *(uint *)(param_1 + 0x628)) == 0)))) {
            FUN_0c12f298(param_1,0x2c656ba5,uVar5);
            return 1;
          }
          *(int *)(param_2 + 0x230) = iVar3;
          *(int *)(param_2 + 0x234) = iVar3;
          if (*(int *)(param_1 + 0xc80) == 0) {
            iVar3 = oxygen_btn(iVar2,3,param_1 + 0xbec);
            if (iVar3 == 0) {
              if ((*(uint *)(*(int *)(param_2 + 0x230) + 0x4c) & 0x2000) == 0) {
                uVar5 = 3;
              }
              else {
                uVar5 = 4;
              }
              iVar3 = func_0x0c4578ac(*(undefined4 *)(param_1 + 0xbec),&uStack_24,0,uVar5);
              if (iVar3 != 0) {
                return iVar3;
              }
              *(undefined4 *)(param_2 + 0xf0) = uStack_24;
              iVar3 = on_resume(param_1 + 0xc80);
              if (iVar3 != 0) {
                return iVar3;
              }
            }
            else if (iVar3 != 0xc) goto LAB_0c137a06;
          }
          if (*(int *)(param_1 + 0xc7c) == 0) {
            iVar3 = oxygen_btn(iVar2,2,param_1 + 0xbe8);
            if (iVar3 == 0) {
              if ((*(uint *)(*(int *)(param_2 + 0x230) + 0x4c) & 0x2000) == 0) {
                uVar5 = 3;
              }
              else {
                uVar5 = 4;
              }
              iVar3 = func_0x0c4578ac(*(undefined4 *)(param_1 + 0xbe8),&uStack_24,0,uVar5);
              if (iVar3 != 0) {
                return iVar3;
              }
              *(undefined4 *)(param_2 + 0xec) = uStack_24;
            }
            else {
              if (iVar3 != 0xb) goto LAB_0c137a06;
              if (*(int *)(param_1 + 0xc80) == 0) goto LAB_0c137bc6;
              uStack_24 = 0x2c62996e;
            }
            iVar3 = on_resume(param_1 + 0xc7c,uStack_24);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
LAB_0c137bc6:
          iVar3 = oxygen_btn(iVar2,4,param_1 + 0xbf0,0x40);
          if (iVar3 == 0) {
            iVar3 = (*pcRam200a1a04)(*(undefined4 *)(param_1 + 0xbf0));
            *(int *)(param_2 + 0xf4) = iVar3;
            if (iVar3 == 0) goto LAB_0c137982;
          }
          else if (iVar3 != 0xd) goto LAB_0c137a06;
          iVar3 = oxygen_btn(iVar2,7,param_1 + 0xbf4,0x80);
          if (iVar3 == 0) {
            iVar3 = oxygen_btn(iVar2,6,param_1 + 0xbe4,1);
            if (iVar3 == 0) {
              uVar1 = func_0x0c0657ec(*(undefined4 *)(param_1 + 0xbe4),0,10);
              uVar7 = (uint)*(ushort *)(param_1 + 0x14c);
              if ((uVar7 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1b))) {
                uVar7 = (uint)uVar1;
              }
              *(uint *)(param_2 + 0x2cc) = uVar7;
              *(uint *)(param_2 + 0x2d0) = uVar7;
            }
            else {
              iVar3 = free_incoming_data(0x2c62547a,*(undefined4 *)(param_1 + 0xbdc));
              if (iVar3 == 0) goto LAB_0c137982;
            }
            oxygen_btn(iVar2,8,param_1 + 0xbf8,0);
            pcVar6 = *(char **)(param_1 + 0xbe0);
            if (pcVar6 == (char *)0x0) {
              pcVar8 = (char *)0x2c62996e;
            }
            else {
              pcVar8 = pcVar6;
              if (*pcVar6 == '[') {
                pcVar8 = pcVar6 + 1;
                *(byte *)(param_2 + 0x209) = *(byte *)(param_2 + 0x209) | 8;
                iVar2 = func_0x0c434888(pcVar8);
                pcVar6[iVar2] = '\0';
              }
            }
            iVar2 = (*pcRam200a1a04)(pcVar8);
            *(int *)(param_2 + 0x54) = iVar2;
            if (iVar2 != 0) {
              *(int *)(param_2 + 0x5c) = iVar2;
              return 0;
            }
            goto LAB_0c137982;
          }
        }
        else {
          (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xbdc));
          *(undefined4 *)(param_1 + 0xbdc) = 0;
          iVar3 = FUN_0c13752c(iVar2,1,0x2c655fe9);
          if (iVar3 == 0) {
            if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
              (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc00));
              *(undefined4 *)(param_1 + 0xc00) = 0;
            }
            iVar3 = oxygen_btn(iVar2,0,&uStack_24);
            if (iVar3 == 0) {
              iVar3 = oxygen_btn(iVar2,1,param_1 + 0xbdc,0);
              if (iVar3 == 0) {
                *(undefined4 *)(param_1 + 0xc00) = uStack_24;
                *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) | 2;
                on_create(param_1,0x2c656b77);
                goto LAB_0c137b40;
              }
              (*pcRam200a19cc)(uStack_24);
            }
          }
        }
      }
    }
LAB_0c137a06:
    iVar2 = alarms_timeout_cb(iVar3);
  }
  return iVar2;
}


